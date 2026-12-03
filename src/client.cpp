#include <bitcoin/explorer/client.hpp>

#include <chrono>
#include <filesystem>
#include <format>
#include <fstream>
#include <iterator>
#include <memory>
#include <string>
#include <bitcoin/network.hpp>
#include <bitcoin/system.hpp>
#include <bitcoin/explorer/command.hpp>
#include <bitcoin/explorer/generated.hpp>

namespace libbitcoin {
namespace explorer {

namespace io = network::io;
namespace http = network::http;
namespace tls = network::tls;
namespace ws = network::ws;
using request_t = http::message<true, http::string_body>;

constexpr auto user_agent = "libbitcoin-explorer";
constexpr auto version_prefix = "/v1/";
constexpr auto json_format = "?format=json";

static system::config::urls to_local(
    const system::config::urls& urls) NOEXCEPT
{
    system::config::urls out{};
    out.reserve(urls.size());
    for (const auto& url: urls)
        out.push_back(url.to_local());

    return out;
}

client::client(const system::config::urls& urls, uint8_t retries,
    uint16_t timeout_seconds, const security& secure) NOEXCEPT
  : urls_(to_local(urls)), retries_(retries),
    timeout_seconds_(timeout_seconds), security_(secure)
{
}

static system::config::urls server_urls(const command& command,
    const system::config::url& argument) NOEXCEPT
{
    if (is_zero(argument.port()))
        return command.get_server_urls_setting();

    return { argument };
}

static client::security server_security(const command& command) NOEXCEPT
{
    return
    {
        command.get_server_cert_auth_setting(),
        command.get_server_cert_path_setting(),
        command.get_server_key_path_setting(),
        command.get_server_key_pass_setting(),
        command.get_server_credential_setting()
    };
}

client::client(const command& command,
    const system::config::url& argument) NOEXCEPT
  : client(server_urls(command, argument),
    command.get_server_connect_retries_setting(),
    command.get_server_connect_timeout_seconds_setting(),
    server_security(command))
{
}

BC_PUSH_WARNING(NO_THROW_IN_NOEXCEPT)

// Security.
// ----------------------------------------------------------------------------

static bool is_secure(const system::config::url& url) NOEXCEPT
{
    return url.scheme() == "https" || url.scheme() == "wss";
}

static bool read_text(std::string& out,
    const std::filesystem::path& path) NOEXCEPT
{
    std::ifstream file{ path, std::ios::binary };
    if (!file.good())
        return false;

    out.assign(std::istreambuf_iterator<char>{ file },
        std::istreambuf_iterator<char>{});
    return !file.bad();
}

// Each certificate file of the authority directory is an anchor.
static network::code to_context(tls::context& out,
    const client::security& secure, const std::string& host) NOEXCEPT
{
    out.set_name(host);
    if (secure.cert_auth.empty())
    {
        out.set_unanchored(true);
    }
    else
    {
        std::string text{};
        std::error_code ec{};
        std::filesystem::directory_iterator it{ secure.cert_auth, ec };
        for (const std::filesystem::directory_iterator end{};
            !ec && it != end; it.increment(ec))
        {
            std::error_code ignore{};
            if (it->is_regular_file(ignore) && read_text(text, it->path()))
                out.add_anchors(text);
        }

        if (ec)
            return network::error::tls_set_add_verify;
    }

    if (secure.cert_path.empty() && secure.key_path.empty())
        return network::error::success;

    std::string text{};
    if (!read_text(text, secure.cert_path) || !out.set_chain(text))
        return network::error::tls_use_certificate;

    const auto key = read_text(text, secure.key_path) &&
        out.set_key(text, secure.key_pass);

    system::wipe(text.data(), text.size());
    return key ? network::error::success :
        network::error::tls_use_private_key;
}

// The basic authorization field value of 'username:password[:methods]'.
static std::string to_authorization(const std::string& credential) NOEXCEPT
{
    if (credential.empty())
        return {};

    const auto colon = credential.find(':');
    const auto username = credential.substr(zero, colon);
    const auto password = colon == std::string::npos ? std::string{} :
        credential.substr(add1(colon),
            credential.find(':', add1(colon)) - add1(colon));

    return "Basic " + system::encode_base64(
        system::to_chunk(username + ":" + password));
}

// One http request, each step of which (resolve, connect, handshake, write,
// read) is bounded by the timeout. The context runs on the calling thread.
class fetcher
  : public std::enable_shared_from_this<fetcher>
{
public:
    fetcher(io::context& service, const std::string& host, uint16_t port,
        http::verb verb, const std::string& target, const std::string& body,
        const std::string& authorization, const tls::context* context,
        std::chrono::seconds timeout) NOEXCEPT
      : resolver_(service), socket_(service), timer_(service), host_(host),
        port_(port), timeout_(timeout), context_(context)
    {
        request_t request{ verb, target, http::version_1_1 };

        request.set(http::field::host, host);
        request.set(http::field::user_agent, user_agent);
        request.set(http::field::connection, "close");
        if (!authorization.empty())
            request.set(http::field::authorization, authorization);

        if (verb == http::verb::post)
        {
            request.set(http::field::content_type, "text/plain");
            request.body() = body;
            request.prepare_payload();
        }

        http::serializer<true, http::string_body> serializer{ request };
        while (!serializer.is_done() && !ec_)
            for (const auto& buffer: serializer.next(ec_))
                request_.append(system::pointer_cast<const char>(
                    buffer.data()), buffer.size());
    }

    void start() NOEXCEPT
    {
        if (ec_)
            return;

        arm();
        resolver_.async_resolve(host_, std::to_string(port_),
            [self = shared_from_this()](const network::code& ec,
                const io::endpoints& range) NOEXCEPT
            {
                self->handle_resolve(ec, range);
            });
    }

    const network::code& result() const NOEXCEPT
    {
        return ec_;
    }

    http::message<false, http::string_body>& response() NOEXCEPT
    {
        return parser_.get();
    }

private:
    io::socket& socket() NOEXCEPT
    {
        return tls_ ? tls_->next_layer() : socket_;
    }

    // Expiry cancels the pending step (the timer handler is canceled by the
    // next arm or by completion).
    void arm() NOEXCEPT
    {
        timer_.expires_after(timeout_);
        timer_.async_wait(
            [self = shared_from_this()](const network::code& ec) NOEXCEPT
            {
                if (ec)
                    return;

                self->timed_out_ = true;
                self->resolver_.cancel();
                self->socket().close();
            });
    }

    bool fail(const network::code& ec) NOEXCEPT
    {
        if (!ec)
            return false;

        ec_ = timed_out_ ?
            network::code{ network::error::channel_timeout } : ec;
        timer_.cancel();
        socket().close();
        return true;
    }

    void handle_resolve(const network::code& ec,
        const io::endpoints& range) NOEXCEPT
    {
        if (fail(ec))
            return;

        arm();
        io::async_connect(socket_, range,
            [self = shared_from_this()](const network::code& ec,
                const io::endpoint&) NOEXCEPT
            {
                self->handle_connect(ec);
            });
    }

    void handle_connect(const network::code& ec) NOEXCEPT
    {
        if (fail(ec))
            return;

        if (is_null(context_))
        {
            write();
            return;
        }

        tls_ = std::make_unique<tls::stream>(std::move(socket_), *context_,
            false);

        arm();
        tls_->async_handshake(
            [self = shared_from_this()](const network::code& ec) NOEXCEPT
            {
                self->handle_handshake(ec);
            });
    }

    void handle_handshake(const network::code& ec) NOEXCEPT
    {
        if (fail(ec))
            return;

        write();
    }

    void write() NOEXCEPT
    {
        arm();
        const auto buffer = io::buffer(std::as_const(request_));
        const auto handler = [self = shared_from_this()](
            const network::code& ec, size_t) NOEXCEPT
        {
            self->handle_write(ec);
        };

        if (tls_)
            io::async_write(*tls_, buffer, handler);
        else
            io::async_write(socket_, buffer, handler);
    }

    void handle_write(const network::code& ec) NOEXCEPT
    {
        if (fail(ec))
            return;

        read();
    }

    void read() NOEXCEPT
    {
        arm();
        const auto buffer = buffer_.prepare(http::transfer_size);
        const auto handler = [self = shared_from_this()](
            const network::code& ec, size_t size) NOEXCEPT
        {
            self->handle_read(ec, size);
        };

        if (tls_)
            tls_->async_read_some(buffer, handler);
        else
            socket_.async_read_some(buffer, handler);
    }

    void handle_read(const network::code& ec, size_t size) NOEXCEPT
    {
        buffer_.commit(size);
        network::code parse{};
        while (is_nonzero(buffer_.size()) && !parser_.is_done())
        {
            const auto used = parser_.put(buffer_.data(), parse);
            buffer_.consume(used);
            if (parse == network::error::http_error_t::need_more)
            {
                parse.clear();
                break;
            }

            if (parse || is_zero(used))
                break;
        }

        // The connection closes after the response (connection: close).
        if (!parse &&
            !parser_.is_done() &&
            ec == network::error::peer_disconnect)
            parser_.put_eof(parse);

        if (parser_.is_done())
        {
            ec_ = network::error::success;
            timer_.cancel();
            socket().close();
            return;
        }

        if (fail(parse ? parse : ec))
            return;

        read();
    }

    io::resolver resolver_;
    io::socket socket_;
    io::steady_timer timer_;
    const std::string host_;
    const uint16_t port_;
    const std::chrono::seconds timeout_;
    const tls::context* const context_;
    std::unique_ptr<tls::stream> tls_{};
    std::string request_{};
    http::flat_buffer buffer_{};
    http::parser<false, http::string_body> parser_{};
    network::code ec_{};
    bool timed_out_{};
};

// A blocking stream over an asynchronous socket, each operation bounded by
// the deadline and run on the calling thread.
class timed_stream
{
public:
    timed_stream(io::context& service) NOEXCEPT
      : service_(service), resolver_(service), socket_(service),
        timer_(service)
    {
    }

    void expires_after(std::chrono::seconds timeout) NOEXCEPT
    {
        deadline_ = std::chrono::steady_clock::now() + timeout;
    }

    void resolve(io::endpoints& out, const std::string& host,
        const std::string& port, network::code& ec) NOEXCEPT
    {
        run(ec, [&](const auto& complete) NOEXCEPT
        {
            resolver_.async_resolve(host, port,
                [&](const network::code& ec,
                    const io::endpoints& range) NOEXCEPT
                {
                    out = range;
                    complete(ec, zero);
                });
        });
    }

    void connect(const io::endpoints& range, network::code& ec) NOEXCEPT
    {
        run(ec, [&](const auto& complete) NOEXCEPT
        {
            io::async_connect(socket_, range,
                [=](const network::code& ec, const io::endpoint&) NOEXCEPT
                {
                    complete(ec, zero);
                });
        });
    }

    void secure(const tls::context& context, network::code& ec) NOEXCEPT
    {
        tls_ = std::make_unique<tls::stream>(std::move(socket_), context,
            false);

        run(ec, [&](const auto& complete) NOEXCEPT
        {
            tls_->async_handshake([=](const network::code& ec) NOEXCEPT
            {
                complete(ec, zero);
            });
        });
    }

    template <typename Buffers>
    size_t read_some(const Buffers& buffers, network::code& ec) NOEXCEPT
    {
        return run(ec, [&](const auto& complete) NOEXCEPT
        {
            if (tls_)
                tls_->async_read_some(buffers, complete);
            else
                socket_.async_read_some(buffers, complete);
        });
    }

    template <typename Buffers>
    size_t write_some(const Buffers& buffers, network::code& ec) NOEXCEPT
    {
        return tls_ ? tls_->write_some(buffers, ec) :
            socket_.write_some(buffers, ec);
    }

private:
    io::socket& socket() NOEXCEPT
    {
        return tls_ ? tls_->next_layer() : socket_;
    }

    // The timer closes the socket at the deadline, completing the operation.
    template <typename Start>
    size_t run(network::code& ec, const Start& start) NOEXCEPT
    {
        size_t size{};
        timer_.expires_at(deadline_);
        timer_.async_wait([this](const network::code& ec) NOEXCEPT
        {
            if (!ec)
            {
                timed_out_ = true;
                socket().close();
            }
        });

        start([&](const network::code& result, size_t transferred) NOEXCEPT
        {
            ec = result;
            size = transferred;
            timer_.cancel();
        });

        service_.restart();
        service_.run();

        if (timed_out_)
            ec = network::error::channel_timeout;

        return size;
    }

    io::context& service_;
    io::resolver resolver_;
    io::socket socket_;
    io::steady_timer timer_;
    std::unique_ptr<tls::stream> tls_{};
    std::chrono::steady_clock::time_point deadline_{};
    bool timed_out_{};
};

// Returns false and populates error on any failure, setting rejected when the
// server rejects a post, with error the reason it gives.
static bool request(std::string& out, std::string& error, bool& rejected,
    const system::config::url& url, uint16_t timeout_seconds,
    const client::security& secure, http::verb verb,
    const std::string& target, const std::string& body) NOEXCEPT
{
    rejected = false;
    tls::context context{};
    const auto secured = is_secure(url);
    if (secured)
    {
        if (const auto ec = to_context(context, secure, url.host()))
        {
            error = ec.message();
            return false;
        }
    }

    io::context service{};
    const auto instance = std::make_shared<fetcher>(service, url.host(),
        url.port(), verb, target, body, to_authorization(secure.credential),
        secured ? &context : nullptr, std::chrono::seconds(timeout_seconds));

    instance->start();
    service.run();

    if (const auto& ec = instance->result())
    {
        error = ec.message();
        return false;
    }

    const auto& response = instance->response();
    if (verb == http::verb::post &&
        response.result() == http::status::bad_request)
    {
        rejected = true;
        error = response.body();
        return false;
    }

    if (response.result() != http::status::ok)
    {
        error = std::to_string(response.result_int()) + " " +
            std::string(response.reason());
        return false;
    }

    out = response.body();
    return true;
}

BC_POP_WARNING()

// The json response of the first server that answers, each retried as
// configured. A rejection is an answer, so is not retried.
static bool exchange(system::json::value& out, std::string& error,
    bool& rejected, const system::config::urls& urls, uint8_t retries,
    uint16_t timeout_seconds, const client::security& secure, http::verb verb,
    const std::string& target, const std::string& body) NOEXCEPT
{
    rejected = false;
    if (urls.empty())
    {
        error = BX_SERVER_NOT_CONFIGURED;
        return false;
    }

    std::string response{};
    auto found = false;
    for (const auto& url: urls)
    {
        for (uint8_t attempt{}; !found && !rejected && attempt <= retries;
            ++attempt)
            found = request(response, error, rejected, url, timeout_seconds,
                secure, verb, target, body);

        if (found || rejected)
            break;
    }

    if (!found)
        return false;

    system::code ec{};
    out = system::json::parse(response, ec);
    if (ec)
    {
        error = ec.message();
        return false;
    }

    return true;
}

bool client::get(system::json::value& out, std::string& error,
    const std::string& path, const std::string& query) NOEXCEPT
{
    const auto target = version_prefix + path + json_format +
        (query.empty() ? "" : "&" + query);

    bool rejected{};
    return exchange(out, error, rejected, urls_, retries_, timeout_seconds_,
        security_, http::verb::get, target, {});
}

bool client::post(system::json::value& out, std::string& error,
    bool& rejected, const std::string& path, const std::string& body) NOEXCEPT
{
    const auto target = version_prefix + path + json_format;
    return exchange(out, error, rejected, urls_, retries_, timeout_seconds_,
        security_, http::verb::post, target, body);
}

bool client::fetch(system::json::value& out, std::ostream& error,
    const std::string& path, const std::string& query) NOEXCEPT
{
    std::string message{};
    if (get(out, message, path, query))
        return true;

    error << std::format(BX_SERVER_QUERY_FAILED, message) << std::endl;
    return false;
}

static std::string to_string(const http::flat_buffer& buffer) NOEXCEPT
{
    const auto data = buffer.data();
    return { system::pointer_cast<const char>(data.data()), data.size() };
}

// Connect, secure and upgrade to the url, then send the subscription target.
static network::code open(timed_stream& stream,
    ws::client<timed_stream>& socket, tls::context& context,
    const system::config::url& url, const client::security& secure,
    uint16_t timeout_seconds, const http::fields& fields,
    const std::string& target) NOEXCEPT
{
    network::code ec{};
    const auto secured = is_secure(url);
    if (secured)
        ec = to_context(context, secure, url.host());

    io::endpoints range{};
    stream.expires_after(std::chrono::seconds(timeout_seconds));
    if (!ec)
        stream.resolve(range, url.host(), std::to_string(url.port()), ec);

    if (!ec)
        stream.connect(range, ec);

    if (!ec && secured)
        stream.secure(context, ec);

    if (!ec)
    {
        ws::response response{};
        ec = socket.handshake(response, url.host(), version_prefix, fields);
    }

    if (!ec)
        ec = socket.write(target);

    return ec;
}

// Pass each message to the handler until it declines or the stream ends.
static bool listen(std::ostream& error, timed_stream& stream,
    ws::client<timed_stream>& socket, uint32_t seconds,
    const client::notifier& handler) NOEXCEPT
{
    network::code ec{};
    stream.expires_after(std::chrono::seconds(seconds));
    http::flat_buffer buffer{};
    while (!ec)
    {
        buffer.consume(buffer.size());
        ec = socket.read(buffer);
        if (ec)
            break;

        // The initial reply to a subscription may be empty.
        const auto text = to_string(buffer);
        if (text.empty())
            continue;

        // A message that is not json reports a failure (such as forbidden).
        system::code parse{};
        const auto value = system::json::parse(text, parse);
        if (parse)
        {
            error << std::format(BX_SERVER_SUBSCRIBE_FAILED, text)
                << std::endl;
            return false;
        }

        if (!handler(value))
        {
            socket.close(ws::close_code::normal);
            return true;
        }
    }

    if (ec == network::error::channel_timeout ||
        ec == network::error::websocket_closed)
        return true;

    error << std::format(BX_SERVER_SUBSCRIBE_FAILED, ec.message()) << std::endl;
    return false;
}

bool client::subscribe(std::ostream& error, const std::string& path,
    uint32_t seconds, const notifier& handler) NOEXCEPT
{
    if (urls_.empty())
    {
        error << std::format(BX_SERVER_SUBSCRIBE_FAILED,
            BX_SERVER_NOT_CONFIGURED) << std::endl;
        return false;
    }

    const auto target = version_prefix + path + json_format;
    const auto authorization = to_authorization(security_.credential);
    http::fields fields{};
    if (!authorization.empty())
        fields.set(http::field::authorization, authorization);

    network::code ec{};
    for (const auto& url: urls_)
    {
        tls::context context{};
        io::context service{};
        timed_stream stream{ service };
        ws::client<timed_stream> socket{ stream };
        ec = open(stream, socket, context, url, security_, timeout_seconds_,
            fields, target);

        if (!ec)
            return listen(error, stream, socket, seconds, handler);
    }

    error << std::format(BX_SERVER_SUBSCRIBE_FAILED, ec.message()) << std::endl;
    return false;
}

std::string block_path(const system::hash_digest& hash,
    uint32_t height, bool candidate) NOEXCEPT
{
    if (hash != system::null_hash)
        return "block/hash/" + system::encode_hash(hash);

    return (candidate ? "block/candidate/" : "block/confirmed/") +
        system::serialize(height);
}

} // namespace explorer
} // namespace libbitcoin

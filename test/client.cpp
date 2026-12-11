/**
 * Copyright (c) 2011-2023 libbitcoin developers (see AUTHORS)
 *
 * This file is part of libbitcoin.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Affero General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU Affero General Public License for more details.
 *
 * You should have received a copy of the GNU Affero General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */
#include <bitcoin/explorer.hpp>
#include "fixture/http_server.hpp"

using namespace bc;
using namespace bc::explorer;
using namespace bc::system;

// A response body that the client must read to the end of the stream.
#define CLIENT_EOF_RESPONSE "HTTP/1.1 200 OK\r\nConnection: close\r\n\r\n42"
#define CLIENT_SPLIT_HEAD "HTTP/1.1 200 OK\r\nContent-Length: 2\r\n\r\n"

BC_AUTO_TEST_SUITE(client_tests)

BC_AUTO_TEST_CASE(client__get__served_value__true_expected)
{
    const http_server server{ network::http::status::ok, "42" };
    client instance{ { server.url() }, 0, 10 };
    json::value out{};
    std::string error{};
    BC_REQUIRE(instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE(error.empty());
    BC_REQUIRE_EQUAL(json::value_to<uint32_t>(out), 42u);
}

BC_AUTO_TEST_CASE(client__get__served_query__true_expected)
{
    const http_server server{ network::http::status::ok, "42" };
    client instance{ { server.url() }, 0, 10 };
    json::value out{};
    std::string error{};
    BC_REQUIRE(instance.get(out, error, "tx/42", "witness=false"));
    BC_REQUIRE_EQUAL(json::value_to<uint32_t>(out), 42u);
}

BC_AUTO_TEST_CASE(client__get__served_not_found__false_error)
{
    const http_server server{ network::http::status::not_found, "" };
    client instance{ { server.url() }, 0, 10 };
    json::value out{};
    std::string error{};
    BC_REQUIRE(!instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE(!error.empty());
}

BC_AUTO_TEST_CASE(client__get__served_invalid_json__false_error)
{
    const http_server server{ network::http::status::ok, "baadf00d" };
    client instance{ { server.url() }, 0, 10 };
    json::value out{};
    std::string error{};
    BC_REQUIRE(!instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE(!error.empty());
}

BC_AUTO_TEST_CASE(client__get__unreachable__false_error)
{
    client instance{ { { "http://127.0.0.1:65002" } }, 0, 10 };
    json::value out{};
    std::string error{};
    BC_REQUIRE(!instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE(!error.empty());
}

BC_AUTO_TEST_CASE(client__get__split_response__true_expected)
{
    const http_server server{ { CLIENT_SPLIT_HEAD, "42" } };
    client instance{ { server.url() }, 0, 10 };
    json::value out{};
    std::string error{};
    BC_REQUIRE(instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE_EQUAL(json::value_to<uint32_t>(out), 42u);
}

BC_AUTO_TEST_CASE(client__get__eof_delimited_response__true_expected)
{
    const http_server server{ { CLIENT_EOF_RESPONSE } };
    client instance{ { server.url() }, 0, 10 };
    json::value out{};
    std::string error{};
    BC_REQUIRE(instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE_EQUAL(json::value_to<uint32_t>(out), 42u);
}

BC_AUTO_TEST_CASE(client__construct__command_argument_with_port__argument_server)
{
    const http_server server{ network::http::status::ok, "42" };
    commands::fetch_height command;
    command.set_server_connect_timeout_seconds_setting(10);
    command.set_server_urls_setting({ { "http://127.0.0.1:65002" } });
    client instance{ command, { server.url() } };
    json::value out{};
    std::string error{};
    BC_REQUIRE(instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE_EQUAL(json::value_to<uint32_t>(out), 42u);
}

BC_AUTO_TEST_CASE(client__construct__command_argument_without_port__setting_server)
{
    const http_server server{ network::http::status::ok, "42" };
    commands::fetch_height command;
    command.set_server_connect_timeout_seconds_setting(10);
    command.set_server_urls_setting({ { server.url() } });
    client instance{ command, {} };
    json::value out{};
    std::string error{};
    BC_REQUIRE(instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE_EQUAL(json::value_to<uint32_t>(out), 42u);
}

BC_AUTO_TEST_CASE(client__fetch__served_value__true_no_error)
{
    const http_server server{ network::http::status::ok, "42" };
    client instance{ { server.url() }, 0, 10 };
    json::value out{};
    std::stringstream error{};
    BC_REQUIRE(instance.fetch(out, error, "top/confirmed/height"));
    BC_REQUIRE(error.str().empty());
    BC_REQUIRE_EQUAL(json::value_to<uint32_t>(out), 42u);
}

BC_AUTO_TEST_CASE(client__fetch__served_not_found__false_error)
{
    const http_server server{ network::http::status::not_found, "" };
    client instance{ { server.url() }, 0, 10 };
    json::value out{};
    std::stringstream error{};
    BC_REQUIRE(!instance.fetch(out, error, "top/confirmed/height"));
    BC_REQUIRE_EQUAL(error.str(), "Server query failed: 404 Not Found.\n");
}

BC_AUTO_TEST_CASE(client__get__served_value__get_method)
{
    const http_server server{ network::http::status::ok, "42" };
    client instance{ { server.url() }, 0, 10 };
    json::value out{};
    std::string error{};
    BC_REQUIRE(instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE_EQUAL(server.method(), "GET");
    BC_REQUIRE(server.body().empty());
}

BC_AUTO_TEST_CASE(client__get__served_bad_request__false_status_error)
{
    const http_server server{ network::http::status::bad_request, "reason" };
    client instance{ { server.url() }, 0, 10 };
    json::value out{};
    std::string error{};
    BC_REQUIRE(!instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE_EQUAL(error, "400 Bad Request");
}

BC_AUTO_TEST_CASE(client__post__served_value__true_expected)
{
    const http_server server{ network::http::status::ok, "\"42\"" };
    client instance{ { server.url() }, 0, 10 };
    json::value out{};
    std::string error{};
    auto rejected = true;
    BC_REQUIRE(instance.post(out, error, rejected, "tx", "baadf00d"));
    BC_REQUIRE(!rejected);
    BC_REQUIRE(error.empty());
    BC_REQUIRE_EQUAL(json::value_to<std::string>(out), "42");
    BC_REQUIRE_EQUAL(server.method(), "POST");
    BC_REQUIRE_EQUAL(server.target(), "/v1/tx?format=json");
    BC_REQUIRE_EQUAL(server.content_type(), "text/plain");
    BC_REQUIRE_EQUAL(server.body(), "baadf00d");
}

BC_AUTO_TEST_CASE(client__post__served_bad_request__false_rejected_reason)
{
    const http_server server{ network::http::status::bad_request, "reason" };
    client instance{ { server.url() }, 0, 10 };
    json::value out{};
    std::string error{};
    auto rejected = false;
    BC_REQUIRE(!instance.post(out, error, rejected, "tx/test", "baadf00d"));
    BC_REQUIRE(rejected);
    BC_REQUIRE_EQUAL(error, "reason");
    BC_REQUIRE_EQUAL(server.target(), "/v1/tx/test?format=json");
}

BC_AUTO_TEST_CASE(client__post__served_not_found__false_not_rejected)
{
    const http_server server{ network::http::status::not_found, "" };
    client instance{ { server.url() }, 0, 10 };
    json::value out{};
    std::string error{};
    auto rejected = true;
    BC_REQUIRE(!instance.post(out, error, rejected, "tx", "baadf00d"));
    BC_REQUIRE(!rejected);
    BC_REQUIRE_EQUAL(error, "404 Not Found");
}

BC_AUTO_TEST_CASE(client__post__unreachable__false_not_rejected)
{
    client instance{ { { "http://127.0.0.1:65002" } }, 0, 10 };
    json::value out{};
    std::string error{};
    auto rejected = true;
    BC_REQUIRE(!instance.post(out, error, rejected, "tx", "baadf00d"));
    BC_REQUIRE(!rejected);
    BC_REQUIRE(!error.empty());
}

BC_AUTO_TEST_CASE(client__post__second_url__true_expected)
{
    const http_server server{ network::http::status::ok, "\"42\"" };
    client instance{ system::config::urls{ { "http://127.0.0.1:65002" }, { server.url() } }, 0, 10 };
    json::value out{};
    std::string error{};
    auto rejected = true;
    BC_REQUIRE(instance.post(out, error, rejected, "tx", "baadf00d"));
    BC_REQUIRE(!rejected);
    BC_REQUIRE_EQUAL(json::value_to<std::string>(out), "42");
}

BC_AUTO_TEST_CASE(client__post__no_url__false_not_configured)
{
    client instance{ system::config::urls{}, 0, 10 };
    json::value out{};
    std::string error{};
    auto rejected = true;
    BC_REQUIRE(!instance.post(out, error, rejected, "tx", "baadf00d"));
    BC_REQUIRE(!rejected);
    BC_REQUIRE_EQUAL(error, BX_SERVER_NOT_CONFIGURED);
}

BC_AUTO_TEST_CASE(client__block_path__null_hash__confirmed_path)
{
    BC_REQUIRE_EQUAL(block_path(null_hash, 42, false), "block/confirmed/42");
}

BC_AUTO_TEST_CASE(client__block_path__null_hash_candidate__candidate_path)
{
    BC_REQUIRE_EQUAL(block_path(null_hash, 42, true), "block/candidate/42");
}

BC_AUTO_TEST_CASE(client__block_path__hash__hash_path)
{
    BC_REQUIRE_EQUAL(block_path(one_hash, 42, false), "block/hash/" + encode_hash(one_hash));
}

BC_AUTO_TEST_CASE(client__block_path__hash_candidate__hash_path)
{
    BC_REQUIRE_EQUAL(block_path(one_hash, 42, true), "block/hash/" + encode_hash(one_hash));
}

BC_AUTO_TEST_CASE(client__get__no_credential__no_authorization)
{
    const http_server server{ network::http::status::ok, "42" };
    client instance{ { server.url() }, 0, 10 };
    json::value out{};
    std::string error{};
    BC_REQUIRE(instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE(server.authorization().empty());
}

BC_AUTO_TEST_CASE(client__get__credential__basic_authorization)
{
    const http_server server{ network::http::status::ok, "42" };
    client::security secure{};
    secure.credential = network::config::credential{ "alice:secret" };
    client instance{ { server.url() }, 0, 10, secure };
    json::value out{};
    std::string error{};
    BC_REQUIRE(instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE_EQUAL(server.authorization(), "Basic YWxpY2U6c2VjcmV0");
}

BC_AUTO_TEST_CASE(client__get__credential_methods__basic_authorization_without_methods)
{
    const http_server server{ network::http::status::ok, "42" };
    client::security secure{};
    secure.credential = network::config::credential{ "bob:pw:top_height,block" };
    client instance{ { server.url() }, 0, 10, secure };
    json::value out{};
    std::string error{};
    BC_REQUIRE(instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE_EQUAL(server.authorization(), "Basic Ym9iOnB3");
}

BC_AUTO_TEST_CASE(client__subscribe__credential__basic_authorization)
{
    const http_server server{ http_server::websocket, { "42" }, true };
    client::security secure{};
    secure.credential = network::config::credential{ "alice:secret" };
    client instance{ { server.url() }, 0, 10, secure };
    std::stringstream error{};
    BC_REQUIRE(instance.subscribe(error, "top/subscribe", 10, [](const json::value&) NOEXCEPT { return true; }));
    BC_REQUIRE_EQUAL(server.authorization(), "Basic YWxpY2U6c2VjcmV0");
}

BC_AUTO_TEST_CASE(client__get__secure_missing_anchors__false_error)
{
    client::security secure{};
    secure.cert_auth = "client__get__secure_missing_anchors";
    client instance{ { { "https://localhost:65002" } }, 0, 10, secure };
    json::value out{};
    std::string error{};
    BC_REQUIRE(!instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE_EQUAL(error, network::code{ network::error::tls_set_add_verify }.message());
}

BC_AUTO_TEST_CASE(client__get__secure_missing_certificate__false_error)
{
    client::security secure{};
    secure.cert_path = "client__get__secure_missing_certificate.pem";
    secure.key_path = "client__get__secure_missing_certificate.key";
    client instance{ { { "https://localhost:65002" } }, 0, 10, secure };
    json::value out{};
    std::string error{};
    BC_REQUIRE(!instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE_EQUAL(error, network::code{ network::error::tls_use_certificate }.message());
}

BC_AUTO_TEST_CASE(client__get__secure_key_without_certificate__false_error)
{
    client::security secure{};
    secure.key_path = "client__get__secure_key_without_certificate.key";
    client instance{ { { "https://localhost:65002" } }, 0, 10, secure };
    json::value out{};
    std::string error{};
    BC_REQUIRE(!instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE_EQUAL(error, network::code{ network::error::tls_use_certificate }.message());
}

BC_AUTO_TEST_CASE(client__subscribe__secure_missing_anchors__false_error)
{
    client::security secure{};
    secure.cert_auth = "client__subscribe__secure_missing_anchors";
    client instance{ { { "https://localhost:65002" } }, 0, 10, secure };
    std::stringstream error{};
    BC_REQUIRE(!instance.subscribe(error, "top/subscribe", 10, [](const json::value&) NOEXCEPT { return true; }));
    BC_REQUIRE(!error.str().empty());
}

BC_AUTO_TEST_CASE(client__get__second_url__true_expected)
{
    const http_server server{ network::http::status::ok, "42" };
    client instance{ system::config::urls{ { "http://127.0.0.1:65002" }, { server.url() } }, 0, 10 };
    json::value out{};
    std::string error{};
    BC_REQUIRE(instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE_EQUAL(json::value_to<uint32_t>(out), 42u);
}

BC_AUTO_TEST_CASE(client__get__no_url__false_not_configured)
{
    client instance{ system::config::urls{}, 0, 10 };
    json::value out{};
    std::string error{};
    BC_REQUIRE(!instance.get(out, error, "top/confirmed/height"));
    BC_REQUIRE_EQUAL(error, BX_SERVER_NOT_CONFIGURED);
}

BC_AUTO_TEST_CASE(client__subscribe__second_url__true_expected)
{
    const http_server server{ http_server::websocket, { "42" }, true };
    client instance{ system::config::urls{ { "http://127.0.0.1:65002" }, { server.url() } }, 0, 10 };
    std::stringstream error{};
    uint32_t value{};
    BC_REQUIRE(instance.subscribe(error, "top/subscribe", 10, [&](const json::value& message) NOEXCEPT { value = json::value_to<uint32_t>(message); return true; }));
    BC_REQUIRE_EQUAL(value, 42u);
}

BC_AUTO_TEST_CASE(client__subscribe__no_url__false_not_configured)
{
    client instance{ system::config::urls{}, 0, 10 };
    std::stringstream error{};
    BC_REQUIRE(!instance.subscribe(error, "top/subscribe", 10, [](const json::value&) NOEXCEPT { return true; }));
    BC_REQUIRE_EQUAL(error.str(), "Server subscription failed: " BX_SERVER_NOT_CONFIGURED ".\n");
}

BC_AUTO_TEST_SUITE_END()

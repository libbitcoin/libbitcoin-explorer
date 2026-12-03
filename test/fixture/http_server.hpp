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
#ifndef BX_TEST_FIXTURE_HTTP_SERVER_HPP
#define BX_TEST_FIXTURE_HTTP_SERVER_HPP

#include <mutex>
#include <string>
#include <vector>
#include <bitcoin/explorer.hpp>

#define BX_TEST_HTTP_AUTHORITY "127.0.0.1:65001"

// The acceptor runs on the fixture pool and answers each request with one
// canned response, re-arming so that a retry is served. A websocket is
// drained asynchronously, so other requests are served while it is open.
// The client under test drives its own context on the test thread, so the
// pool is stopped and joined before teardown and no completion outlives the
// case.
struct websocket_t {};

class http_server
{
public:
    DELETE_COPY_MOVE(http_server);
    static constexpr websocket_t websocket{};

    /// A well-formed response of the given status and body.
    http_server(bc::network::http::status status,
        const std::string& body) NOEXCEPT;

    /// The given bytes, one write per part, with no added headers.
    explicit http_server(const std::vector<std::string>& parts) NOEXCEPT;

    /// Accept an upgrade, send each message as a text frame and, if closing,
    /// a close frame. Other requests get an empty json response.
    http_server(websocket_t, const std::vector<std::string>& messages,
        bool close) NOEXCEPT;

    ~http_server() NOEXCEPT;

    /// The url of this server.
    std::string url() const NOEXCEPT;

    /// The target of the most recent request.
    std::string target() const NOEXCEPT;

    /// The authorization field of the most recent request.
    std::string authorization() const NOEXCEPT;

    /// The method of the most recent request.
    std::string method() const NOEXCEPT;

    /// The content type field of the most recent request.
    std::string content_type() const NOEXCEPT;

    /// The body of the most recent request.
    std::string body() const NOEXCEPT;

private:
    using socket_ptr = std::shared_ptr<bc::network::io::socket>;

    void accept() NOEXCEPT;
    void handle_accept(const bc::network::code& ec) NOEXCEPT;
    void respond(bc::network::code& ec, unsigned version) NOEXCEPT;
    void respond_websocket(bc::network::code& ec,
        const bc::network::http::request_header& request) NOEXCEPT;
    void drain(const socket_ptr& socket) NOEXCEPT;

    const bc::network::http::status status_;
    const std::string body_;
    const std::vector<std::string> parts_;
    const std::vector<std::string> messages_;
    const bool websocket_;
    const bool close_;
    bc::network::threadpool pool_{ 1 };
    bc::network::io::acceptor acceptor_;
    bc::network::io::socket peer_;
    std::array<uint8_t, 64> scratch_{};

    mutable std::mutex mutex_{};
    std::vector<socket_ptr> drained_{};
    std::string target_{};
    std::string authorization_{};
    std::string method_{};
    std::string content_type_{};
    std::string request_body_{};
};

#endif

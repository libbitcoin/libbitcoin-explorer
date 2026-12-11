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
#ifndef BX_CLIENT_HPP
#define BX_CLIENT_HPP

#include <filesystem>
#include <functional>
#include <string>
#include <vector>
#include <bitcoin/system.hpp>
#include <bitcoin/network/config/config.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {

class command;

/// Synchronous client for the libbitcoin server native interface.
class BCX_API client
{
public:
    typedef std::function<bool(const system::json::value&)> notifier;

    /// Transport security and authorization (https and wss urls are secured).
    struct security
    {
        /// Directory of trusted server certificates (*.PEM), none unanchored.
        std::filesystem::path cert_auth;

        /// Client certificate and private key files (.PEM), for client auth.
        std::filesystem::path cert_path;
        std::filesystem::path key_path;
        std::string key_pass;

        /// The 'username:password' basic authorization, none if empty.
        network::config::credential credential;
    };

    /// Construct a client for the given service urls, tried in order.
    client(const system::config::urls& urls, uint8_t retries,
        uint16_t timeout_seconds, const security& secure={}) NOEXCEPT;

    /// Construct a client for the command's servers, from the url argument
    /// when it specifies a port and otherwise from the url settings.
    client(const command& command,
        const system::config::url& argument) NOEXCEPT;

    /// Get the json response for a native interface path, from the first
    /// server that answers (retried as configured), such as
    /// "block/confirmed/42". The version prefix and format are supplied here,
    /// and query is appended to the format parameter, such as "witness=false".
    /// Returns false and sets error on transport, status or decode failure.
    bool get(system::json::value& out, std::string& error,
        const std::string& path, const std::string& query="") NOEXCEPT;

    /// Get as above, writing the failure message to the error stream.
    bool fetch(system::json::value& out, std::ostream& error,
        const std::string& path, const std::string& query="") NOEXCEPT;

    /// Post the text body to a native interface path, such as "tx", for the
    /// json response of the first server that answers (retried as for get).
    /// Returns false and sets error on failure, and sets rejected when the
    /// server rejects the body, with error the reason it gives.
    bool post(system::json::value& out, std::string& error, bool& rejected,
        const std::string& path, const std::string& body) NOEXCEPT;

    /// Subscribe to a native interface path, such as "block/subscribe", on
    /// the first server that accepts it, passing each json notification to
    /// the handler until it returns false or the duration elapses, writing
    /// any failure to error.
    bool subscribe(std::ostream& error, const std::string& path,
        uint32_t seconds, const notifier& handler) NOEXCEPT;

private:
    const system::config::urls urls_;
    const uint8_t retries_;
    const uint16_t timeout_seconds_;
    const security security_;
};

/// The native interface path of a block, by hash unless the hash is null
/// and otherwise by chain height, such as "block/candidate/42".
BCX_API std::string block_path(const system::hash_digest& hash,
    uint32_t height, bool candidate) NOEXCEPT;

} // namespace explorer
} // namespace libbitcoin

#endif

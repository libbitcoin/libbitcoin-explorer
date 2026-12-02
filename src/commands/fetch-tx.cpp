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

#include <bitcoin/explorer/commands/fetch-tx.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/client.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;

console_result fetch_tx::invoke(std::ostream& output, std::ostream& error)
{
    // Bound parameters.
    const hash_digest& hash = get_hash_argument();
    const auto witness = get_witness_option();
    const auto details = get_details_option();
    const auto header = get_header_option();

    if (details && header)
    {
        error << BX_FETCH_TX_EXCLUSIVE << std::endl;
        return console_result::failure;
    }

    const auto path = "tx/" + encode_hash(hash) +
        (details ? "/details" : header ? "/header" : "");
    const auto query = details || header || witness ? "" : "witness=false";
    client server(*this, get_server_url_argument());

    json::value response{};
    if (!server.fetch(response, error, path, query))
        return console_result::failure;

    write_stream(output, response);
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

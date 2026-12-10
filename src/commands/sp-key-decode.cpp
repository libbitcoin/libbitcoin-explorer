/**
 * Copyright (c) 2011-2026 libbitcoin developers (see AUTHORS)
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
#include <bitcoin/explorer/commands/sp-key-decode.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;
using namespace bc::system::wallet;

console_result sp_key_decode::invoke(std::ostream& output, std::ostream&)
{
    // Bound parameters.
    const std::string& prefix = get_silent_prefix_option();
    const explorer::config::silent_key::type& key = get_key_argument();

    ec_compressed scan{};
    secret_to_public(scan, key.scan);

    json::object silent
    {
        { "prefix", key.prefix },
        { "scan", encode_base16(key.scan) },
        { "spend", encode_base16(key.spend) }
    };

    if (key.secret.has_value())
        silent["secret"] = encode_base16(key.secret.value());

    silent["address"] = silent_payment::to_address(scan, key.spend, prefix);

    write_stream(output, json::object{ { "silent", silent } });
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

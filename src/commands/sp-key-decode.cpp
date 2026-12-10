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

console_result sp_key_decode::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const std::string& prefix = get_silent_prefix_option();
    const auto& key = get_key_argument();

    const auto address = key.to_address(prefix);
    if (!address)
    {
        error << BX_SP_KEY_DECODE_INVALID_PREFIX << std::endl;
        return console_result::failure;
    }

    json::object silent
    {
        { "prefix", key.prefix() },
        { "scan", encode_base16(key.scan_secret()) },
        { "spend", encode_base16(key.spend_key()) }
    };

    if (key.is_spend())
        silent["secret"] = encode_base16(key.spend_secret());

    silent["address"] = address.encoded();

    write_stream(output, json::object{ { "silent", silent } });
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

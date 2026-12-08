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
#include <bitcoin/explorer/commands/hd-convert.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;
using namespace bc::system::wallet;

console_result hd_convert::invoke(std::ostream& output, std::ostream& error)
{
    // Bound parameters.
    const auto& name = get_type_option();
    const auto secret_version = get_secret_version_option();
    const auto public_version = get_public_version_option();
    const hd_key& value = get_hd_key_argument();
    const auto key = encode_base58(value);

    const auto type = to_script_type(name);
    if (type == script_type::invalid)
    {
        error << BX_HD_CONVERT_INVALID_TYPE << std::endl;
        return console_result::failure;
    }

    auto network = btc_mainnet;
    network.hd = { secret_version, public_version };

    std::string converted{};
    auto ignored = script_type::invalid;
    hd_public public_key{};
    hd_private private_key{};
    if (account::decode(public_key, ignored, key, network))
        converted = account::encode(public_key, type, network);
    else if (account::decode(private_key, ignored, key, network))
        converted = account::encode(private_key, type, network);
    else
    {
        error << BX_HD_CONVERT_INVALID_KEY << std::endl;
        return console_result::failure;
    }

    if (converted.empty())
    {
        error << BX_HD_CONVERT_INVALID_TYPE << std::endl;
        return console_result::failure;
    }

    output << converted << std::endl;
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

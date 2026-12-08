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
#include <bitcoin/explorer/commands/hd-to-account.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;
using namespace bc::system::wallet;

console_result hd_to_account::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const auto index = get_account_option();
    const auto coin = get_coin_option();
    const auto purpose = get_purpose_option();
    const auto secret_version = get_secret_version_option();
    const auto public_version = get_public_version_option();
    const hd_key& value = get_hd_key_argument();
    const auto key = encode_base58(value);

    auto type = script_type::invalid;
    switch (purpose)
    {
        case 44: type = script_type::p2pkh; break;
        case 49: type = script_type::p2sh_p2wpkh; break;
        case 84: type = script_type::p2wpkh; break;
        case 86: type = script_type::p2tr; break;
        default:
        {
            error << BX_HD_TO_ACCOUNT_INVALID_PURPOSE << std::endl;
            return console_result::failure;
        }
    }

    if (index >= hd_first_hardened_key || coin >= hd_first_hardened_key)
    {
        error << BX_HD_TO_ACCOUNT_INVALID_ACCOUNT << std::endl;
        return console_result::failure;
    }

    auto network = btc_mainnet;
    network.hd = { secret_version, public_version };
    network.coin = coin;

    auto ignored = script_type::invalid;
    hd_private master{};
    if (!account::decode(master, ignored, key, network))
    {
        error << BX_HD_TO_ACCOUNT_INVALID_KEY << std::endl;
        return console_result::failure;
    }

    write_stream(output, to_json(account::from_master(master, type, index,
        network), network));
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

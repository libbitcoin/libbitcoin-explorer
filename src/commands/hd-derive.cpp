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
#include <bitcoin/explorer/commands/hd-derive.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;
using namespace bc::system::wallet;

console_result hd_derive::invoke(std::ostream& output, std::ostream& error)
{
    // Bound parameters.
    const auto& text = get_path_option();
    const auto public_only = get_public_key_option();
    const auto secret_version = get_secret_version_option();
    const auto public_version = get_public_version_option();
    const hd_key& value = get_hd_key_argument();
    const auto key = encode_base58(value);

    hd_path path{};
    if (!decode_path(path, text))
    {
        error << BX_HD_DERIVE_INVALID_PATH << std::endl;
        return console_result::failure;
    }

    auto network = btc_mainnet;
    network.hd = { secret_version, public_version };

    std::string derived{};
    auto type = script_type::invalid;
    hd_public public_key{};
    hd_private private_key{};
    if (account::decode(public_key, type, key, network))
    {
        derived = account::encode(public_key.derive_public(path), type,
            network);
    }
    else if (account::decode(private_key, type, key, network))
    {
        const auto child = private_key.derive_private(path);
        derived = public_only ?
            account::encode(child.to_public(), type, network) :
            account::encode(child, type, network);
    }
    else
    {
        error << BX_HD_DERIVE_INVALID_KEY << std::endl;
        return console_result::failure;
    }

    if (derived.empty())
    {
        error << BX_HD_DERIVE_INVALID_DERIVED_KEY << std::endl;
        return console_result::failure;
    }

    output << derived << std::endl;
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

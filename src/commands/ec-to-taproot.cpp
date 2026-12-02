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
#include <bitcoin/explorer/commands/ec-to-taproot.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;

console_result ec_to_taproot::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const data_chunk& root = get_root_option();
    const auto& prefix = get_prefix_argument();
    const auto& point = get_ec_public_key_argument();

    if (!root.empty() && root.size() != hash_size)
    {
        error << BX_EC_TO_TAPROOT_INVALID_ROOT << std::endl;
        return console_result::failure;
    }

    if (wallet::witness_address::parse_prefix(prefix) !=
        wallet::witness_address::parse_result::valid)
    {
        error << BX_EC_TO_TAPROOT_INVALID_PREFIX << std::endl;
        return console_result::failure;
    }

    bool parity{};
    ec_xonly key{};
    const ec_xonly internal = slice<one, ec_compressed_size>(point.point());
    if (!(root.empty() ? chain::taproot::tweak_key(key, parity, internal) :
        chain::taproot::tweak_key(key, parity, internal,
            data_slice{ root }.to_array<hash_size>())))
    {
        error << BX_EC_TO_TAPROOT_INVALID_KEY << std::endl;
        return console_result::failure;
    }

    output << wallet::witness_address(key, 1, prefix) << std::endl;
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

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
#include <bitcoin/explorer/commands/p2mr-address.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;

console_result p2mr_address::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const std::string& prefix = get_prefix_argument();
    const data_chunk& root = get_root_argument();

    if (root.size() != hash_size)
    {
        error << BX_P2MR_ADDRESS_INVALID_ROOT << std::endl;
        return console_result::failure;
    }

    constexpr auto version = to_value(chain::script_version::merkle_root);
    const wallet::witness_address address(root, version, prefix);
    if (!address)
    {
        error << BX_P2MR_ADDRESS_INVALID_PREFIX << std::endl;
        return console_result::failure;
    }

    output << address << std::endl;
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

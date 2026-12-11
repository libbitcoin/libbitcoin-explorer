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
#include <bitcoin/explorer/commands/p2mr-control.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;

// Path hashes of leaf, false if any is not hash.
static bool to_hashes(hashes& out,
    const std::vector<system::config::base16>& path)
{
    out.clear();
    out.reserve(path.size());
    for (const data_chunk& node: path)
    {
        if (node.size() != hash_size)
            return false;

        out.push_back(data_slice{ node }.to_array<hash_size>());
    }

    return true;
}

console_result p2mr_control::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const auto& path = get_paths_option();
    const uint8_t version = get_version_option();

    hashes nodes{};
    if (!to_hashes(nodes, path))
    {
        error << BX_P2MR_CONTROL_INVALID_PATH << std::endl;
        return console_result::failure;
    }

    if (nodes.size() > chain::taproot_max_keys)
    {
        error << BX_P2MR_CONTROL_PATH_LIMIT << std::endl;
        return console_result::failure;
    }

    if (is_odd(version))
    {
        error << BX_P2MR_CONTROL_INVALID_VERSION << std::endl;
        return console_result::failure;
    }

    output << encode_base16(chain::taproot::control_block(version, nodes))
        << std::endl;

    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

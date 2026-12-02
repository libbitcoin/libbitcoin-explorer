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
#include <bitcoin/explorer/commands/taproot-control.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;

// The path hashes of the leaf, false if any is not a hash.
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

console_result taproot_control::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const auto& path = get_paths_option();
    const uint8_t version = get_version_option();
    const auto& point = get_ec_public_key_argument();
    const chain::script& leaf = get_script_argument();

    hashes nodes{};
    if (!to_hashes(nodes, path))
    {
        error << BX_TAPROOT_CONTROL_INVALID_PATH << std::endl;
        return console_result::failure;
    }

    if (is_odd(version))
    {
        error << BX_TAPROOT_CONTROL_INVALID_VERSION << std::endl;
        return console_result::failure;
    }

    bool parity{};
    ec_xonly key{};
    const auto tapleaf = chain::taproot::leaf_hash(version, leaf);
    const auto root = chain::taproot::merkle_root(tapleaf, nodes);
    const ec_xonly internal = slice<one, ec_compressed_size>(point.point());
    if (!chain::taproot::tweak_key(key, parity, internal, root))
    {
        error << BX_TAPROOT_CONTROL_INVALID_KEY << std::endl;
        return console_result::failure;
    }

    output << encode_base16(chain::taproot::control_block(version, parity,
        internal, nodes)) << std::endl;

    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

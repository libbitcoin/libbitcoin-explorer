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
#include <bitcoin/explorer/commands/shrincs-public.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;

console_result shrincs_public::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const auto depth = get_depth_option();
    const auto balanced = get_balanced_option();
    const data_chunk& secret = get_shrincs_secret_argument();

    constexpr auto size = array_count<shrincs128::secret_t>;
    if (secret.size() != size)
    {
        error << BX_SHRINCS_PUBLIC_INVALID_SECRET << std::endl;
        return console_result::failure;
    }

    if (balanced && depth > shrincs::p128::index_bits)
    {
        error << BX_SHRINCS_PUBLIC_INVALID_DEPTH << std::endl;
        return console_result::failure;
    }

    const auto tree = balanced ? shrincs128::shape::balanced :
        shrincs128::shape::unbalanced;
    const auto key = shrincs128::to_public(
        data_slice{ secret }.to_array<size>(), tree, depth);

    output << encode_base16(key) << std::endl;
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

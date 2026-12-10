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
#include <bitcoin/explorer/commands/sp-input-hash.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;
using namespace bc::system::wallet;

console_result sp_input_hash::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const auto& points = get_points_option();
    const auto& sum = get_public_key_argument();

    if (!sum.compressed())
    {
        error << BX_SP_INPUT_HASH_UNCOMPRESSED << std::endl;
        return console_result::failure;
    }

    silent_payment::outpoint smallest{};
    smallest.fill(max_uint8);
    for (const chain::point& point: points)
    {
        constexpr auto size = chain::point::serialized_size();
        const auto outpoint = data_slice{ point.to_data() }.to_array<size>();

        if (outpoint < smallest)
            smallest = outpoint;
    }

    ec_secret hash{};
    if (!silent_payment::input_hash(hash, smallest, sum.point()))
    {
        error << BX_SP_INPUT_HASH_OUT_OF_RANGE << std::endl;
        return console_result::failure;
    }

    output << encode_base16(hash) << std::endl;
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

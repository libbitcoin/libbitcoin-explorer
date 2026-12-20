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
#include <bitcoin/explorer/commands/p521-public.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;

console_result p521_public::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const data_chunk& secret = get_p521_secret_argument();

    constexpr auto size = array_count<secp521r1_schnorr::secret_t>;
    if (secret.size() != size)
    {
        error << BX_P521_PUBLIC_INVALID_SECRET << std::endl;
        return console_result::failure;
    }

    secp521r1_schnorr::key_t key{};
    if (!secp521r1_schnorr::public_key(key,
        data_slice{ secret }.to_array<size>()))
    {
        error << BX_P521_PUBLIC_SECRET_OUT_OF_RANGE << std::endl;
        return console_result::failure;
    }

    output << encode_base16(key) << std::endl;
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

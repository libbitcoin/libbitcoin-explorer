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
#include <bitcoin/explorer/commands/p521-new.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;

console_result p521_new::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const data_chunk& entropy = get_entropy_argument();

    constexpr auto size = array_count<secp521r1_schnorr::secret_t>;
    if (entropy.size() < size)
    {
        error << BX_P521_NEW_SHORT_ENTROPY << std::endl;
        return console_result::failure;
    }

    constexpr auto excess = size * byte_bits - nist::p521::strength;
    constexpr auto mask = narrow_cast<uint8_t>(
        sub1(power2(byte_bits - excess)));

    auto secret = data_slice{ entropy }.to_array<size>();
    secret.front() = bit_and(secret.front(), mask);

    secp521r1_schnorr::key_t unused{};
    if (!secp521r1_schnorr::public_key(unused, secret))
    {
        error << BX_P521_NEW_INVALID_SECRET << std::endl;
        return console_result::failure;
    }

    output << encode_base16(secret) << std::endl;
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

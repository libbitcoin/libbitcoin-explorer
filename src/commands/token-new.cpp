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
#include <bitcoin/explorer/commands/token-new.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::explorer::config;
using namespace bc::system;
using namespace bc::system::wallet;

console_result token_new::invoke(std::ostream& output, std::ostream& error)
{
    const auto lot = get_lot_option();
    const auto sequence = get_sequence_option();
    const auto& passphrase = get_passphrase_argument();
    const data_chunk& salt = get_salt_argument();

    if (salt.size() < ek_salt_size)
    {
        error << BX_TOKEN_NEW_SHORT_SALT << std::endl;
        return console_result::failure;
    }

    if (lot > ek_max_lot)
    {
        error << BX_TOKEN_NEW_MAXIMUM_LOT << std::endl;
        return console_result::failure;
    }

    if (sequence > ek_max_sequence)
    {
        error << BX_TOKEN_NEW_MAXIMUM_SEQUENCE << std::endl;
        return console_result::failure;
    }

    bool created;
    encrypted_token token;
    if (is_zero(lot) && is_zero(sequence) && salt.size() >= ek_entropy_size)
    {
        ek_entropy bytes;
        std::copy(salt.begin(), salt.begin() + bytes.size(), bytes.begin());
        created = create_token(token, passphrase, bytes);
    }
    else
    {
        ek_salt bytes;
        std::copy(salt.begin(), salt.begin() + bytes.size(), bytes.begin());
        created = create_token(token, passphrase, bytes, lot, sequence);
    }

    if (!created)
    {
        error << BX_TOKEN_NEW_INVALID << std::endl;
        return console_result::failure;
    }

    output << ek_token(token) << std::endl;
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

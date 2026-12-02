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

#include <bitcoin/explorer/commands/validate-tx.hpp>

#include <format>
#include <bitcoin/system.hpp>
#include <bitcoin/explorer/client.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/generated.hpp>
#include <bitcoin/explorer/json.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;

console_result validate_tx::invoke(std::ostream& output, std::ostream& error)
{
    // Bound parameters.
    const chain::transaction& tx = get_transaction_argument();
    client server(*this, get_server_url_argument());

    json::value response{};
    std::string message{};
    auto rejected = false;
    if (!server.post(response, message, rejected, "tx/test",
        encode_base16(tx.to_data(true))))
    {
        if (rejected)
        {
            error << std::format(BX_VALIDATE_TX_INVALID, message)
                << std::endl;
        }
        else
        {
            error << std::format(BX_SERVER_QUERY_FAILED, message)
                << std::endl;
        }

        return console_result::failure;
    }

    output << BX_VALIDATE_TX_VALID << std::endl;
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

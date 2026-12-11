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
#include <bitcoin/explorer/commands/sp-address-encode.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;
using namespace bc::system::wallet;

console_result sp_address_encode::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const std::string& prefix = get_silent_prefix_option();
    const auto& scan = get_scan_key_argument();
    const auto& spend = get_spend_key_argument();

    if (!scan.compressed() || !spend.compressed())
    {
        error << BX_SP_ADDRESS_ENCODE_UNCOMPRESSED << std::endl;
        return console_result::failure;
    }

    const silent_address address{ scan.point(), spend.point(), prefix };
    if (!address)
    {
        error << BX_SP_ADDRESS_ENCODE_INVALID_PREFIX << std::endl;
        return console_result::failure;
    }

    output << address.encoded() << std::endl;
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

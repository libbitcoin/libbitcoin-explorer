/**
 * Copyright (c) 2011-2026 libbitcoin developers (see AUTHORS)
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
#include <bitcoin/explorer/commands/sp-scan-encode.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;
using namespace bc::system::wallet;

console_result sp_scan_encode::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const std::string& prefix = get_scan_prefix_option();
    const ec_secret& scan = get_scan_secret_argument();
    const auto& spend = get_spend_key_argument();

    if (!spend.compressed())
    {
        error << BX_SP_SCAN_ENCODE_UNCOMPRESSED << std::endl;
        return console_result::failure;
    }

    const silent_key key{ scan, spend.point(), prefix };
    if (!key)
    {
        error << BX_SP_SCAN_ENCODE_INVALID << std::endl;
        return console_result::failure;
    }

    output << key.encoded() << std::endl;
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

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
#include <bitcoin/explorer/commands/dsc-decode.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;
using namespace bc::system::wallet;

bool dsc_decode::initialize(std::string& message)
{
    // Bound parameters.
    const auto secret_version = get_secret_version_option();
    const auto public_version = get_public_version_option();
    const auto key_version = get_key_version_option();
    const auto script_version = get_script_version_option();
    const std::string& prefix = get_prefix_option();
    const auto wif_version = get_wif_version_option();
    const std::string& silent_prefix = get_silent_prefix_option();
    const std::string& scan_prefix = get_scan_prefix_option();
    const std::string& spend_prefix = get_spend_prefix_option();

    network =
    {
        { secret_version, public_version }, prefix, key_version,
        script_version, wif_version, silent_prefix, scan_prefix, spend_prefix,
        get_prefix_coin_setting()
    };

    descriptor = { trim_copy(get_descriptor_argument()), network };
    if (!descriptor)
    {
        message = BX_DSC_DECODE_INVALID;
        return false;
    }

    return true;
}

console_result dsc_decode::invoke(std::ostream& output, std::ostream&)
{
    const auto& instance = descriptor;


    json::object out
    {
        { "descriptor", instance.encoded() },
        { "checksum", instance.checksum() },
        { "ranged", instance.ranged() },
        { "solvable", instance.solvable() },
        { "private", instance.has_private_keys() }
    };

    ec_secret scan{};
    ec_compressed spend{};
    if (instance.silent_keys(scan, spend))
    {
        out["silent"] = json::object
        {
            { "address", instance.silent_address() },
            { "scan", encode_base16(scan) },
            { "spend", encode_base16(spend) },
            { "height", instance.silent_height() }
        };
    }

    write_stream(output, out);
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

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
#include <bitcoin/explorer/commands/dsc-derive.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;
using namespace bc::system::wallet;

static std::string to_address(const chain::script& script,
    const context& network) NOEXCEPT
{
    const auto& program = script.witness_program();
    switch (script.version())
    {
        case chain::script_version::segwit:
            return witness_address(*program, 0, network.p2w).encoded();
        case chain::script_version::taproot:
            return witness_address(*program, 1, network.p2w).encoded();
        default:
        {
            const auto address = payment_address::extract_output(script,
                network.p2kh, network.p2sh);
            return address ? address.encoded() : std::string{};
        }
    }
}

bool dsc_derive::initialize(std::string& message)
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
        message = BX_DSC_DERIVE_INVALID;
        return false;
    }

    return true;
}

console_result dsc_derive::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const auto index = get_index_option();
    const auto count = get_count_option();
    const auto& instance = descriptor;


    ec_secret scan{};
    ec_compressed spend{};
    if (instance.silent_keys(scan, spend))
    {
        error << BX_DSC_DERIVE_SILENT << std::endl;
        return console_result::failure;
    }

    const auto ranged = instance.ranged();
    const auto end = ranged ? count : 1_u32;

    json::array out{};
    for (uint32_t offset{}; offset < end; ++offset)
    {
        const auto overflow = ranged && is_add_overflow(index, offset);
        const auto position = ranged ? index + offset : 0_u32;
        const auto scripts = overflow ? chain::scripts{} :
            instance.scripts(position);

        if (scripts.empty())
        {
            error << BX_DSC_DERIVE_FAILED << std::endl;
            return console_result::failure;
        }

        for (const auto& script: scripts)
        {
            json::object item{};
            if (ranged)
                item["index"] = position;

            item["script"] = script.to_string(chain::flags::all_rules);
            const auto address = to_address(script, network);
            if (!address.empty())
                item["address"] = address;

            out.push_back(std::move(item));
        }
    }

    write_stream(output, out);
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

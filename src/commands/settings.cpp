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

#include <bitcoin/explorer/commands/settings.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/parser.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;

console_result commands::settings::invoke(std::ostream& output,
    std::ostream&)
{
    chain::selection network = get_bitcoin_network_setting();
    if (network == chain::selection::none)
        network = chain::selection::mainnet;

    commands::settings defaults{};
    defaults.set_bitcoin_network_setting(network);
    explorer::parser::set_network_defaults(defaults, network,
        [](const std::string&) { return false; });

    options_metadata initial("defaults");
    defaults.load_settings(initial);

    options_metadata definitions("settings");
    load_settings(definitions);

    system::options::printer print(definitions, initial, get_variables(),
        BX_PROGRAM_NAME, BX_SETTINGS_MESSAGE);
    print.initialize();
    print.settings(output);
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

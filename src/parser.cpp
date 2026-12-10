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
#include <bitcoin/explorer/parser.hpp>

#include <bitcoin/explorer/command.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/system.hpp>

using namespace bc::system;
using namespace bc::system::options;

namespace libbitcoin {
namespace explorer {

parser::parser(command& instance)
  : help_(false), instance_(instance)
{
}

bool parser::help() const
{
    return help_;
}

options_metadata parser::load_options()
{
    return instance_.load_options();
}

arguments_metadata parser::load_arguments()
{
    return instance_.load_arguments();
}

options_metadata parser::load_settings()
{
    options_metadata settings("settings");
    instance_.load_settings(settings);
    return settings;
}

options_metadata parser::load_environment()
{
    options_metadata environment("environment");
    instance_.load_environment(environment);
    return environment;
}

void parser::load_command_variables(std::istream& input, int argc,
    const char* argv[])
{
    system::options::parser::load_command_variables(argc, argv);

    // Don't load rest if help is specified.
    // For variable with stdin or file fallback load the input stream.
    if (!get_option(BX_HELP_VARIABLE))
        instance_.load_fallbacks(input, variables_);
}

void parser::root_paths()
{
    const auto file = get_config_option(BX_CONFIG_VARIABLE);
    if (file.empty())
        return;

    const auto root = file.parent_path();
    const auto relative = [&](const std::filesystem::path& path)
    {
        return path.empty() ? path : root / path;
    };

    instance_.set_server_cert_auth_setting(
        relative(instance_.get_server_cert_auth_setting()));
    instance_.set_server_cert_path_setting(
        relative(instance_.get_server_cert_path_setting()));
    instance_.set_server_key_path_setting(
        relative(instance_.get_server_key_path_setting()));
}

struct fork_setting
{
    const char* name;
    bool system::forks::* member;
    bool (command::* get)() const;
    void (command::* set)(bool);
};

#define FORK_SETTING(name) \
{ "forks." #name, &system::forks::name, &command::get_forks_##name##_setting, \
    &command::set_forks_##name##_setting }

static const std::array<fork_setting, 28> fork_settings
{ {
    FORK_SETTING(difficult
),
    FORK_SETTING(retarget
),
    FORK_SETTING(bip16
),
    FORK_SETTING(bip30
),
    FORK_SETTING(bip34
),
    FORK_SETTING(bip42
),
    FORK_SETTING(bip66
),
    FORK_SETTING(bip65
),
    FORK_SETTING(bip90
),
    FORK_SETTING(bip68
),
    FORK_SETTING(bip112
),
    FORK_SETTING(bip113
),
    FORK_SETTING(bip141
),
    FORK_SETTING(bip143
),
    FORK_SETTING(bip147
),
    FORK_SETTING(bip341
),
    FORK_SETTING(bip342
),
    FORK_SETTING(bip54_timewarp
),
    FORK_SETTING(bip54_timespan
),
    FORK_SETTING(bip54_sigops
),
    FORK_SETTING(bip54_txsize
),
    FORK_SETTING(bip54_coinbase
),
    FORK_SETTING(time_warp_patch
),
    FORK_SETTING(block_storm_patch
),
    FORK_SETTING(signet
),
    FORK_SETTING(ltc_time_warp_patch
),
    FORK_SETTING(ltc_retarget_overflow_patch
),
    FORK_SETTING(ltc_scrypt_proof_of_work
)
} };

#undef FORK_SETTING

void parser::set_network_defaults(command& instance,
    chain::selection network,
    const std::function<bool(const std::string&)>& configured)
{
    using explorer::config::byte;
    using explorer::config::witness_prefix;
    const auto prefix = system::settings{ network }.prefix;

    if (!configured("prefix.p2kh"))
        instance.set_prefix_p2kh_setting(byte{ prefix.p2kh });

    if (!configured("prefix.p2sh"))
        instance.set_prefix_p2sh_setting(byte{ prefix.p2sh });

    if (!configured("prefix.wif"))
        instance.set_prefix_wif_setting(byte{ prefix.wif });

    if (!configured("prefix.witness"))
        instance.set_prefix_witness_setting(witness_prefix{ prefix.p2w });

    if (!configured("prefix.silent"))
        instance.set_prefix_silent_setting(witness_prefix{ prefix.sp });

    if (!configured("prefix.silent_scan"))
        instance.set_prefix_silent_scan_setting(
            witness_prefix{ prefix.sp_scan });

    if (!configured("prefix.silent_spend"))
        instance.set_prefix_silent_spend_setting(
            witness_prefix{ prefix.sp_spend });

    if (!configured("prefix.hd_private"))
        instance.set_prefix_hd_private_setting(prefix.hd.prv);

    if (!configured("prefix.hd_public"))
        instance.set_prefix_hd_public_setting(prefix.hd.pub);

    if (!configured("prefix.coin"))
        instance.set_prefix_coin_setting(prefix.coin);

    const auto forks = system::settings{ network }.forks;
    for (const auto& fork: fork_settings)
        if (!configured(fork.name))
            (instance.*fork.set)(forks.*fork.member);
}

uint32_t parser::configured_flags(const command& instance)
{
    system::forks forks{};
    for (const auto& fork: fork_settings)
        forks.*fork.member = (instance.*fork.get)();

    return chain::chain_state::configured_flags(forks);
}

void parser::select_network()
{
    chain::selection network = instance_.get_bitcoin_network_setting();
    const auto& specified = variables_[BX_NETWORK_VARIABLE];
    if (!specified.empty())
        network = specified.as<system::config::selection>();

    if (network == chain::selection::none)
        network = chain::selection::mainnet;

    instance_.set_bitcoin_network_setting(network);
    set_network_defaults(instance_, network, [this](const std::string& name)
    {
        return is_configured(name);
    });
}

bool parser::parse(std::string& out_error, std::istream& input,
    int argc, const char* argv[])
{
    try
    {
        // Must store before environment in order for commands to supercede.
        load_command_variables(input, argc, argv);

        // Don't load rest if help is specified.
        if (!get_option(BX_HELP_VARIABLE))
        {
            // Must store before configuration in order to specify the path.
            load_environment_variables(BX_ENVIRONMENT_VARIABLE_PREFIX);

            // Is lowest priority, which will cause confusion if there is
            // composition between them, which therefore should be avoided.
            /* auto file = */ load_configuration_variables(BX_CONFIG_VARIABLE);

            // Set variable defaults, send notifications and update bound vars.
            notify(variables_);
            root_paths();
            select_network();

            // Set the instance defaults from config values.
            instance_.set_defaults_from_config(variables_);
            instance_.set_variables(variables_);
            if (!instance_.initialize(out_error))
                return false;
        }
        else
        {
            help_ = true;
        }
    }
    catch (const option_exception& e)
    {
        out_error = e.what();
        return false;
    }

    return true;
}

} // namespace explorer
} // namespace libbitcoin

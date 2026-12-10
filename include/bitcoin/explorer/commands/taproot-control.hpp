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
#ifndef BX_TAPROOT_CONTROL_HPP
#define BX_TAPROOT_CONTROL_HPP

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/command.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/config/config.hpp>
#include <bitcoin/explorer/utility.hpp>

/********* GENERATED SOURCE CODE, DO NOT EDIT EXCEPT EXPERIMENTALLY **********/

namespace libbitcoin {
namespace explorer {
namespace commands {

/**
 * Various localizable strings.
 */
#define BX_TAPROOT_CONTROL_INVALID_PATH \
    "A path hash is not 32 bytes."
#define BX_TAPROOT_CONTROL_INVALID_VERSION \
    "The leaf version is not even."
#define BX_TAPROOT_CONTROL_INVALID_KEY \
    "The internal key cannot be tweaked."

/**
 * Class to implement the taproot-control command.
 */
class BCX_API taproot_control
  : public command
{
public:

    /**
     * The symbolic (not localizable) command name, lower case.
     */
    static const char* symbol()
    {
        return "taproot-control";
    }

    /**
     * Destructor.
     */
    virtual ~taproot_control()
    {
    }

    /**
     * The member symbolic (not localizable) command name, lower case.
     */
    virtual const char* name()
    {
        return taproot_control::symbol();
    }

    /**
     * The localizable command category name, upper case.
     */
    virtual const char* category()
    {
        return "TRANSACTION";
    }

    /**
     * The localizable command description.
     */
    virtual const char* description()
    {
        return "Create the BIP341 control block of a tapscript leaf for an internal EC public key, for a script path witness.";
    }

    /**
     * Load program argument definitions.
     * A value of -1 indicates that the number of instances is unlimited.
     * @return  The loaded program argument definitions.
     */
    virtual arguments_metadata& load_arguments()
    {
        return get_argument_metadata()
            .add("EC_PUBLIC_KEY", 1)
            .add("SCRIPT", 1);
    }

    /**
     * Load parameter fallbacks from file or input as appropriate.
     * @param[in]  input      The input stream for loading the parameters.
     * @param[in]  variables  The loaded variables.
     */
    virtual void load_fallbacks(std::istream& input,
        po::variables_map& variables)
    {
        load_input(get_script_argument(), "SCRIPT", variables, input);
    }

    /**
     * Load program option definitions.
     * @return  The loaded program option definitions.
     */
    virtual options_metadata& load_options()
    {
        using namespace po;
        options_description& options = get_option_metadata();
        options.add_options()
        (
            BX_HELP_VARIABLE ",h",
            value<bool>()->zero_tokens(),
            "Get a description and instructions for this command."
        )
        (
            BX_CONFIG_VARIABLE ",c",
            value<system::config::path>(),
            "The path to the configuration settings file."
        )
        (
            BX_NETWORK_VARIABLE ",n",
            value<system::config::selection>(),
            "Specify the network (mainnet|testnet3|testnet4|regtest|signet|testnet5), defaults to the configured network."
        )
        (
            "path,p",
            value<std::vector<system::config::base16>>(&option_.paths),
            "A 32 byte hash of the leaf path, from leaf to root, multiple allowed."
        )
        (
            "version,v",
            value<explorer::config::byte>(&option_.version)->default_value(192),
            "The leaf version, defaults to 192."
        )
        (
            "EC_PUBLIC_KEY",
            value<system::wallet::ec_public>(&argument_.ec_public_key)->required(),
            "The Base16 EC public key of the internal key."
        )
        (
            "SCRIPT",
            value<system::config::script>(&argument_.script),
            "The tapscript leaf. Multiple tokens must be quoted. If not specified the script is read from STDIN."
        );

        return options;
    }

    /**
     * Set variable defaults from configuration variable values.
     * @param[in]  variables  The loaded variables.
     */
    virtual void set_defaults_from_config(po::variables_map&)
    {
    }

    /**
     * Invoke the command.
     * @param[out]  output  The input stream for the command execution.
     * @param[out]  error   The input stream for the command execution.
     * @return              The appropriate console return code { -1, 0, 1 }.
     */
    virtual console_result invoke(std::ostream& output,
        std::ostream& cerr);

    /* Properties */

    /**
     * Get the value of the EC_PUBLIC_KEY argument.
     */
    virtual system::wallet::ec_public& get_ec_public_key_argument()
    {
        return argument_.ec_public_key;
    }

    /**
     * Set the value of the EC_PUBLIC_KEY argument.
     */
    virtual void set_ec_public_key_argument(
        const system::wallet::ec_public& value)
    {
        argument_.ec_public_key = value;
    }

    /**
     * Get the value of the SCRIPT argument.
     */
    virtual system::config::script& get_script_argument()
    {
        return argument_.script;
    }

    /**
     * Set the value of the SCRIPT argument.
     */
    virtual void set_script_argument(
        const system::config::script& value)
    {
        argument_.script = value;
    }

    /**
     * Get the value of the path options.
     */
    virtual std::vector<system::config::base16>& get_paths_option()
    {
        return option_.paths;
    }

    /**
     * Set the value of the path options.
     */
    virtual void set_paths_option(
        const std::vector<system::config::base16>& value)
    {
        option_.paths = value;
    }

    /**
     * Get the value of the version option.
     */
    virtual explorer::config::byte& get_version_option()
    {
        return option_.version;
    }

    /**
     * Set the value of the version option.
     */
    virtual void set_version_option(
        const explorer::config::byte& value)
    {
        option_.version = value;
    }

private:

    /**
     * Command line argument bound variables.
     * Uses cross-compiler safe constructor-based zeroize.
     * Zeroize for unit test consistency with program_options initialization.
     */
    struct argument
    {
        argument()
          : ec_public_key(),
            script()
        {
        }

        system::wallet::ec_public ec_public_key;
        system::config::script script;
    } argument_;

    /**
     * Command line option bound variables.
     * Uses cross-compiler safe constructor-based zeroize.
     * Zeroize for unit test consistency with program_options initialization.
     */
    struct option
    {
        option()
          : paths(),
            version()
        {
        }

        std::vector<system::config::base16> paths;
        explorer::config::byte version;
    } option_;
};

} // namespace commands
} // namespace explorer
} // namespace libbitcoin

#endif

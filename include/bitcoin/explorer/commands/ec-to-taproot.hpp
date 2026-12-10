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
#ifndef BX_EC_TO_TAPROOT_HPP
#define BX_EC_TO_TAPROOT_HPP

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
#define BX_EC_TO_TAPROOT_INVALID_ROOT \
    "The merkle root is not 32 bytes."
#define BX_EC_TO_TAPROOT_INVALID_KEY \
    "The internal key cannot be tweaked."

/**
 * Class to implement the ec-to-taproot command.
 */
class BCX_API ec_to_taproot
  : public command
{
public:

    /**
     * The symbolic (not localizable) command name, lower case.
     */
    static const char* symbol()
    {
        return "ec-to-taproot";
    }

    /**
     * Destructor.
     */
    virtual ~ec_to_taproot()
    {
    }

    /**
     * The member symbolic (not localizable) command name, lower case.
     */
    virtual const char* name()
    {
        return ec_to_taproot::symbol();
    }

    /**
     * The localizable command category name, upper case.
     */
    virtual const char* category()
    {
        return "WALLET";
    }

    /**
     * The localizable command description.
     */
    virtual const char* description()
    {
        return "Create a BIP341 pay-to-taproot address from an EC public key, the internal key, committed to an optional script tree merkle root.";
    }

    /**
     * Load program argument definitions.
     * A value of -1 indicates that the number of instances is unlimited.
     * @return  The loaded program argument definitions.
     */
    virtual arguments_metadata& load_arguments()
    {
        return get_argument_metadata()
            .add("prefix", 1)
            .add("EC_PUBLIC_KEY", 1);
    }

    /**
     * Load parameter fallbacks from file or input as appropriate.
     * @param[in]  input      The input stream for loading the parameters.
     * @param[in]  variables  The loaded variables.
     */
    virtual void load_fallbacks(std::istream& input,
        po::variables_map& variables)
    {
        load_input(get_ec_public_key_argument(), "EC_PUBLIC_KEY", variables, input);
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
            "root,r",
            value<system::config::base16>(&option_.root),
            "The script tree merkle root to commit to, if any."
        )
        (
            "prefix",
            value<explorer::config::witness_prefix>(&argument_.prefix),
            "The desired witness address prefix, defaults to that of the network."
        )
        (
            "EC_PUBLIC_KEY",
            value<system::wallet::ec_public>(&argument_.ec_public_key),
            "The Base16 EC public key of the internal key. If not specified the key is read from STDIN."
        );

        return options;
    }

    /**
     * Set variable defaults from configuration variable values.
     * @param[in]  variables  The loaded variables.
     */
    virtual void set_defaults_from_config(po::variables_map& variables)
    {
        const auto& argument_prefix = variables["prefix"];
        if (argument_prefix.empty() || argument_prefix.defaulted())
        {
            argument_.prefix = get_prefix_witness_setting();
        }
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
     * Get the value of the prefix argument.
     */
    virtual explorer::config::witness_prefix& get_prefix_argument()
    {
        return argument_.prefix;
    }

    /**
     * Set the value of the prefix argument.
     */
    virtual void set_prefix_argument(
        const explorer::config::witness_prefix& value)
    {
        argument_.prefix = value;
    }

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
     * Get the value of the root option.
     */
    virtual system::config::base16& get_root_option()
    {
        return option_.root;
    }

    /**
     * Set the value of the root option.
     */
    virtual void set_root_option(
        const system::config::base16& value)
    {
        option_.root = value;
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
          : prefix(),
            ec_public_key()
        {
        }

        explorer::config::witness_prefix prefix;
        system::wallet::ec_public ec_public_key;
    } argument_;

    /**
     * Command line option bound variables.
     * Uses cross-compiler safe constructor-based zeroize.
     * Zeroize for unit test consistency with program_options initialization.
     */
    struct option
    {
        option()
          : root()
        {
        }

        system::config::base16 root;
    } option_;
};

} // namespace commands
} // namespace explorer
} // namespace libbitcoin

#endif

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
#ifndef BX_SHRINCS_PUBLIC_HPP
#define BX_SHRINCS_PUBLIC_HPP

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
#define BX_SHRINCS_PUBLIC_INVALID_SECRET \
    "The secret is not 48 bytes."
#define BX_SHRINCS_PUBLIC_INVALID_DEPTH \
    "The depth of a balanced tree exceeds 64."

/**
 * Class to implement the shrincs-public command.
 */
class BCX_API shrincs_public
  : public command
{
public:

    /**
     * The symbolic (not localizable) command name, lower case.
     */
    static const char* symbol()
    {
        return "shrincs-public";
    }

    /**
     * Destructor.
     */
    virtual ~shrincs_public()
    {
    }

    /**
     * The member symbolic (not localizable) command name, lower case.
     */
    virtual const char* name()
    {
        return shrincs_public::symbol();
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
        return "Derive the SHRINCS public key of a secret, with the stateful path disabled unless depth is set.";
    }

    /**
     * Load program argument definitions.
     * A value of -1 indicates that the number of instances is unlimited.
     * @return  The loaded program argument definitions.
     */
    virtual arguments_metadata& load_arguments()
    {
        return get_argument_metadata()
            .add("SHRINCS_SECRET", 1);
    }

    /**
     * Load parameter fallbacks from file or input as appropriate.
     * @param[in]  input      The input stream for loading the parameters.
     * @param[in]  variables  The loaded variables.
     */
    virtual void load_fallbacks(std::istream& input,
        po::variables_map& variables)
    {
        load_input(get_shrincs_secret_argument(), "SHRINCS_SECRET", variables, input);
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
            "depth,d",
            value<uint8_t>(&option_.depth),
            "The depth of the stateful tree, defaults to 0, which disables the stateful path."
        )
        (
            "balanced,b",
            value<bool>(&option_.balanced)->zero_tokens(),
            "Use a balanced stateful tree, of depth up to 64, defaults to unbalanced."
        )
        (
            "SHRINCS_SECRET",
            value<system::config::base16>(&argument_.shrincs_secret),
            "The Base16 SHRINCS secret of 48 bytes. If not specified the secret is read from STDIN."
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
     * Get the value of the SHRINCS_SECRET argument.
     */
    virtual system::config::base16& get_shrincs_secret_argument()
    {
        return argument_.shrincs_secret;
    }

    /**
     * Set the value of the SHRINCS_SECRET argument.
     */
    virtual void set_shrincs_secret_argument(
        const system::config::base16& value)
    {
        argument_.shrincs_secret = value;
    }

    /**
     * Get the value of the depth option.
     */
    virtual uint8_t& get_depth_option()
    {
        return option_.depth;
    }

    /**
     * Set the value of the depth option.
     */
    virtual void set_depth_option(
        const uint8_t& value)
    {
        option_.depth = value;
    }

    /**
     * Get the value of the balanced option.
     */
    virtual bool& get_balanced_option()
    {
        return option_.balanced;
    }

    /**
     * Set the value of the balanced option.
     */
    virtual void set_balanced_option(
        const bool& value)
    {
        option_.balanced = value;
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
          : shrincs_secret()
        {
        }

        system::config::base16 shrincs_secret;
    } argument_;

    /**
     * Command line option bound variables.
     * Uses cross-compiler safe constructor-based zeroize.
     * Zeroize for unit test consistency with program_options initialization.
     */
    struct option
    {
        option()
          : depth(),
            balanced()
        {
        }

        uint8_t depth;
        bool balanced;
    } option_;
};

} // namespace commands
} // namespace explorer
} // namespace libbitcoin

#endif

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
#ifndef BX_SP_SCAN_ENCODE_HPP
#define BX_SP_SCAN_ENCODE_HPP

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
#define BX_SP_SCAN_ENCODE_UNCOMPRESSED \
    "The spend key is not compressed."
#define BX_SP_SCAN_ENCODE_INVALID \
    "The scan secret or the prefix is invalid."

/**
 * Class to implement the sp-scan-encode command.
 */
class BCX_API sp_scan_encode
  : public command
{
public:

    /**
     * The symbolic (not localizable) command name, lower case.
     */
    static const char* symbol()
    {
        return "sp-scan-encode";
    }

    /**
     * Destructor.
     */
    virtual ~sp_scan_encode()
    {
    }

    /**
     * The member symbolic (not localizable) command name, lower case.
     */
    virtual const char* name()
    {
        return sp_scan_encode::symbol();
    }

    /**
     * The localizable command category name, upper case.
     */
    virtual const char* category()
    {
        return "SILENT_PAYMENT";
    }

    /**
     * The localizable command description.
     */
    virtual const char* description()
    {
        return "Encode a silent payment scan secret and spend public key as a BIP392 spscan key, which detects but cannot spend payments.";
    }

    /**
     * Load program argument definitions.
     * A value of -1 indicates that the number of instances is unlimited.
     * @return  The loaded program argument definitions.
     */
    virtual arguments_metadata& load_arguments()
    {
        return get_argument_metadata()
            .add("SCAN_SECRET", 1)
            .add("SPEND_KEY", 1);
    }

    /**
     * Load parameter fallbacks from file or input as appropriate.
     * @param[in]  input      The input stream for loading the parameters.
     * @param[in]  variables  The loaded variables.
     */
    virtual void load_fallbacks(std::istream& input,
        po::variables_map& variables)
    {
        load_input(get_spend_key_argument(), "SPEND_KEY", variables, input);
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
            "scan_prefix,l",
            value<std::string>(&option_.scan_prefix),
            "The silent payment scan key prefix, defaults to that of the network."
        )
        (
            "SCAN_SECRET",
            value<explorer::config::ec_private>(&argument_.scan_secret)->required(),
            "The Base16 scan secret."
        )
        (
            "SPEND_KEY",
            value<system::wallet::ec_public>(&argument_.spend_key),
            "The compressed spend public key. If not specified the key is read from STDIN."
        );

        return options;
    }

    /**
     * Set variable defaults from configuration variable values.
     * @param[in]  variables  The loaded variables.
     */
    virtual void set_defaults_from_config(po::variables_map& variables)
    {
        const auto& option_scan_prefix = variables["scan_prefix"];
        if (option_scan_prefix.empty() || option_scan_prefix.defaulted())
        {
            option_.scan_prefix = get_prefix_silent_scan_setting();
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
     * Get the value of the SCAN_SECRET argument.
     */
    virtual explorer::config::ec_private& get_scan_secret_argument()
    {
        return argument_.scan_secret;
    }

    /**
     * Set the value of the SCAN_SECRET argument.
     */
    virtual void set_scan_secret_argument(
        const explorer::config::ec_private& value)
    {
        argument_.scan_secret = value;
    }

    /**
     * Get the value of the SPEND_KEY argument.
     */
    virtual system::wallet::ec_public& get_spend_key_argument()
    {
        return argument_.spend_key;
    }

    /**
     * Set the value of the SPEND_KEY argument.
     */
    virtual void set_spend_key_argument(
        const system::wallet::ec_public& value)
    {
        argument_.spend_key = value;
    }

    /**
     * Get the value of the scan_prefix option.
     */
    virtual std::string& get_scan_prefix_option()
    {
        return option_.scan_prefix;
    }

    /**
     * Set the value of the scan_prefix option.
     */
    virtual void set_scan_prefix_option(
        const std::string& value)
    {
        option_.scan_prefix = value;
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
          : scan_secret(),
            spend_key()
        {
        }

        explorer::config::ec_private scan_secret;
        system::wallet::ec_public spend_key;
    } argument_;

    /**
     * Command line option bound variables.
     * Uses cross-compiler safe constructor-based zeroize.
     * Zeroize for unit test consistency with program_options initialization.
     */
    struct option
    {
        option()
          : scan_prefix()
        {
        }

        std::string scan_prefix;
    } option_;
};

} // namespace commands
} // namespace explorer
} // namespace libbitcoin

#endif

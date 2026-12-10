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
#ifndef BX_SP_LABEL_HPP
#define BX_SP_LABEL_HPP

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
#define BX_SP_LABEL_OUT_OF_RANGE \
    "Tweak exceeds valid range."

/**
 * Class to implement the sp-label command.
 */
class BCX_API sp_label
  : public command
{
public:

    /**
     * The symbolic (not localizable) command name, lower case.
     */
    static const char* symbol()
    {
        return "sp-label";
    }

    /**
     * Destructor.
     */
    virtual ~sp_label()
    {
    }

    /**
     * The member symbolic (not localizable) command name, lower case.
     */
    virtual const char* name()
    {
        return sp_label::symbol();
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
        return "Derive the BIP352 spend key tweak of a silent payment label. Adding the tweak to the spend key yields the labeled spend key.";
    }

    /**
     * Load program argument definitions.
     * A value of -1 indicates that the number of instances is unlimited.
     * @return  The loaded program argument definitions.
     */
    virtual arguments_metadata& load_arguments()
    {
        return get_argument_metadata()
            .add("SCAN_SECRET", 1);
    }

    /**
     * Load parameter fallbacks from file or input as appropriate.
     * @param[in]  input      The input stream for loading the parameters.
     * @param[in]  variables  The loaded variables.
     */
    virtual void load_fallbacks(std::istream& input,
        po::variables_map& variables)
    {
        load_input(get_scan_secret_argument(), "SCAN_SECRET", variables, input);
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
            "label,m",
            value<uint32_t>(&option_.label),
            "The label, defaults to zero (reserved for change)."
        )
        (
            "SCAN_SECRET",
            value<explorer::config::ec_private>(&argument_.scan_secret),
            "The Base16 scan secret. If not specified the secret is read from STDIN."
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
     * Get the value of the label option.
     */
    virtual uint32_t& get_label_option()
    {
        return option_.label;
    }

    /**
     * Set the value of the label option.
     */
    virtual void set_label_option(
        const uint32_t& value)
    {
        option_.label = value;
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
          : scan_secret()
        {
        }

        explorer::config::ec_private scan_secret;
    } argument_;

    /**
     * Command line option bound variables.
     * Uses cross-compiler safe constructor-based zeroize.
     * Zeroize for unit test consistency with program_options initialization.
     */
    struct option
    {
        option()
          : label()
        {
        }

        uint32_t label;
    } option_;
};

} // namespace commands
} // namespace explorer
} // namespace libbitcoin

#endif

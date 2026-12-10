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
#ifndef BX_FETCH_TEMPLATE_HPP
#define BX_FETCH_TEMPLATE_HPP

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
 * Class to implement the fetch-template command.
 */
class BCX_API fetch_template
  : public command
{
public:

    /**
     * The symbolic (not localizable) command name, lower case.
     */
    static const char* symbol()
    {
        return "fetch-template";
    }

    /**
     * Destructor.
     */
    virtual ~fetch_template()
    {
    }

    /**
     * The member symbolic (not localizable) command name, lower case.
     */
    virtual const char* name()
    {
        return fetch_template::symbol();
    }

    /**
     * The localizable command category name, upper case.
     */
    virtual const char* category()
    {
        return "ONLINE";
    }

    /**
     * The localizable command description.
     */
    virtual const char* description()
    {
        return "Get the block template for the specified height. Requires a Libbitcoin server connection.";
    }

    /**
     * Load program argument definitions.
     * A value of -1 indicates that the number of instances is unlimited.
     * @return  The loaded program argument definitions.
     */
    virtual arguments_metadata& load_arguments()
    {
        return get_argument_metadata()
            .add("HEIGHT", 1)
            .add("server-url", 1);
    }

    /**
     * Load parameter fallbacks from file or input as appropriate.
     * @param[in]  input      The input stream for loading the parameters.
     * @param[in]  variables  The loaded variables.
     */
    virtual void load_fallbacks(std::istream&,
        po::variables_map&)
    {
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
            "txs,t",
            value<bool>(&option_.txs)->zero_tokens(),
            "Get the template transactions instead of the template."
        )
        (
            "details,d",
            value<bool>(&option_.details)->zero_tokens(),
            "Get the template transaction details instead of the template."
        )
        (
            "HEIGHT",
            value<uint32_t>(&argument_.height)->required(),
            "The height of the block template."
        )
        (
            "server-url",
            value<system::config::url>(&argument_.server_url),
            "The URL of the Libbitcoin server to use. If not specified the URL is obtained from configuration settings or defaults."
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
     * Get the value of the HEIGHT argument.
     */
    virtual uint32_t& get_height_argument()
    {
        return argument_.height;
    }

    /**
     * Set the value of the HEIGHT argument.
     */
    virtual void set_height_argument(
        const uint32_t& value)
    {
        argument_.height = value;
    }

    /**
     * Get the value of the server-url argument.
     */
    virtual system::config::url& get_server_url_argument()
    {
        return argument_.server_url;
    }

    /**
     * Set the value of the server-url argument.
     */
    virtual void set_server_url_argument(
        const system::config::url& value)
    {
        argument_.server_url = value;
    }

    /**
     * Get the value of the txs option.
     */
    virtual bool& get_txs_option()
    {
        return option_.txs;
    }

    /**
     * Set the value of the txs option.
     */
    virtual void set_txs_option(
        const bool& value)
    {
        option_.txs = value;
    }

    /**
     * Get the value of the details option.
     */
    virtual bool& get_details_option()
    {
        return option_.details;
    }

    /**
     * Set the value of the details option.
     */
    virtual void set_details_option(
        const bool& value)
    {
        option_.details = value;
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
          : height(),
            server_url()
        {
        }

        uint32_t height;
        system::config::url server_url;
    } argument_;

    /**
     * Command line option bound variables.
     * Uses cross-compiler safe constructor-based zeroize.
     * Zeroize for unit test consistency with program_options initialization.
     */
    struct option
    {
        option()
          : txs(),
            details()
        {
        }

        bool txs;
        bool details;
    } option_;
};

} // namespace commands
} // namespace explorer
} // namespace libbitcoin

#endif

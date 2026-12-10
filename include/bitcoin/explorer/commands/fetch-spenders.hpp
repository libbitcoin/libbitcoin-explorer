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
#ifndef BX_FETCH_SPENDERS_HPP
#define BX_FETCH_SPENDERS_HPP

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
 * Class to implement the fetch-spenders command.
 */
class BCX_API fetch_spenders
  : public command
{
public:

    /**
     * The symbolic (not localizable) command name, lower case.
     */
    static const char* symbol()
    {
        return "fetch-spenders";
    }

    /**
     * Destructor.
     */
    virtual ~fetch_spenders()
    {
    }

    /**
     * The member symbolic (not localizable) command name, lower case.
     */
    virtual const char* name()
    {
        return fetch_spenders::symbol();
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
        return "Get the input points of all known transactions that spend the output, confirmed or not. Requires a Libbitcoin server connection.";
    }

    /**
     * Load program argument definitions.
     * A value of -1 indicates that the number of instances is unlimited.
     * @return  The loaded program argument definitions.
     */
    virtual arguments_metadata& load_arguments()
    {
        return get_argument_metadata()
            .add("INDEX", 1)
            .add("HASH", 1)
            .add("server-url", 1);
    }

    /**
     * Load parameter fallbacks from file or input as appropriate.
     * @param[in]  input      The input stream for loading the parameters.
     * @param[in]  variables  The loaded variables.
     */
    virtual void load_fallbacks(std::istream& input,
        po::variables_map& variables)
    {
        load_input(get_hash_argument(), "HASH", variables, input);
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
            "INDEX",
            value<uint32_t>(&argument_.index)->required(),
            "The index of the output within its transaction."
        )
        (
            "HASH",
            value<system::config::hash256>(&argument_.hash),
            "The Base16 hash of the transaction of the output. If not specified the hash is read from STDIN."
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
     * Get the value of the INDEX argument.
     */
    virtual uint32_t& get_index_argument()
    {
        return argument_.index;
    }

    /**
     * Set the value of the INDEX argument.
     */
    virtual void set_index_argument(
        const uint32_t& value)
    {
        argument_.index = value;
    }

    /**
     * Get the value of the HASH argument.
     */
    virtual system::config::hash256& get_hash_argument()
    {
        return argument_.hash;
    }

    /**
     * Set the value of the HASH argument.
     */
    virtual void set_hash_argument(
        const system::config::hash256& value)
    {
        argument_.hash = value;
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

private:

    /**
     * Command line argument bound variables.
     * Uses cross-compiler safe constructor-based zeroize.
     * Zeroize for unit test consistency with program_options initialization.
     */
    struct argument
    {
        argument()
          : index(),
            hash(),
            server_url()
        {
        }

        uint32_t index;
        system::config::hash256 hash;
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
        {
        }

    } option_;
};

} // namespace commands
} // namespace explorer
} // namespace libbitcoin

#endif

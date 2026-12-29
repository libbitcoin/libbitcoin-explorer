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
#ifndef BX_FETCH_UTXO_HPP
#define BX_FETCH_UTXO_HPP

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
#define BX_FETCH_UTXO_INSUFFICIENT \
    "The unspent outputs do not cover the requested satoshi."

/**
 * Class to implement the fetch-utxo command.
 */
class BCX_API fetch_utxo
  : public command
{
public:

    /**
     * The symbolic (not localizable) command name, lower case.
     */
    static const char* symbol()
    {
        return "fetch-utxo";
    }

    /**
     * The symbolic (not localizable) former command name, lower case.
     */
    static const char* formerly()
    {
        return "get-utxo";
    }

    /**
     * Destructor.
     */
    virtual ~fetch_utxo()
    {
    }

    /**
     * The member symbolic (not localizable) command name, lower case.
     */
    virtual const char* name()
    {
        return fetch_utxo::symbol();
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
        return "Get enough unspent transaction outputs from a payment address to pay a number of satoshi. Requires a Libbitcoin server connection.";
    }

    /**
     * Load program argument definitions.
     * A value of -1 indicates that the number of instances is unlimited.
     * @return  The loaded program argument definitions.
     */
    virtual arguments_metadata& load_arguments()
    {
        return get_argument_metadata()
            .add("SATOSHI", 1)
            .add("hash", 1)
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
        load_input(get_hash_argument(), "hash", variables, input);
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
            "algorithm,a",
            value<explorer::config::algorithm>(&option_.algorithm),
            "The algorithm for unspent output selection. Options are 'greedy' and 'individual', defaults to 'greedy'."
        )
        (
            "all,A",
            value<bool>(&option_.all)->zero_tokens(),
            "Return all unspent outputs, ignoring the SATOSHI argument."
        )
        (
            "SATOSHI",
            value<uint64_t>(&argument_.satoshi)->required(),
            "The whole number of satoshi."
        )
        (
            "hash",
            value<system::config::hash256>(&argument_.hash),
            "The Base16 payments search key. If not specified the key is read from STDIN."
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
     * Get the value of the SATOSHI argument.
     */
    virtual uint64_t& get_satoshi_argument()
    {
        return argument_.satoshi;
    }

    /**
     * Set the value of the SATOSHI argument.
     */
    virtual void set_satoshi_argument(
        const uint64_t& value)
    {
        argument_.satoshi = value;
    }

    /**
     * Get the value of the hash argument.
     */
    virtual system::config::hash256& get_hash_argument()
    {
        return argument_.hash;
    }

    /**
     * Set the value of the hash argument.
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

    /**
     * Get the value of the algorithm option.
     */
    virtual explorer::config::algorithm& get_algorithm_option()
    {
        return option_.algorithm;
    }

    /**
     * Set the value of the algorithm option.
     */
    virtual void set_algorithm_option(
        const explorer::config::algorithm& value)
    {
        option_.algorithm = value;
    }

    /**
     * Get the value of the all option.
     */
    virtual bool& get_all_option()
    {
        return option_.all;
    }

    /**
     * Set the value of the all option.
     */
    virtual void set_all_option(
        const bool& value)
    {
        option_.all = value;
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
          : satoshi(),
            hash(),
            server_url()
        {
        }

        uint64_t satoshi;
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
          : algorithm(),
            all()
        {
        }

        explorer::config::algorithm algorithm;
        bool all;
    } option_;
};

} // namespace commands
} // namespace explorer
} // namespace libbitcoin

#endif

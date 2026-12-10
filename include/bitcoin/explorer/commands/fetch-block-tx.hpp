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
#ifndef BX_FETCH_BLOCK_TX_HPP
#define BX_FETCH_BLOCK_TX_HPP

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
 * Class to implement the fetch-block-tx command.
 */
class BCX_API fetch_block_tx
  : public command
{
public:

    /**
     * The symbolic (not localizable) command name, lower case.
     */
    static const char* symbol()
    {
        return "fetch-block-tx";
    }

    /**
     * Destructor.
     */
    virtual ~fetch_block_tx()
    {
    }

    /**
     * The member symbolic (not localizable) command name, lower case.
     */
    virtual const char* name()
    {
        return fetch_block_tx::symbol();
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
        return "Get the transaction at the specified position of the block from the specified hash or height. Height is ignored if both are specified. Requires a Libbitcoin server connection.";
    }

    /**
     * Load program argument definitions.
     * A value of -1 indicates that the number of instances is unlimited.
     * @return  The loaded program argument definitions.
     */
    virtual arguments_metadata& load_arguments()
    {
        return get_argument_metadata()
            .add("POSITION", 1)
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
            "hash,s",
            value<system::config::hash256>(&option_.hash),
            "The Base16 block hash."
        )
        (
            "height,t",
            value<uint32_t>(&option_.height),
            "The block height."
        )
        (
            "candidate,a",
            value<bool>(&option_.candidate)->zero_tokens(),
            "Use the candidate chain for the height, defaults to the confirmed chain."
        )
        (
            "witness,w",
            value<bool>(&option_.witness)->zero_tokens(),
            "Include witness as applicable."
        )
        (
            "POSITION",
            value<uint32_t>(&argument_.position)->required(),
            "The position of the transaction within the block, zero for the coinbase."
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
     * Get the value of the POSITION argument.
     */
    virtual uint32_t& get_position_argument()
    {
        return argument_.position;
    }

    /**
     * Set the value of the POSITION argument.
     */
    virtual void set_position_argument(
        const uint32_t& value)
    {
        argument_.position = value;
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
     * Get the value of the hash option.
     */
    virtual system::config::hash256& get_hash_option()
    {
        return option_.hash;
    }

    /**
     * Set the value of the hash option.
     */
    virtual void set_hash_option(
        const system::config::hash256& value)
    {
        option_.hash = value;
    }

    /**
     * Get the value of the height option.
     */
    virtual uint32_t& get_height_option()
    {
        return option_.height;
    }

    /**
     * Set the value of the height option.
     */
    virtual void set_height_option(
        const uint32_t& value)
    {
        option_.height = value;
    }

    /**
     * Get the value of the candidate option.
     */
    virtual bool& get_candidate_option()
    {
        return option_.candidate;
    }

    /**
     * Set the value of the candidate option.
     */
    virtual void set_candidate_option(
        const bool& value)
    {
        option_.candidate = value;
    }

    /**
     * Get the value of the witness option.
     */
    virtual bool& get_witness_option()
    {
        return option_.witness;
    }

    /**
     * Set the value of the witness option.
     */
    virtual void set_witness_option(
        const bool& value)
    {
        option_.witness = value;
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
          : position(),
            server_url()
        {
        }

        uint32_t position;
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
          : hash(),
            height(),
            candidate(),
            witness()
        {
        }

        system::config::hash256 hash;
        uint32_t height;
        bool candidate;
        bool witness;
    } option_;
};

} // namespace commands
} // namespace explorer
} // namespace libbitcoin

#endif

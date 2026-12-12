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
#ifndef BX_SHRINCS_SIGN_HPP
#define BX_SHRINCS_SIGN_HPP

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
#define BX_SHRINCS_SIGN_INDEX_OUT_OF_RANGE \
    "The index does not refer to an existing input."
#define BX_SHRINCS_SIGN_PREVOUTS \
    "The signature requires the previous output of each input."
#define BX_SHRINCS_SIGN_INVALID_SECRET \
    "The secret is not 48 bytes."
#define BX_SHRINCS_SIGN_INVALID_SIGN_TYPE \
    "The default sign type requires tapscript."
#define BX_SHRINCS_SIGN_FAILED \
    "The signing operation failed."
#define BX_SHRINCS_SIGN_STATEFUL \
    "The depth is not valid or the count exceeds the leaves of the tree."

/**
 * Class to implement the shrincs-sign command.
 */
class BCX_API shrincs_sign
  : public command
{
public:

    /**
     * The symbolic (not localizable) command name, lower case.
     */
    static const char* symbol()
    {
        return "shrincs-sign";
    }

    /**
     * Destructor.
     */
    virtual ~shrincs_sign()
    {
    }

    /**
     * The member symbolic (not localizable) command name, lower case.
     */
    virtual const char* name()
    {
        return shrincs_sign::symbol();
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
        return "Create a SHRINCS endorsement for a script tree leaf of a transaction input, of leaf version 0xc2 unless tapscript is set, stateless unless depth is set.";
    }

    /**
     * Load program argument definitions.
     * A value of -1 indicates that the number of instances is unlimited.
     * @return  The loaded program argument definitions.
     */
    virtual arguments_metadata& load_arguments()
    {
        return get_argument_metadata()
            .add("SHRINCS_SECRET", 1)
            .add("CONTRACT", 1)
            .add("TRANSACTION", 1);
    }

    /**
     * Load parameter fallbacks from file or input as appropriate.
     * @param[in]  input      The input stream for loading the parameters.
     * @param[in]  variables  The loaded variables.
     */
    virtual void load_fallbacks(std::istream& input,
        po::variables_map& variables)
    {
        load_input(get_transaction_argument(), "TRANSACTION", variables, input);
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
            "anyone,a",
            value<bool>(&option_.anyone)->zero_tokens(),
            "Modify signature hashing so that other inputs are ignored."
        )
        (
            "index,i",
            value<uint32_t>(&option_.index),
            "The ordinal position of the input within the transaction, defaults to 0."
        )
        (
            "sign_type,s",
            value<explorer::config::sighash>(&option_.sign_type),
            "A token that indicates how the transaction should be hashed for signing. Options are 'all', 'none', and 'single', and with tapscript 'default', defaults to 'all'."
        )
        (
            "prevout,p",
            value<std::vector<system::config::output>>(&option_.prevouts),
            "The previous output of each input, in input order, encoded as SCRIPT:SATOSHI, which the signature commits to."
        )
        (
            "depth,d",
            value<uint8_t>(&option_.depth),
            "The depth of the stateful tree of the key, defaults to 0, which signs statelessly."
        )
        (
            "balanced,b",
            value<bool>(&option_.balanced)->zero_tokens(),
            "Use a balanced stateful tree, of depth up to 64, defaults to unbalanced."
        )
        (
            "count,u",
            value<uint64_t>(&option_.count),
            "The number of stateful signatures previously created by the key, which selects the signing leaf, defaults to 0. Never sign twice with one count, which allows forgery."
        )
        (
            "tapscript,t",
            value<bool>(&option_.tapscript)->zero_tokens(),
            "Sign for a leaf version 0xc0 leaf, where the default sign type omits the sign type byte."
        )
        (
            "SHRINCS_SECRET",
            value<system::config::base16>(&argument_.shrincs_secret)->required(),
            "The Base16 SHRINCS secret of 48 bytes."
        )
        (
            "CONTRACT",
            value<system::config::script>(&argument_.contract)->required(),
            "The script tree leaf of the input. Multiple tokens must be quoted."
        )
        (
            "TRANSACTION",
            value<system::config::transaction>(&argument_.transaction),
            "The Base16 transaction. If not specified the transaction is read from STDIN."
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
     * Get the value of the CONTRACT argument.
     */
    virtual system::config::script& get_contract_argument()
    {
        return argument_.contract;
    }

    /**
     * Set the value of the CONTRACT argument.
     */
    virtual void set_contract_argument(
        const system::config::script& value)
    {
        argument_.contract = value;
    }

    /**
     * Get the value of the TRANSACTION argument.
     */
    virtual system::config::transaction& get_transaction_argument()
    {
        return argument_.transaction;
    }

    /**
     * Set the value of the TRANSACTION argument.
     */
    virtual void set_transaction_argument(
        const system::config::transaction& value)
    {
        argument_.transaction = value;
    }

    /**
     * Get the value of the anyone option.
     */
    virtual bool& get_anyone_option()
    {
        return option_.anyone;
    }

    /**
     * Set the value of the anyone option.
     */
    virtual void set_anyone_option(
        const bool& value)
    {
        option_.anyone = value;
    }

    /**
     * Get the value of the index option.
     */
    virtual uint32_t& get_index_option()
    {
        return option_.index;
    }

    /**
     * Set the value of the index option.
     */
    virtual void set_index_option(
        const uint32_t& value)
    {
        option_.index = value;
    }

    /**
     * Get the value of the sign_type option.
     */
    virtual explorer::config::sighash& get_sign_type_option()
    {
        return option_.sign_type;
    }

    /**
     * Set the value of the sign_type option.
     */
    virtual void set_sign_type_option(
        const explorer::config::sighash& value)
    {
        option_.sign_type = value;
    }

    /**
     * Get the value of the prevout options.
     */
    virtual std::vector<system::config::output>& get_prevouts_option()
    {
        return option_.prevouts;
    }

    /**
     * Set the value of the prevout options.
     */
    virtual void set_prevouts_option(
        const std::vector<system::config::output>& value)
    {
        option_.prevouts = value;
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

    /**
     * Get the value of the count option.
     */
    virtual uint64_t& get_count_option()
    {
        return option_.count;
    }

    /**
     * Set the value of the count option.
     */
    virtual void set_count_option(
        const uint64_t& value)
    {
        option_.count = value;
    }

    /**
     * Get the value of the tapscript option.
     */
    virtual bool& get_tapscript_option()
    {
        return option_.tapscript;
    }

    /**
     * Set the value of the tapscript option.
     */
    virtual void set_tapscript_option(
        const bool& value)
    {
        option_.tapscript = value;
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
          : shrincs_secret(),
            contract(),
            transaction()
        {
        }

        system::config::base16 shrincs_secret;
        system::config::script contract;
        system::config::transaction transaction;
    } argument_;

    /**
     * Command line option bound variables.
     * Uses cross-compiler safe constructor-based zeroize.
     * Zeroize for unit test consistency with program_options initialization.
     */
    struct option
    {
        option()
          : anyone(),
            index(),
            sign_type(),
            prevouts(),
            depth(),
            balanced(),
            count(),
            tapscript()
        {
        }

        bool anyone;
        uint32_t index;
        explorer::config::sighash sign_type;
        std::vector<system::config::output> prevouts;
        uint8_t depth;
        bool balanced;
        uint64_t count;
        bool tapscript;
    } option_;
};

} // namespace commands
} // namespace explorer
} // namespace libbitcoin

#endif

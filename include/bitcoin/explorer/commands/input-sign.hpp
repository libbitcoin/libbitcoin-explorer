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
#ifndef BX_INPUT_SIGN_HPP
#define BX_INPUT_SIGN_HPP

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
#define BX_INPUT_SIGN_INDEX_OUT_OF_RANGE \
    "The index does not refer to an existing input."
#define BX_INPUT_SIGN_PREVOUTS \
    "A taproot signature requires the previous output of each input."
#define BX_INPUT_SIGN_INVALID_ROOT \
    "The merkle root is not 32 bytes."
#define BX_INPUT_SIGN_INVALID_AUXILIARY \
    "The auxiliary randomness is not 32 bytes."
#define BX_INPUT_SIGN_FAILED \
    "The signing operation failed."

/**
 * Class to implement the input-sign command.
 */
class BCX_API input_sign
  : public command
{
public:

    /**
     * The symbolic (not localizable) command name, lower case.
     */
    static const char* symbol()
    {
        return "input-sign";
    }

    /**
     * The symbolic (not localizable) former command name, lower case.
     */
    static const char* formerly()
    {
        return "sign-input";
    }

    /**
     * Destructor.
     */
    virtual ~input_sign()
    {
    }

    /**
     * The member symbolic (not localizable) command name, lower case.
     */
    virtual const char* name()
    {
        return input_sign::symbol();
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
        return "Create an endorsement for a transaction input.";
    }

    /**
     * Load program argument definitions.
     * A value of -1 indicates that the number of instances is unlimited.
     * @return  The loaded program argument definitions.
     */
    virtual arguments_metadata& load_arguments()
    {
        return get_argument_metadata()
            .add("EC_PRIVATE_KEY", 1)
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
            "segwit,w",
            value<bool>(&option_.segwit)->zero_tokens(),
            "Sign a version 0 witness input (BIP143). The CONTRACT is then the script code, such as the pay-to-public-key-hash script of a P2WPKH key hash."
        )
        (
            "sign_type,s",
            value<explorer::config::sighash>(&option_.sign_type),
            "A token that indicates how the transaction should be hashed for signing. Options are 'default' (taproot only), 'all', 'none', and 'single', defaults to 'all'."
        )
        (
            "value,v",
            value<uint64_t>(&option_.value),
            "The satoshi value of the previous output, which a version 0 witness endorsement commits to, defaults to 0."
        )
        (
            "taproot,t",
            value<bool>(&option_.taproot)->zero_tokens(),
            "Sign a taproot input (BIP341) with a Schnorr signature. The CONTRACT is then the tapscript leaf of a script path spend, or empty for a key path spend with the internal key."
        )
        (
            "prevout,p",
            value<std::vector<system::config::output>>(&option_.prevouts),
            "The previous output of each input, in input order, encoded as SCRIPT:SATOSHI, which a taproot signature commits to."
        )
        (
            "root,r",
            value<system::config::base16>(&option_.root),
            "The script tree merkle root committed by a taproot key path output, if any."
        )
        (
            "auxiliary,x",
            value<system::config::base16>(&option_.auxiliary),
            "The 32 bytes of auxiliary randomness of a taproot signature, defaults to zero."
        )
        (
            "EC_PRIVATE_KEY",
            value<explorer::config::ec_private>(&argument_.ec_private_key)->required(),
            "The Base16 EC private key to sign with."
        )
        (
            "CONTRACT",
            value<system::config::script>(&argument_.contract)->required(),
            "The previous output script to use in signing. Multiple tokens must be quoted."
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
     * Get the value of the EC_PRIVATE_KEY argument.
     */
    virtual explorer::config::ec_private& get_ec_private_key_argument()
    {
        return argument_.ec_private_key;
    }

    /**
     * Set the value of the EC_PRIVATE_KEY argument.
     */
    virtual void set_ec_private_key_argument(
        const explorer::config::ec_private& value)
    {
        argument_.ec_private_key = value;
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
     * Get the value of the segwit option.
     */
    virtual bool& get_segwit_option()
    {
        return option_.segwit;
    }

    /**
     * Set the value of the segwit option.
     */
    virtual void set_segwit_option(
        const bool& value)
    {
        option_.segwit = value;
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
     * Get the value of the value option.
     */
    virtual uint64_t& get_value_option()
    {
        return option_.value;
    }

    /**
     * Set the value of the value option.
     */
    virtual void set_value_option(
        const uint64_t& value)
    {
        option_.value = value;
    }

    /**
     * Get the value of the taproot option.
     */
    virtual bool& get_taproot_option()
    {
        return option_.taproot;
    }

    /**
     * Set the value of the taproot option.
     */
    virtual void set_taproot_option(
        const bool& value)
    {
        option_.taproot = value;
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

    /**
     * Get the value of the auxiliary option.
     */
    virtual system::config::base16& get_auxiliary_option()
    {
        return option_.auxiliary;
    }

    /**
     * Set the value of the auxiliary option.
     */
    virtual void set_auxiliary_option(
        const system::config::base16& value)
    {
        option_.auxiliary = value;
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
          : ec_private_key(),
            contract(),
            transaction()
        {
        }

        explorer::config::ec_private ec_private_key;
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
            segwit(),
            sign_type(),
            value(),
            taproot(),
            prevouts(),
            root(),
            auxiliary()
        {
        }

        bool anyone;
        uint32_t index;
        bool segwit;
        explorer::config::sighash sign_type;
        uint64_t value;
        bool taproot;
        std::vector<system::config::output> prevouts;
        system::config::base16 root;
        system::config::base16 auxiliary;
    } option_;
};

} // namespace commands
} // namespace explorer
} // namespace libbitcoin

#endif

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
#ifndef BX_DSC_DERIVE_HPP
#define BX_DSC_DERIVE_HPP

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
#define BX_DSC_DERIVE_INVALID \
    "The descriptor is invalid."
#define BX_DSC_DERIVE_FAILED \
    "The descriptor cannot be derived at the index."
#define BX_DSC_DERIVE_SILENT \
    "A silent payment descriptor has no output scripts."

/**
 * Class to implement the dsc-derive command.
 */
class BCX_API dsc_derive
  : public command
{
public:

    /**
     * The symbolic (not localizable) command name, lower case.
     */
    static const char* symbol()
    {
        return "dsc-derive";
    }

    /**
     * Destructor.
     */
    virtual ~dsc_derive()
    {
    }

    /**
     * The member symbolic (not localizable) command name, lower case.
     */
    virtual const char* name()
    {
        return dsc_derive::symbol();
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
        return "Derive the output scripts of a BIP380 output script descriptor, as JSON with the index, script and address (if any) of each. A ranged descriptor is derived at each of count indexes, an unranged descriptor once.";
    }

    /**
     * Load program argument definitions.
     * A value of -1 indicates that the number of instances is unlimited.
     * @return  The loaded program argument definitions.
     */
    virtual arguments_metadata& load_arguments()
    {
        return get_argument_metadata()
            .add("DESCRIPTOR", 1);
    }

    /**
     * Load parameter fallbacks from file or input as appropriate.
     * @param[in]  input      The input stream for loading the parameters.
     * @param[in]  variables  The loaded variables.
     */
    virtual void load_fallbacks(std::istream& input,
        po::variables_map& variables)
    {
        load_input(get_descriptor_argument(), "DESCRIPTOR", variables, input);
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
            "index,i",
            value<uint32_t>(&option_.index),
            "The first index of a ranged descriptor, defaults to 0."
        )
        (
            "count,n",
            value<uint32_t>(&option_.count)->default_value(1),
            "The number of indexes of a ranged descriptor, defaults to 1."
        )
        (
            "secret_version,s",
            value<uint32_t>(&option_.secret_version)->default_value(76066276),
            "The HD private key version of the network, defaults to 76066276."
        )
        (
            "public_version,v",
            value<uint32_t>(&option_.public_version)->default_value(76067358),
            "The HD public key version of the network, defaults to 76067358."
        )
        (
            "key_version,k",
            value<explorer::config::byte>(&option_.key_version)->default_value(0),
            "The pay-to-public-key-hash address version of the network, defaults to 0."
        )
        (
            "script_version,r",
            value<explorer::config::byte>(&option_.script_version)->default_value(5),
            "The pay-to-script-hash address version of the network, defaults to 5."
        )
        (
            "prefix,x",
            value<explorer::config::witness_prefix>(&option_.prefix)->default_value({ "bc" }),
            "The witness address prefix of the network, defaults to 'bc'."
        )
        (
            "wif_version,w",
            value<explorer::config::byte>(&option_.wif_version)->default_value(128),
            "The WIF key version of the network, defaults to 128."
        )
        (
            "silent_prefix,l",
            value<explorer::config::witness_prefix>(&option_.silent_prefix)->default_value({ "sp" }),
            "The silent payment address prefix of the network, defaults to 'sp'."
        )
        (
            "scan_prefix,a",
            value<explorer::config::witness_prefix>(&option_.scan_prefix)->default_value({ "spscan" }),
            "The silent payment scan key prefix of the network, defaults to 'spscan'."
        )
        (
            "spend_prefix,d",
            value<explorer::config::witness_prefix>(&option_.spend_prefix)->default_value({ "spspend" }),
            "The silent payment spend key prefix of the network, defaults to 'spspend'."
        )
        (
            "DESCRIPTOR",
            value<explorer::config::descriptor>(&argument_.descriptor),
            "The descriptor. If not specified the descriptor is read from STDIN."
        );

        return options;
    }

    /**
     * Set variable defaults from configuration variable values.
     * @param[in]  variables  The loaded variables.
     */
    virtual void set_defaults_from_config(po::variables_map& variables)
    {
        const auto& option_secret_version = variables["secret_version"];
        const auto& option_secret_version_config = variables["wallet.hd_secret_version"];
        if (option_secret_version.defaulted() && !option_secret_version_config.defaulted())
        {
            option_.secret_version = option_secret_version_config.as<uint32_t>();
        }

        const auto& option_public_version = variables["public_version"];
        const auto& option_public_version_config = variables["wallet.hd_public_version"];
        if (option_public_version.defaulted() && !option_public_version_config.defaulted())
        {
            option_.public_version = option_public_version_config.as<uint32_t>();
        }

        const auto& option_key_version = variables["key_version"];
        const auto& option_key_version_config = variables["wallet.pay_to_public_key_hash_version"];
        if (option_key_version.defaulted() && !option_key_version_config.defaulted())
        {
            option_.key_version = option_key_version_config.as<explorer::config::byte>();
        }

        const auto& option_script_version = variables["script_version"];
        const auto& option_script_version_config = variables["wallet.pay_to_script_hash_version"];
        if (option_script_version.defaulted() && !option_script_version_config.defaulted())
        {
            option_.script_version = option_script_version_config.as<explorer::config::byte>();
        }

        const auto& option_prefix = variables["prefix"];
        const auto& option_prefix_config = variables["wallet.witness_address_prefix"];
        if (option_prefix.defaulted() && !option_prefix_config.defaulted())
        {
            option_.prefix = option_prefix_config.as<explorer::config::witness_prefix>();
        }

        const auto& option_wif_version = variables["wif_version"];
        const auto& option_wif_version_config = variables["wallet.wif_version"];
        if (option_wif_version.defaulted() && !option_wif_version_config.defaulted())
        {
            option_.wif_version = option_wif_version_config.as<explorer::config::byte>();
        }

        const auto& option_silent_prefix = variables["silent_prefix"];
        const auto& option_silent_prefix_config = variables["wallet.silent_payment_prefix"];
        if (option_silent_prefix.defaulted() && !option_silent_prefix_config.defaulted())
        {
            option_.silent_prefix = option_silent_prefix_config.as<explorer::config::witness_prefix>();
        }

        const auto& option_scan_prefix = variables["scan_prefix"];
        const auto& option_scan_prefix_config = variables["wallet.silent_payment_scan_prefix"];
        if (option_scan_prefix.defaulted() && !option_scan_prefix_config.defaulted())
        {
            option_.scan_prefix = option_scan_prefix_config.as<explorer::config::witness_prefix>();
        }

        const auto& option_spend_prefix = variables["spend_prefix"];
        const auto& option_spend_prefix_config = variables["wallet.silent_payment_spend_prefix"];
        if (option_spend_prefix.defaulted() && !option_spend_prefix_config.defaulted())
        {
            option_.spend_prefix = option_spend_prefix_config.as<explorer::config::witness_prefix>();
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
     * Get the value of the DESCRIPTOR argument.
     */
    virtual explorer::config::descriptor& get_descriptor_argument()
    {
        return argument_.descriptor;
    }

    /**
     * Set the value of the DESCRIPTOR argument.
     */
    virtual void set_descriptor_argument(
        const explorer::config::descriptor& value)
    {
        argument_.descriptor = value;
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
     * Get the value of the count option.
     */
    virtual uint32_t& get_count_option()
    {
        return option_.count;
    }

    /**
     * Set the value of the count option.
     */
    virtual void set_count_option(
        const uint32_t& value)
    {
        option_.count = value;
    }

    /**
     * Get the value of the secret_version option.
     */
    virtual uint32_t& get_secret_version_option()
    {
        return option_.secret_version;
    }

    /**
     * Set the value of the secret_version option.
     */
    virtual void set_secret_version_option(
        const uint32_t& value)
    {
        option_.secret_version = value;
    }

    /**
     * Get the value of the public_version option.
     */
    virtual uint32_t& get_public_version_option()
    {
        return option_.public_version;
    }

    /**
     * Set the value of the public_version option.
     */
    virtual void set_public_version_option(
        const uint32_t& value)
    {
        option_.public_version = value;
    }

    /**
     * Get the value of the key_version option.
     */
    virtual explorer::config::byte& get_key_version_option()
    {
        return option_.key_version;
    }

    /**
     * Set the value of the key_version option.
     */
    virtual void set_key_version_option(
        const explorer::config::byte& value)
    {
        option_.key_version = value;
    }

    /**
     * Get the value of the script_version option.
     */
    virtual explorer::config::byte& get_script_version_option()
    {
        return option_.script_version;
    }

    /**
     * Set the value of the script_version option.
     */
    virtual void set_script_version_option(
        const explorer::config::byte& value)
    {
        option_.script_version = value;
    }

    /**
     * Get the value of the prefix option.
     */
    virtual explorer::config::witness_prefix& get_prefix_option()
    {
        return option_.prefix;
    }

    /**
     * Set the value of the prefix option.
     */
    virtual void set_prefix_option(
        const explorer::config::witness_prefix& value)
    {
        option_.prefix = value;
    }

    /**
     * Get the value of the wif_version option.
     */
    virtual explorer::config::byte& get_wif_version_option()
    {
        return option_.wif_version;
    }

    /**
     * Set the value of the wif_version option.
     */
    virtual void set_wif_version_option(
        const explorer::config::byte& value)
    {
        option_.wif_version = value;
    }

    /**
     * Get the value of the silent_prefix option.
     */
    virtual explorer::config::witness_prefix& get_silent_prefix_option()
    {
        return option_.silent_prefix;
    }

    /**
     * Set the value of the silent_prefix option.
     */
    virtual void set_silent_prefix_option(
        const explorer::config::witness_prefix& value)
    {
        option_.silent_prefix = value;
    }

    /**
     * Get the value of the scan_prefix option.
     */
    virtual explorer::config::witness_prefix& get_scan_prefix_option()
    {
        return option_.scan_prefix;
    }

    /**
     * Set the value of the scan_prefix option.
     */
    virtual void set_scan_prefix_option(
        const explorer::config::witness_prefix& value)
    {
        option_.scan_prefix = value;
    }

    /**
     * Get the value of the spend_prefix option.
     */
    virtual explorer::config::witness_prefix& get_spend_prefix_option()
    {
        return option_.spend_prefix;
    }

    /**
     * Set the value of the spend_prefix option.
     */
    virtual void set_spend_prefix_option(
        const explorer::config::witness_prefix& value)
    {
        option_.spend_prefix = value;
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
          : descriptor()
        {
        }

        explorer::config::descriptor descriptor;
    } argument_;

    /**
     * Command line option bound variables.
     * Uses cross-compiler safe constructor-based zeroize.
     * Zeroize for unit test consistency with program_options initialization.
     */
    struct option
    {
        option()
          : index(),
            count(),
            secret_version(),
            public_version(),
            key_version(),
            script_version(),
            prefix(),
            wif_version(),
            silent_prefix(),
            scan_prefix(),
            spend_prefix()
        {
        }

        uint32_t index;
        uint32_t count;
        uint32_t secret_version;
        uint32_t public_version;
        explorer::config::byte key_version;
        explorer::config::byte script_version;
        explorer::config::witness_prefix prefix;
        explorer::config::byte wif_version;
        explorer::config::witness_prefix silent_prefix;
        explorer::config::witness_prefix scan_prefix;
        explorer::config::witness_prefix spend_prefix;
    } option_;
};

} // namespace commands
} // namespace explorer
} // namespace libbitcoin

#endif

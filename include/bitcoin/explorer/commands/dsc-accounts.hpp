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
#ifndef BX_DSC_ACCOUNTS_HPP
#define BX_DSC_ACCOUNTS_HPP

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
#define BX_DSC_ACCOUNTS_INVALID \
    "The input is not a BIP39 mnemonic, an Electrum standard or witness mnemonic, or a single key HD key of the network."

/**
 * Class to implement the dsc-accounts command.
 */
class BCX_API dsc_accounts
  : public command
{
public:

    /**
     * The symbolic (not localizable) command name, lower case.
     */
    static const char* symbol()
    {
        return "dsc-accounts";
    }

    /**
     * Destructor.
     */
    virtual ~dsc_accounts()
    {
    }

    /**
     * The member symbolic (not localizable) command name, lower case.
     */
    virtual const char* name()
    {
        return dsc_accounts::symbol();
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
        return "List the watch-only accounts that a BIP39 or Electrum mnemonic, or a HD (BIP32 or SLIP-132) key, may represent, as JSON with the receive and change descriptors of each. A BIP39 mnemonic yields its BIP44, BIP49, BIP84 and BIP86 accounts, an Electrum mnemonic its own account, a SLIP-132 key its own script type and a BIP32 key each single key script type. Account discovery requires the chain and is not performed.";
    }

    /**
     * Load program argument definitions.
     * A value of -1 indicates that the number of instances is unlimited.
     * @return  The loaded program argument definitions.
     */
    virtual arguments_metadata& load_arguments()
    {
        return get_argument_metadata()
            .add("WORD", -1);
    }

    /**
     * Load parameter fallbacks from file or input as appropriate.
     * @param[in]  input      The input stream for loading the parameters.
     * @param[in]  variables  The loaded variables.
     */
    virtual void load_fallbacks(std::istream& input,
        po::variables_map& variables)
    {
        load_input(get_words_argument(), "WORD", variables, input);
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
            "account,a",
            value<uint32_t>(&option_.account),
            "The account index of a BIP39 mnemonic, defaults to 0."
        )
        (
            "coin,o",
            value<uint32_t>(&option_.coin)->default_value(0),
            "The BIP44 coin type, defaults to 0."
        )
        (
            "passphrase,p",
            value<std::string>(&option_.passphrase),
            "An optional passphrase for a mnemonic."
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
            "WORD",
            value<std::vector<std::string>>(&argument_.words),
            "The words of a mnemonic, or a single HD public or private key. If not specified the words are read from STDIN."
        );

        return options;
    }

    /**
     * Set variable defaults from configuration variable values.
     * @param[in]  variables  The loaded variables.
     */
    virtual void set_defaults_from_config(po::variables_map& variables)
    {
        const auto& option_coin = variables["coin"];
        const auto& option_coin_config = variables["wallet.coin_type"];
        if (option_coin.defaulted() && !option_coin_config.defaulted())
        {
            option_.coin = option_coin_config.as<uint32_t>();
        }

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
     * Get the value of the WORD arguments.
     */
    virtual std::vector<std::string>& get_words_argument()
    {
        return argument_.words;
    }

    /**
     * Set the value of the WORD arguments.
     */
    virtual void set_words_argument(
        const std::vector<std::string>& value)
    {
        argument_.words = value;
    }

    /**
     * Get the value of the account option.
     */
    virtual uint32_t& get_account_option()
    {
        return option_.account;
    }

    /**
     * Set the value of the account option.
     */
    virtual void set_account_option(
        const uint32_t& value)
    {
        option_.account = value;
    }

    /**
     * Get the value of the coin option.
     */
    virtual uint32_t& get_coin_option()
    {
        return option_.coin;
    }

    /**
     * Set the value of the coin option.
     */
    virtual void set_coin_option(
        const uint32_t& value)
    {
        option_.coin = value;
    }

    /**
     * Get the value of the passphrase option.
     */
    virtual std::string& get_passphrase_option()
    {
        return option_.passphrase;
    }

    /**
     * Set the value of the passphrase option.
     */
    virtual void set_passphrase_option(
        const std::string& value)
    {
        option_.passphrase = value;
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

private:

    /**
     * Command line argument bound variables.
     * Uses cross-compiler safe constructor-based zeroize.
     * Zeroize for unit test consistency with program_options initialization.
     */
    struct argument
    {
        argument()
          : words()
        {
        }

        std::vector<std::string> words;
    } argument_;

    /**
     * Command line option bound variables.
     * Uses cross-compiler safe constructor-based zeroize.
     * Zeroize for unit test consistency with program_options initialization.
     */
    struct option
    {
        option()
          : account(),
            coin(),
            passphrase(),
            secret_version(),
            public_version()
        {
        }

        uint32_t account;
        uint32_t coin;
        std::string passphrase;
        uint32_t secret_version;
        uint32_t public_version;
    } option_;
};

} // namespace commands
} // namespace explorer
} // namespace libbitcoin

#endif

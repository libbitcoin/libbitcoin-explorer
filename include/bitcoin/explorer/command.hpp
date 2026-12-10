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
#ifndef BX_COMMAND_HPP
#define BX_COMMAND_HPP

#include <filesystem>
#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/config/config.hpp>
#include <bitcoin/explorer/utility.hpp>

/********* GENERATED SOURCE CODE, DO NOT EDIT EXCEPT EXPERIMENTALLY **********/

namespace libbitcoin {
namespace explorer {

#define BX_PROGRAM_NAME "bx"
#define BX_HELP_VARIABLE "help"
#define BX_CONFIG_VARIABLE "config"
/**
 * Base class for definition of each Bitcoin Explorer command.
 */
class BCX_API command
{
public:

    /**
     * The symbolic (not localizable) command name, lower case.
     */
    static const char* symbol()
    {
        return "not-implemented";
    }

    /**
     * Destructor.
     */
    virtual ~command()
    {
    }

    LCOV_EXCL_START("Overridden by every generated command.")
    /**
     * The symbolic (not localizable) command name, lower case.
     * @return  Example: "fetch-transaction"
     */
    virtual const char* name()
    {
        return symbol();
    }

    /**
     * The localizable command category name, upper case.
     * @return  Example: "ONLINE"
     */
    virtual const char* category()
    {
        return "not-implemented";
    }

    /**
     * The localizable command description.
     * @return  Example: "Get transactions by hash."
     */
    virtual const char* description()
    {
        return "not-implemented";
    }

    LCOV_EXCL_STOP()
    /**
     * Declare whether the command has been obsoleted.
     * @return  True if the command is obsolete
     */
    virtual bool obsolete()
    {
        return false;
    }

    /**
     * Determines if STDIN is required to be raw.
     * @return  True if the type of the STDIN argument is primitive::raw.
     */
    virtual bool requires_raw_input()
    {
        return false;
    }

    /**
     * Determines if STDOUT is required to be raw.
     * @return  True if the type of the STDOUT argument is primitive::raw.
     */
    virtual bool requires_raw_output()
    {
        return false;
    }

    LCOV_EXCL_START("Overridden by every generated command.")
    /**
     * Invoke the command.
     * @param[out]  output  The input stream for the command execution.
     * @param[out]  error   The input stream for the command execution.
     * @return              The appropriate console return code { -1, 0, 1 }.
     */
    virtual console_result invoke(std::ostream&,
        std::ostream&)
    {
        return console_result::failure;
    }

    /**
     * Load command argument definitions.
     * A value of -1 indicates that the number of instances is unlimited.
     * @return  The loaded argument definitions.
     */
    virtual arguments_metadata& load_arguments()
    {
        return argument_metadata_;
    }

    LCOV_EXCL_STOP()
    /**
     * Load environment variable definitions.
     * @param[out] definitions  The defined program argument definitions.
     */
    virtual void load_environment(options_metadata& definitions)
    {
        using namespace po;
        definitions.add_options()
        (
            /* This composes with the command line options. */
            BX_CONFIG_VARIABLE,
            value<system::config::path>()->composing(),
            "The path to the configuration settings file."
        );
    }

    LCOV_EXCL_START("Overridden by every generated command.")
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
     * Load command option definitions.
     * @return  The loaded option definitions.
     */
    virtual options_metadata& load_options()
    {
        return option_metadata_;
    }

    LCOV_EXCL_STOP()
    /**
     * Load configuration setting definitions.
     * @param[out] definitions  The defined program argument definitions.
     */
    virtual void load_settings(options_metadata& definitions)
    {
        using namespace po;
        definitions.add_options()
        (
            "wallet.witness_version",
            po::setting(&setting_.wallet.witness_version),
            "The witness version, defaults to 0."
        )
        (
            "wallet.witness_address_prefix",
            po::setting(&setting_.wallet.witness_address_prefix)->default_value({ "bc" }),
            "The witness address prefix, defaults to 'bc'."
        )
        (
            "wallet.silent_payment_prefix",
            po::setting(&setting_.wallet.silent_payment_prefix)->default_value({ "sp" }),
            "The silent payment address prefix, defaults to 'sp'."
        )
        (
            "wallet.silent_payment_scan_prefix",
            po::setting(&setting_.wallet.silent_payment_scan_prefix)->default_value({ "spscan" }),
            "The silent payment scan key prefix, defaults to 'spscan'."
        )
        (
            "wallet.silent_payment_spend_prefix",
            po::setting(&setting_.wallet.silent_payment_spend_prefix)->default_value({ "spspend" }),
            "The silent payment spend key prefix, defaults to 'spspend'."
        )
        (
            "wallet.wif_version",
            po::setting(&setting_.wallet.wif_version)->default_value(128),
            "The wallet import format (WIF) key version, defaults to 128."
        )
        (
            "wallet.hd_public_version",
            po::setting(&setting_.wallet.hd_public_version)->default_value(76067358),
            "The hierarchical deterministic (HD) public key version, defaults to 76067358."
        )
        (
            "wallet.hd_secret_version",
            po::setting(&setting_.wallet.hd_secret_version)->default_value(76066276),
            "The hierarchical deterministic (HD) private key version, defaults to 76066276."
        )
        (
            "wallet.coin_type",
            po::setting(&setting_.wallet.coin_type)->default_value(0),
            "The BIP44 coin type, defaults to 0."
        )
        (
            "wallet.pay_to_public_key_hash_version",
            po::setting(&setting_.wallet.pay_to_public_key_hash_version)->default_value(0),
            "The pay-to-public-key-hash address version, defaults to 0."
        )
        (
            "wallet.pay_to_script_hash_version",
            po::setting(&setting_.wallet.pay_to_script_hash_version)->default_value(5),
            "The pay-to-script-hash address version, defaults to 5."
        )
        (
            "wallet.transaction_version",
            po::setting(&setting_.wallet.transaction_version)->default_value(1),
            "The transaction version, defaults to 1."
        )
        (
            "wallet.rule_fork_flags",
            po::setting(&setting_.wallet.rule_fork_flags)->default_value(4294967295),
            "The rule fork flags, defaults to all (4294967295)."
        )
        (
            "server.url",
            po::setting(&setting_.server.urls)->default_value(system::config::urls{ { "http://wormer.libbitcoin.net:8180" }, { "http://carmine.libbitcoin.net:8180" } }),
            "The URL of a Libbitcoin server native interface, tried in order, multiple allowed, defaults to the community servers."
        )
        (
            "server.connect_retries",
            po::setting(&setting_.server.connect_retries)->default_value(0),
            "The number of times to retry contacting a server, defaults to 0."
        )
        (
            "server.connect_timeout_seconds",
            po::setting(&setting_.server.connect_timeout_seconds)->default_value(5),
            "The time limit for connection establishment, defaults to 5."
        )
        (
            "server.cert_auth",
            po::setting(&setting_.server.cert_auth),
            "The trusted server certificate directory (*.PEM), enables server authentication."
        )
        (
            "server.cert_path",
            po::setting(&setting_.server.cert_path),
            "The path to the client certificate file (.PEM), enables client authentication."
        )
        (
            "server.key_path",
            po::setting(&setting_.server.key_path),
            "The path to the client private key file (.PEM), for client authentication."
        )
        (
            "server.key_pass",
            po::secret(&setting_.server.key_pass),
            "The password to decrypt the client private key file (.PEM), optional."
        )
        (
            "server.credential",
            po::secret(&setting_.server.credential),
            "The 'username:password' authorization (not secure)."
        );
    }

    LCOV_EXCL_START("Not called.")
    /**
     * Load streamed value as parameter fallback.
     * @param[in]  input      The input stream for loading the parameter.
     * @param[in]  variables  The loaded variables.
     */
    virtual void load_stream(std::istream&, po::variables_map&)
    {
    }

    LCOV_EXCL_STOP()

    LCOV_EXCL_START("Overridden by every generated command.")
    /**
     * Set variable defaults from configuration variable values.
     * @param[in]  variables  The loaded variables.
     */
    virtual void set_defaults_from_config(po::variables_map&)
    {
    }

    LCOV_EXCL_STOP()
    /**
     * Write the help for this command to the specified stream.
     * @param[out] output  The output stream.
     */
    virtual void write_help(std::ostream& output)
    {
        const auto& options = get_option_metadata();
        const auto& arguments = get_argument_metadata();
        system::options::printer help(options, arguments, BX_PROGRAM_NAME,
            description(), name());
        help.initialize();
        help.commandline(output);
    }

    /* Properties */

    /**
     * Get command line argument metadata.
     */
    virtual arguments_metadata& get_argument_metadata()
    {
        return argument_metadata_;
    }

    /**
     * Get command line option metadata.
     */
    virtual options_metadata& get_option_metadata()
    {
        return option_metadata_;
    }

    /**
     * Get the parsed variables.
     */
    virtual const po::variables_map& get_variables() const
    {
        return variables_;
    }

    /**
     * Set the parsed variables.
     */
    virtual void set_variables(const po::variables_map& variables)
    {
        variables_ = variables;
    }

    /**
     * Get the value of the wallet.witness_version setting.
     */
    virtual explorer::config::byte get_wallet_witness_version_setting() const
    {
        return setting_.wallet.witness_version;
    }

    /**
     * Set the value of the wallet.witness_version setting.
     */
    virtual void set_wallet_witness_version_setting(explorer::config::byte value)
    {
        setting_.wallet.witness_version = value;
    }

    /**
     * Get the value of the wallet.witness_address_prefix setting.
     */
    virtual explorer::config::witness_prefix get_wallet_witness_address_prefix_setting() const
    {
        return setting_.wallet.witness_address_prefix;
    }

    /**
     * Set the value of the wallet.witness_address_prefix setting.
     */
    virtual void set_wallet_witness_address_prefix_setting(explorer::config::witness_prefix value)
    {
        setting_.wallet.witness_address_prefix = value;
    }

    /**
     * Get the value of the wallet.silent_payment_prefix setting.
     */
    virtual explorer::config::witness_prefix get_wallet_silent_payment_prefix_setting() const
    {
        return setting_.wallet.silent_payment_prefix;
    }

    /**
     * Set the value of the wallet.silent_payment_prefix setting.
     */
    virtual void set_wallet_silent_payment_prefix_setting(explorer::config::witness_prefix value)
    {
        setting_.wallet.silent_payment_prefix = value;
    }

    /**
     * Get the value of the wallet.silent_payment_scan_prefix setting.
     */
    virtual explorer::config::witness_prefix get_wallet_silent_payment_scan_prefix_setting() const
    {
        return setting_.wallet.silent_payment_scan_prefix;
    }

    /**
     * Set the value of the wallet.silent_payment_scan_prefix setting.
     */
    virtual void set_wallet_silent_payment_scan_prefix_setting(explorer::config::witness_prefix value)
    {
        setting_.wallet.silent_payment_scan_prefix = value;
    }

    /**
     * Get the value of the wallet.silent_payment_spend_prefix setting.
     */
    virtual explorer::config::witness_prefix get_wallet_silent_payment_spend_prefix_setting() const
    {
        return setting_.wallet.silent_payment_spend_prefix;
    }

    /**
     * Set the value of the wallet.silent_payment_spend_prefix setting.
     */
    virtual void set_wallet_silent_payment_spend_prefix_setting(explorer::config::witness_prefix value)
    {
        setting_.wallet.silent_payment_spend_prefix = value;
    }

    /**
     * Get the value of the wallet.wif_version setting.
     */
    virtual explorer::config::byte get_wallet_wif_version_setting() const
    {
        return setting_.wallet.wif_version;
    }

    /**
     * Set the value of the wallet.wif_version setting.
     */
    virtual void set_wallet_wif_version_setting(explorer::config::byte value)
    {
        setting_.wallet.wif_version = value;
    }

    /**
     * Get the value of the wallet.hd_public_version setting.
     */
    virtual uint32_t get_wallet_hd_public_version_setting() const
    {
        return setting_.wallet.hd_public_version;
    }

    /**
     * Set the value of the wallet.hd_public_version setting.
     */
    virtual void set_wallet_hd_public_version_setting(uint32_t value)
    {
        setting_.wallet.hd_public_version = value;
    }

    /**
     * Get the value of the wallet.hd_secret_version setting.
     */
    virtual uint32_t get_wallet_hd_secret_version_setting() const
    {
        return setting_.wallet.hd_secret_version;
    }

    /**
     * Set the value of the wallet.hd_secret_version setting.
     */
    virtual void set_wallet_hd_secret_version_setting(uint32_t value)
    {
        setting_.wallet.hd_secret_version = value;
    }

    /**
     * Get the value of the wallet.coin_type setting.
     */
    virtual uint32_t get_wallet_coin_type_setting() const
    {
        return setting_.wallet.coin_type;
    }

    /**
     * Set the value of the wallet.coin_type setting.
     */
    virtual void set_wallet_coin_type_setting(uint32_t value)
    {
        setting_.wallet.coin_type = value;
    }

    /**
     * Get the value of the wallet.pay_to_public_key_hash_version setting.
     */
    virtual explorer::config::byte get_wallet_pay_to_public_key_hash_version_setting() const
    {
        return setting_.wallet.pay_to_public_key_hash_version;
    }

    /**
     * Set the value of the wallet.pay_to_public_key_hash_version setting.
     */
    virtual void set_wallet_pay_to_public_key_hash_version_setting(explorer::config::byte value)
    {
        setting_.wallet.pay_to_public_key_hash_version = value;
    }

    /**
     * Get the value of the wallet.pay_to_script_hash_version setting.
     */
    virtual explorer::config::byte get_wallet_pay_to_script_hash_version_setting() const
    {
        return setting_.wallet.pay_to_script_hash_version;
    }

    /**
     * Set the value of the wallet.pay_to_script_hash_version setting.
     */
    virtual void set_wallet_pay_to_script_hash_version_setting(explorer::config::byte value)
    {
        setting_.wallet.pay_to_script_hash_version = value;
    }

    /**
     * Get the value of the wallet.transaction_version setting.
     */
    virtual uint32_t get_wallet_transaction_version_setting() const
    {
        return setting_.wallet.transaction_version;
    }

    /**
     * Set the value of the wallet.transaction_version setting.
     */
    virtual void set_wallet_transaction_version_setting(uint32_t value)
    {
        setting_.wallet.transaction_version = value;
    }

    /**
     * Get the value of the wallet.rule_fork_flags setting.
     */
    virtual uint32_t get_wallet_rule_fork_flags_setting() const
    {
        return setting_.wallet.rule_fork_flags;
    }

    /**
     * Set the value of the wallet.rule_fork_flags setting.
     */
    virtual void set_wallet_rule_fork_flags_setting(uint32_t value)
    {
        setting_.wallet.rule_fork_flags = value;
    }

    /**
     * Get the value of the server.url settings.
     */
    virtual system::config::urls get_server_urls_setting() const
    {
        return setting_.server.urls;
    }

    /**
     * Set the value of the server.url settings.
     */
    virtual void set_server_urls_setting(system::config::urls value)
    {
        setting_.server.urls = value;
    }

    /**
     * Get the value of the server.connect_retries setting.
     */
    virtual explorer::config::byte get_server_connect_retries_setting() const
    {
        return setting_.server.connect_retries;
    }

    /**
     * Set the value of the server.connect_retries setting.
     */
    virtual void set_server_connect_retries_setting(explorer::config::byte value)
    {
        setting_.server.connect_retries = value;
    }

    /**
     * Get the value of the server.connect_timeout_seconds setting.
     */
    virtual uint16_t get_server_connect_timeout_seconds_setting() const
    {
        return setting_.server.connect_timeout_seconds;
    }

    /**
     * Set the value of the server.connect_timeout_seconds setting.
     */
    virtual void set_server_connect_timeout_seconds_setting(uint16_t value)
    {
        setting_.server.connect_timeout_seconds = value;
    }

    /**
     * Get the value of the server.cert_auth setting.
     */
    virtual std::filesystem::path get_server_cert_auth_setting() const
    {
        return setting_.server.cert_auth;
    }

    /**
     * Set the value of the server.cert_auth setting.
     */
    virtual void set_server_cert_auth_setting(std::filesystem::path value)
    {
        setting_.server.cert_auth = value;
    }

    /**
     * Get the value of the server.cert_path setting.
     */
    virtual std::filesystem::path get_server_cert_path_setting() const
    {
        return setting_.server.cert_path;
    }

    /**
     * Set the value of the server.cert_path setting.
     */
    virtual void set_server_cert_path_setting(std::filesystem::path value)
    {
        setting_.server.cert_path = value;
    }

    /**
     * Get the value of the server.key_path setting.
     */
    virtual std::filesystem::path get_server_key_path_setting() const
    {
        return setting_.server.key_path;
    }

    /**
     * Set the value of the server.key_path setting.
     */
    virtual void set_server_key_path_setting(std::filesystem::path value)
    {
        setting_.server.key_path = value;
    }

    /**
     * Get the value of the server.key_pass setting.
     */
    virtual std::string get_server_key_pass_setting() const
    {
        return setting_.server.key_pass;
    }

    /**
     * Set the value of the server.key_pass setting.
     */
    virtual void set_server_key_pass_setting(std::string value)
    {
        setting_.server.key_pass = value;
    }

    /**
     * Get the value of the server.credential setting.
     */
    virtual std::string get_server_credential_setting() const
    {
        return setting_.server.credential;
    }

    /**
     * Set the value of the server.credential setting.
     */
    virtual void set_server_credential_setting(std::string value)
    {
        setting_.server.credential = value;
    }

protected:

    /**
     * This base class is abstract but not pure virtual, so prevent direct
     * construction here.
     */
    command()
    {
    }

private:

    /**
     * Command line argument metadata.
     */
    arguments_metadata argument_metadata_;

    /**
     * Command line option metadata.
     */
    options_metadata option_metadata_;

    /**
     * Parsed variables.
     */
    po::variables_map variables_;

    /**
     * Environment variable bound variables.
     * Uses cross-compiler safe constructor-based zeroize.
     * Zeroize for unit test consistency with program_options initialization.
     */
    struct environment
    {
        environment()
        {
        }

    } environment_;

    /**
     * Configuration setting file bound variables.
     * Uses cross-compiler safe constructor-based zeroize.
     * Zeroize for unit test consistency with program_options initialization.
     */
    struct setting
    {
        struct wallet
        {
            wallet()
              : witness_version(),
                witness_address_prefix(),
                silent_payment_prefix(),
                silent_payment_scan_prefix(),
                silent_payment_spend_prefix(),
                wif_version(),
                hd_public_version(),
                hd_secret_version(),
                coin_type(),
                pay_to_public_key_hash_version(),
                pay_to_script_hash_version(),
                transaction_version(),
                rule_fork_flags()
            {
            }

            explorer::config::byte witness_version;
            explorer::config::witness_prefix witness_address_prefix;
            explorer::config::witness_prefix silent_payment_prefix;
            explorer::config::witness_prefix silent_payment_scan_prefix;
            explorer::config::witness_prefix silent_payment_spend_prefix;
            explorer::config::byte wif_version;
            uint32_t hd_public_version;
            uint32_t hd_secret_version;
            uint32_t coin_type;
            explorer::config::byte pay_to_public_key_hash_version;
            explorer::config::byte pay_to_script_hash_version;
            uint32_t transaction_version;
            uint32_t rule_fork_flags;
        } wallet;

        struct server
        {
            server()
              : urls(),
                connect_retries(),
                connect_timeout_seconds(),
                cert_auth(),
                cert_path(),
                key_path(),
                key_pass(),
                credential()
            {
            }

            system::config::urls urls;
            explorer::config::byte connect_retries;
            uint16_t connect_timeout_seconds;
            std::filesystem::path cert_auth;
            std::filesystem::path cert_path;
            std::filesystem::path key_path;
            std::string key_pass;
            std::string credential;
        } server;

        setting()
          : wallet(),
            server()
        {
        }
    } setting_;
};

} // namespace explorer
} // namespace libbitcoin

#endif

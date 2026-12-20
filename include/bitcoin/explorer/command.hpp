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
#include <bitcoin/network/config/config.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/config/config.hpp>
#include <bitcoin/explorer/utility.hpp>

/********* GENERATED SOURCE CODE, DO NOT EDIT EXCEPT EXPERIMENTALLY **********/

namespace libbitcoin {
namespace explorer {

#define BX_PROGRAM_NAME "bx"
#define BX_HELP_VARIABLE "help"
#define BX_CONFIG_VARIABLE "config"
#define BX_NETWORK_VARIABLE "network"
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
     * Initialize the members from the bound parameters.
     * @param[out]  message  The reason for failure.
     * @return               True if the members are initialized.
     */
    virtual bool initialize(std::string&)
    {
        return true;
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
            "bitcoin.network",
            po::setting(&setting_.bitcoin.network),
            "The network of the defaults (mainnet|testnet3|testnet4|regtest|signet|testnet5), defaults to {}."
        )
        (
            "forks.difficult",
            po::setting(&setting_.forks.difficult),
            "Require difficult blocks, defaults to {}."
        )
        (
            "forks.retarget",
            po::setting(&setting_.forks.retarget),
            "Retarget difficulty, defaults to {}."
        )
        (
            "forks.bip16",
            po::setting(&setting_.forks.bip16),
            "Add pay-to-script-hash processing, defaults to {} (soft fork)."
        )
        (
            "forks.bip30",
            po::setting(&setting_.forks.bip30),
            "Disallow collision of unspent transaction hashes, defaults to {} (soft fork)."
        )
        (
            "forks.bip34",
            po::setting(&setting_.forks.bip34),
            "Require coinbase input includes block height, defaults to {} (soft fork)."
        )
        (
            "forks.bip42",
            po::setting(&setting_.forks.bip42),
            "Finite monetary supply, defaults to {} (soft fork)."
        )
        (
            "forks.bip66",
            po::setting(&setting_.forks.bip66),
            "Require strict signature encoding, defaults to {} (soft fork)."
        )
        (
            "forks.bip65",
            po::setting(&setting_.forks.bip65),
            "Add check-locktime-verify op code, defaults to {} (soft fork)."
        )
        (
            "forks.bip90",
            po::setting(&setting_.forks.bip90),
            "Freeze bip34, bip65, and bip66 activation at the bip90 heights, defaults to {} (hard fork)."
        )
        (
            "forks.bip68",
            po::setting(&setting_.forks.bip68),
            "Add relative locktime enforcement, defaults to {} (soft fork)."
        )
        (
            "forks.bip112",
            po::setting(&setting_.forks.bip112),
            "Add check-sequence-verify op code, defaults to {} (soft fork)."
        )
        (
            "forks.bip113",
            po::setting(&setting_.forks.bip113),
            "Use median time past for locktime, defaults to {} (soft fork)."
        )
        (
            "forks.bip141",
            po::setting(&setting_.forks.bip141),
            "Segregated witness consensus layer, defaults to {} (soft fork)."
        )
        (
            "forks.bip143",
            po::setting(&setting_.forks.bip143),
            "Witness version 0 (segwit), defaults to {} (soft fork)."
        )
        (
            "forks.bip147",
            po::setting(&setting_.forks.bip147),
            "Prevent dummy value malleability, defaults to {} (soft fork)."
        )
        (
            "forks.bip341",
            po::setting(&setting_.forks.bip341),
            "Witness version 1 (taproot), defaults to {} (soft fork)."
        )
        (
            "forks.bip342",
            po::setting(&setting_.forks.bip342),
            "Validation of taproot script, defaults to {} (soft fork)."
        )
        (
            "forks.bip54_timewarp",
            po::setting(&setting_.forks.bip54_timewarp),
            "Limit timestamp regression on retarget blocks, defaults to {} (soft fork)."
        )
        (
            "forks.bip54_timespan",
            po::setting(&setting_.forks.bip54_timespan),
            "Require non-negative retarget timespans, defaults to {} (soft fork)."
        )
        (
            "forks.bip54_sigops",
            po::setting(&setting_.forks.bip54_sigops),
            "Limit legacy signature operations per transaction, defaults to {} (soft fork)."
        )
        (
            "forks.bip54_txsize",
            po::setting(&setting_.forks.bip54_txsize),
            "Disallow 64 byte witness-stripped transactions, defaults to {} (soft fork)."
        )
        (
            "forks.bip54_coinbase",
            po::setting(&setting_.forks.bip54_coinbase),
            "Require coinbase locktime of parent height and non-final sequence, defaults to {} (soft fork)."
        )
        (
            "forks.bip360",
            po::setting(&setting_.forks.bip360),
            "Witness version 2 (pay to merkle root), defaults to {} (soft fork)."
        )
        (
            "forks.bip_csmux",
            po::setting(&setting_.forks.bip_csmux),
            "Leaf version 0xc2 (signature scheme multiplexing), defaults to {} (soft fork)."
        )
        (
            "forks.bip_panic",
            po::setting(&setting_.forks.bip_panic),
            "SHRINCS, and P-521 with bip_p521, as bip_csmux signature schemes, defaults to {} (soft fork)."
        )
        (
            "forks.bip_hashcover",
            po::setting(&setting_.forks.bip_hashcover),
            "SHRINCS signature opcodes in tapscript, defaults to {} (soft fork)."
        )
        (
            "forks.bip_p521",
            po::setting(&setting_.forks.bip_p521),
            "P-521 schnorr public keys in tapscript, defaults to {} (soft fork)."
        )
        (
            "forks.time_warp_patch",
            po::setting(&setting_.forks.time_warp_patch),
            "Assume time_warp_patch activation if enabled, defaults to {} (testnet4)."
        )
        (
            "forks.block_storm_patch",
            po::setting(&setting_.forks.block_storm_patch),
            "Assume block_storm_patch activation if enabled, defaults to {} (testnet4)."
        )
        (
            "forks.signet",
            po::setting(&setting_.forks.signet),
            "Require signet block solutions, defaults to {} (signet)."
        )
        (
            "forks.ltc_time_warp_patch",
            po::setting(&setting_.forks.ltc_time_warp_patch),
            "Fix time warp bug, defaults to {} (litecoin)."
        )
        (
            "forks.ltc_retarget_overflow_patch",
            po::setting(&setting_.forks.ltc_retarget_overflow_patch),
            "Fix target overflow for very low difficulty, defaults to {} (litecoin)."
        )
        (
            "forks.ltc_scrypt_proof_of_work",
            po::setting(&setting_.forks.ltc_scrypt_proof_of_work),
            "Use scrypt hashing for proof of work, defaults to {} (litecoin)."
        )
        (
            "prefix.p2kh",
            po::setting(&setting_.prefix.p2kh),
            "The pay-to-public-key-hash address prefix, defaults to {}."
        )
        (
            "prefix.p2sh",
            po::setting(&setting_.prefix.p2sh),
            "The pay-to-script-hash address prefix, defaults to {}."
        )
        (
            "prefix.wif",
            po::setting(&setting_.prefix.wif),
            "The wallet import format prefix, defaults to {}."
        )
        (
            "prefix.witness",
            po::setting(&setting_.prefix.witness),
            "The witness address prefix, defaults to {}."
        )
        (
            "prefix.silent",
            po::setting(&setting_.prefix.silent),
            "The silent payment address prefix, defaults to {}."
        )
        (
            "prefix.silent_scan",
            po::setting(&setting_.prefix.silent_scan),
            "The silent payment scan key prefix, defaults to {}."
        )
        (
            "prefix.silent_spend",
            po::setting(&setting_.prefix.silent_spend),
            "The silent payment spend key prefix, defaults to {}."
        )
        (
            "prefix.hd_private",
            po::setting(&setting_.prefix.hd_private),
            "The extended private key prefix, defaults to {}."
        )
        (
            "prefix.hd_public",
            po::setting(&setting_.prefix.hd_public),
            "The extended public key prefix, defaults to {}."
        )
        (
            "prefix.coin",
            po::setting(&setting_.prefix.coin),
            "The BIP44 coin type, defaults to {}."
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
     * Get the value of the bitcoin.network setting.
     */
    virtual system::config::selection get_bitcoin_network_setting() const
    {
        return setting_.bitcoin.network;
    }

    /**
     * Set the value of the bitcoin.network setting.
     */
    virtual void set_bitcoin_network_setting(system::config::selection value)
    {
        setting_.bitcoin.network = value;
    }

    /**
     * Get the value of the forks.difficult setting.
     */
    virtual bool get_forks_difficult_setting() const
    {
        return setting_.forks.difficult;
    }

    /**
     * Set the value of the forks.difficult setting.
     */
    virtual void set_forks_difficult_setting(bool value)
    {
        setting_.forks.difficult = value;
    }

    /**
     * Get the value of the forks.retarget setting.
     */
    virtual bool get_forks_retarget_setting() const
    {
        return setting_.forks.retarget;
    }

    /**
     * Set the value of the forks.retarget setting.
     */
    virtual void set_forks_retarget_setting(bool value)
    {
        setting_.forks.retarget = value;
    }

    /**
     * Get the value of the forks.bip16 setting.
     */
    virtual bool get_forks_bip16_setting() const
    {
        return setting_.forks.bip16;
    }

    /**
     * Set the value of the forks.bip16 setting.
     */
    virtual void set_forks_bip16_setting(bool value)
    {
        setting_.forks.bip16 = value;
    }

    /**
     * Get the value of the forks.bip30 setting.
     */
    virtual bool get_forks_bip30_setting() const
    {
        return setting_.forks.bip30;
    }

    /**
     * Set the value of the forks.bip30 setting.
     */
    virtual void set_forks_bip30_setting(bool value)
    {
        setting_.forks.bip30 = value;
    }

    /**
     * Get the value of the forks.bip34 setting.
     */
    virtual bool get_forks_bip34_setting() const
    {
        return setting_.forks.bip34;
    }

    /**
     * Set the value of the forks.bip34 setting.
     */
    virtual void set_forks_bip34_setting(bool value)
    {
        setting_.forks.bip34 = value;
    }

    /**
     * Get the value of the forks.bip42 setting.
     */
    virtual bool get_forks_bip42_setting() const
    {
        return setting_.forks.bip42;
    }

    /**
     * Set the value of the forks.bip42 setting.
     */
    virtual void set_forks_bip42_setting(bool value)
    {
        setting_.forks.bip42 = value;
    }

    /**
     * Get the value of the forks.bip66 setting.
     */
    virtual bool get_forks_bip66_setting() const
    {
        return setting_.forks.bip66;
    }

    /**
     * Set the value of the forks.bip66 setting.
     */
    virtual void set_forks_bip66_setting(bool value)
    {
        setting_.forks.bip66 = value;
    }

    /**
     * Get the value of the forks.bip65 setting.
     */
    virtual bool get_forks_bip65_setting() const
    {
        return setting_.forks.bip65;
    }

    /**
     * Set the value of the forks.bip65 setting.
     */
    virtual void set_forks_bip65_setting(bool value)
    {
        setting_.forks.bip65 = value;
    }

    /**
     * Get the value of the forks.bip90 setting.
     */
    virtual bool get_forks_bip90_setting() const
    {
        return setting_.forks.bip90;
    }

    /**
     * Set the value of the forks.bip90 setting.
     */
    virtual void set_forks_bip90_setting(bool value)
    {
        setting_.forks.bip90 = value;
    }

    /**
     * Get the value of the forks.bip68 setting.
     */
    virtual bool get_forks_bip68_setting() const
    {
        return setting_.forks.bip68;
    }

    /**
     * Set the value of the forks.bip68 setting.
     */
    virtual void set_forks_bip68_setting(bool value)
    {
        setting_.forks.bip68 = value;
    }

    /**
     * Get the value of the forks.bip112 setting.
     */
    virtual bool get_forks_bip112_setting() const
    {
        return setting_.forks.bip112;
    }

    /**
     * Set the value of the forks.bip112 setting.
     */
    virtual void set_forks_bip112_setting(bool value)
    {
        setting_.forks.bip112 = value;
    }

    /**
     * Get the value of the forks.bip113 setting.
     */
    virtual bool get_forks_bip113_setting() const
    {
        return setting_.forks.bip113;
    }

    /**
     * Set the value of the forks.bip113 setting.
     */
    virtual void set_forks_bip113_setting(bool value)
    {
        setting_.forks.bip113 = value;
    }

    /**
     * Get the value of the forks.bip141 setting.
     */
    virtual bool get_forks_bip141_setting() const
    {
        return setting_.forks.bip141;
    }

    /**
     * Set the value of the forks.bip141 setting.
     */
    virtual void set_forks_bip141_setting(bool value)
    {
        setting_.forks.bip141 = value;
    }

    /**
     * Get the value of the forks.bip143 setting.
     */
    virtual bool get_forks_bip143_setting() const
    {
        return setting_.forks.bip143;
    }

    /**
     * Set the value of the forks.bip143 setting.
     */
    virtual void set_forks_bip143_setting(bool value)
    {
        setting_.forks.bip143 = value;
    }

    /**
     * Get the value of the forks.bip147 setting.
     */
    virtual bool get_forks_bip147_setting() const
    {
        return setting_.forks.bip147;
    }

    /**
     * Set the value of the forks.bip147 setting.
     */
    virtual void set_forks_bip147_setting(bool value)
    {
        setting_.forks.bip147 = value;
    }

    /**
     * Get the value of the forks.bip341 setting.
     */
    virtual bool get_forks_bip341_setting() const
    {
        return setting_.forks.bip341;
    }

    /**
     * Set the value of the forks.bip341 setting.
     */
    virtual void set_forks_bip341_setting(bool value)
    {
        setting_.forks.bip341 = value;
    }

    /**
     * Get the value of the forks.bip342 setting.
     */
    virtual bool get_forks_bip342_setting() const
    {
        return setting_.forks.bip342;
    }

    /**
     * Set the value of the forks.bip342 setting.
     */
    virtual void set_forks_bip342_setting(bool value)
    {
        setting_.forks.bip342 = value;
    }

    /**
     * Get the value of the forks.bip54_timewarp setting.
     */
    virtual bool get_forks_bip54_timewarp_setting() const
    {
        return setting_.forks.bip54_timewarp;
    }

    /**
     * Set the value of the forks.bip54_timewarp setting.
     */
    virtual void set_forks_bip54_timewarp_setting(bool value)
    {
        setting_.forks.bip54_timewarp = value;
    }

    /**
     * Get the value of the forks.bip54_timespan setting.
     */
    virtual bool get_forks_bip54_timespan_setting() const
    {
        return setting_.forks.bip54_timespan;
    }

    /**
     * Set the value of the forks.bip54_timespan setting.
     */
    virtual void set_forks_bip54_timespan_setting(bool value)
    {
        setting_.forks.bip54_timespan = value;
    }

    /**
     * Get the value of the forks.bip54_sigops setting.
     */
    virtual bool get_forks_bip54_sigops_setting() const
    {
        return setting_.forks.bip54_sigops;
    }

    /**
     * Set the value of the forks.bip54_sigops setting.
     */
    virtual void set_forks_bip54_sigops_setting(bool value)
    {
        setting_.forks.bip54_sigops = value;
    }

    /**
     * Get the value of the forks.bip54_txsize setting.
     */
    virtual bool get_forks_bip54_txsize_setting() const
    {
        return setting_.forks.bip54_txsize;
    }

    /**
     * Set the value of the forks.bip54_txsize setting.
     */
    virtual void set_forks_bip54_txsize_setting(bool value)
    {
        setting_.forks.bip54_txsize = value;
    }

    /**
     * Get the value of the forks.bip54_coinbase setting.
     */
    virtual bool get_forks_bip54_coinbase_setting() const
    {
        return setting_.forks.bip54_coinbase;
    }

    /**
     * Set the value of the forks.bip54_coinbase setting.
     */
    virtual void set_forks_bip54_coinbase_setting(bool value)
    {
        setting_.forks.bip54_coinbase = value;
    }

    /**
     * Get the value of the forks.bip360 setting.
     */
    virtual bool get_forks_bip360_setting() const
    {
        return setting_.forks.bip360;
    }

    /**
     * Set the value of the forks.bip360 setting.
     */
    virtual void set_forks_bip360_setting(bool value)
    {
        setting_.forks.bip360 = value;
    }

    /**
     * Get the value of the forks.bip_csmux setting.
     */
    virtual bool get_forks_bip_csmux_setting() const
    {
        return setting_.forks.bip_csmux;
    }

    /**
     * Set the value of the forks.bip_csmux setting.
     */
    virtual void set_forks_bip_csmux_setting(bool value)
    {
        setting_.forks.bip_csmux = value;
    }

    /**
     * Get the value of the forks.bip_panic setting.
     */
    virtual bool get_forks_bip_panic_setting() const
    {
        return setting_.forks.bip_panic;
    }

    /**
     * Set the value of the forks.bip_panic setting.
     */
    virtual void set_forks_bip_panic_setting(bool value)
    {
        setting_.forks.bip_panic = value;
    }

    /**
     * Get the value of the forks.bip_hashcover setting.
     */
    virtual bool get_forks_bip_hashcover_setting() const
    {
        return setting_.forks.bip_hashcover;
    }

    /**
     * Set the value of the forks.bip_hashcover setting.
     */
    virtual void set_forks_bip_hashcover_setting(bool value)
    {
        setting_.forks.bip_hashcover = value;
    }

    /**
     * Get the value of the forks.bip_p521 setting.
     */
    virtual bool get_forks_bip_p521_setting() const
    {
        return setting_.forks.bip_p521;
    }

    /**
     * Set the value of the forks.bip_p521 setting.
     */
    virtual void set_forks_bip_p521_setting(bool value)
    {
        setting_.forks.bip_p521 = value;
    }

    /**
     * Get the value of the forks.time_warp_patch setting.
     */
    virtual bool get_forks_time_warp_patch_setting() const
    {
        return setting_.forks.time_warp_patch;
    }

    /**
     * Set the value of the forks.time_warp_patch setting.
     */
    virtual void set_forks_time_warp_patch_setting(bool value)
    {
        setting_.forks.time_warp_patch = value;
    }

    /**
     * Get the value of the forks.block_storm_patch setting.
     */
    virtual bool get_forks_block_storm_patch_setting() const
    {
        return setting_.forks.block_storm_patch;
    }

    /**
     * Set the value of the forks.block_storm_patch setting.
     */
    virtual void set_forks_block_storm_patch_setting(bool value)
    {
        setting_.forks.block_storm_patch = value;
    }

    /**
     * Get the value of the forks.signet setting.
     */
    virtual bool get_forks_signet_setting() const
    {
        return setting_.forks.signet;
    }

    /**
     * Set the value of the forks.signet setting.
     */
    virtual void set_forks_signet_setting(bool value)
    {
        setting_.forks.signet = value;
    }

    /**
     * Get the value of the forks.ltc_time_warp_patch setting.
     */
    virtual bool get_forks_ltc_time_warp_patch_setting() const
    {
        return setting_.forks.ltc_time_warp_patch;
    }

    /**
     * Set the value of the forks.ltc_time_warp_patch setting.
     */
    virtual void set_forks_ltc_time_warp_patch_setting(bool value)
    {
        setting_.forks.ltc_time_warp_patch = value;
    }

    /**
     * Get the value of the forks.ltc_retarget_overflow_patch setting.
     */
    virtual bool get_forks_ltc_retarget_overflow_patch_setting() const
    {
        return setting_.forks.ltc_retarget_overflow_patch;
    }

    /**
     * Set the value of the forks.ltc_retarget_overflow_patch setting.
     */
    virtual void set_forks_ltc_retarget_overflow_patch_setting(bool value)
    {
        setting_.forks.ltc_retarget_overflow_patch = value;
    }

    /**
     * Get the value of the forks.ltc_scrypt_proof_of_work setting.
     */
    virtual bool get_forks_ltc_scrypt_proof_of_work_setting() const
    {
        return setting_.forks.ltc_scrypt_proof_of_work;
    }

    /**
     * Set the value of the forks.ltc_scrypt_proof_of_work setting.
     */
    virtual void set_forks_ltc_scrypt_proof_of_work_setting(bool value)
    {
        setting_.forks.ltc_scrypt_proof_of_work = value;
    }

    /**
     * Get the value of the prefix.p2kh setting.
     */
    virtual explorer::config::byte get_prefix_p2kh_setting() const
    {
        return setting_.prefix.p2kh;
    }

    /**
     * Set the value of the prefix.p2kh setting.
     */
    virtual void set_prefix_p2kh_setting(explorer::config::byte value)
    {
        setting_.prefix.p2kh = value;
    }

    /**
     * Get the value of the prefix.p2sh setting.
     */
    virtual explorer::config::byte get_prefix_p2sh_setting() const
    {
        return setting_.prefix.p2sh;
    }

    /**
     * Set the value of the prefix.p2sh setting.
     */
    virtual void set_prefix_p2sh_setting(explorer::config::byte value)
    {
        setting_.prefix.p2sh = value;
    }

    /**
     * Get the value of the prefix.wif setting.
     */
    virtual explorer::config::byte get_prefix_wif_setting() const
    {
        return setting_.prefix.wif;
    }

    /**
     * Set the value of the prefix.wif setting.
     */
    virtual void set_prefix_wif_setting(explorer::config::byte value)
    {
        setting_.prefix.wif = value;
    }

    /**
     * Get the value of the prefix.witness setting.
     */
    virtual std::string get_prefix_witness_setting() const
    {
        return setting_.prefix.witness;
    }

    /**
     * Set the value of the prefix.witness setting.
     */
    virtual void set_prefix_witness_setting(std::string value)
    {
        setting_.prefix.witness = value;
    }

    /**
     * Get the value of the prefix.silent setting.
     */
    virtual std::string get_prefix_silent_setting() const
    {
        return setting_.prefix.silent;
    }

    /**
     * Set the value of the prefix.silent setting.
     */
    virtual void set_prefix_silent_setting(std::string value)
    {
        setting_.prefix.silent = value;
    }

    /**
     * Get the value of the prefix.silent_scan setting.
     */
    virtual std::string get_prefix_silent_scan_setting() const
    {
        return setting_.prefix.silent_scan;
    }

    /**
     * Set the value of the prefix.silent_scan setting.
     */
    virtual void set_prefix_silent_scan_setting(std::string value)
    {
        setting_.prefix.silent_scan = value;
    }

    /**
     * Get the value of the prefix.silent_spend setting.
     */
    virtual std::string get_prefix_silent_spend_setting() const
    {
        return setting_.prefix.silent_spend;
    }

    /**
     * Set the value of the prefix.silent_spend setting.
     */
    virtual void set_prefix_silent_spend_setting(std::string value)
    {
        setting_.prefix.silent_spend = value;
    }

    /**
     * Get the value of the prefix.hd_private setting.
     */
    virtual uint32_t get_prefix_hd_private_setting() const
    {
        return setting_.prefix.hd_private;
    }

    /**
     * Set the value of the prefix.hd_private setting.
     */
    virtual void set_prefix_hd_private_setting(uint32_t value)
    {
        setting_.prefix.hd_private = value;
    }

    /**
     * Get the value of the prefix.hd_public setting.
     */
    virtual uint32_t get_prefix_hd_public_setting() const
    {
        return setting_.prefix.hd_public;
    }

    /**
     * Set the value of the prefix.hd_public setting.
     */
    virtual void set_prefix_hd_public_setting(uint32_t value)
    {
        setting_.prefix.hd_public = value;
    }

    /**
     * Get the value of the prefix.coin setting.
     */
    virtual uint32_t get_prefix_coin_setting() const
    {
        return setting_.prefix.coin;
    }

    /**
     * Set the value of the prefix.coin setting.
     */
    virtual void set_prefix_coin_setting(uint32_t value)
    {
        setting_.prefix.coin = value;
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
    virtual network::config::credential get_server_credential_setting() const
    {
        return setting_.server.credential;
    }

    /**
     * Set the value of the server.credential setting.
     */
    virtual void set_server_credential_setting(network::config::credential value)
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
        struct bitcoin
        {
            bitcoin()
              : network()
            {
            }

            system::config::selection network;
        } bitcoin;

        struct forks
        {
            forks()
              : difficult(),
                retarget(),
                bip16(),
                bip30(),
                bip34(),
                bip42(),
                bip66(),
                bip65(),
                bip90(),
                bip68(),
                bip112(),
                bip113(),
                bip141(),
                bip143(),
                bip147(),
                bip341(),
                bip342(),
                bip54_timewarp(),
                bip54_timespan(),
                bip54_sigops(),
                bip54_txsize(),
                bip54_coinbase(),
                bip360(),
                bip_csmux(),
                bip_panic(),
                bip_hashcover(),
                bip_p521(),
                time_warp_patch(),
                block_storm_patch(),
                signet(),
                ltc_time_warp_patch(),
                ltc_retarget_overflow_patch(),
                ltc_scrypt_proof_of_work()
            {
            }

            bool difficult;
            bool retarget;
            bool bip16;
            bool bip30;
            bool bip34;
            bool bip42;
            bool bip66;
            bool bip65;
            bool bip90;
            bool bip68;
            bool bip112;
            bool bip113;
            bool bip141;
            bool bip143;
            bool bip147;
            bool bip341;
            bool bip342;
            bool bip54_timewarp;
            bool bip54_timespan;
            bool bip54_sigops;
            bool bip54_txsize;
            bool bip54_coinbase;
            bool bip360;
            bool bip_csmux;
            bool bip_panic;
            bool bip_hashcover;
            bool bip_p521;
            bool time_warp_patch;
            bool block_storm_patch;
            bool signet;
            bool ltc_time_warp_patch;
            bool ltc_retarget_overflow_patch;
            bool ltc_scrypt_proof_of_work;
        } forks;

        struct prefix
        {
            prefix()
              : p2kh(),
                p2sh(),
                wif(),
                witness(),
                silent(),
                silent_scan(),
                silent_spend(),
                hd_private(),
                hd_public(),
                coin()
            {
            }

            explorer::config::byte p2kh;
            explorer::config::byte p2sh;
            explorer::config::byte wif;
            std::string witness;
            std::string silent;
            std::string silent_scan;
            std::string silent_spend;
            uint32_t hd_private;
            uint32_t hd_public;
            uint32_t coin;
        } prefix;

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
            network::config::credential credential;
        } server;

        setting()
          : bitcoin(),
            forks(),
            prefix(),
            server()
        {
        }
    } setting_;
};

} // namespace explorer
} // namespace libbitcoin

#endif

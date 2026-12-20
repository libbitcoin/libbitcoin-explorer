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
#ifndef BX_GENERATED_HPP
#define BX_GENERATED_HPP

#include <bitcoin/explorer/command.hpp>
#include <bitcoin/explorer/commands/address-decode.hpp>
#include <bitcoin/explorer/commands/address-embed.hpp>
#include <bitcoin/explorer/commands/address-encode.hpp>
#include <bitcoin/explorer/commands/address-to-key.hpp>
#include <bitcoin/explorer/commands/address-to-script.hpp>
#include <bitcoin/explorer/commands/base16-decode.hpp>
#include <bitcoin/explorer/commands/base16-encode.hpp>
#include <bitcoin/explorer/commands/base32-decode.hpp>
#include <bitcoin/explorer/commands/base32-encode.hpp>
#include <bitcoin/explorer/commands/base58-decode.hpp>
#include <bitcoin/explorer/commands/base58-encode.hpp>
#include <bitcoin/explorer/commands/base64-decode.hpp>
#include <bitcoin/explorer/commands/base64-encode.hpp>
#include <bitcoin/explorer/commands/bech32-decode.hpp>
#include <bitcoin/explorer/commands/bech32-encode.hpp>
#include <bitcoin/explorer/commands/bitcoin160.hpp>
#include <bitcoin/explorer/commands/bitcoin256.hpp>
#include <bitcoin/explorer/commands/btc-to-satoshi.hpp>
#include <bitcoin/explorer/commands/checked-decode.hpp>
#include <bitcoin/explorer/commands/checked-encode.hpp>
#include <bitcoin/explorer/commands/curve-new.hpp>
#include <bitcoin/explorer/commands/curve-public.hpp>
#include <bitcoin/explorer/commands/dice-entropy.hpp>
#include <bitcoin/explorer/commands/dice-rolls.hpp>
#include <bitcoin/explorer/commands/dsc-accounts.hpp>
#include <bitcoin/explorer/commands/dsc-decode.hpp>
#include <bitcoin/explorer/commands/dsc-derive.hpp>
#include <bitcoin/explorer/commands/ec-add.hpp>
#include <bitcoin/explorer/commands/ec-add-points.hpp>
#include <bitcoin/explorer/commands/ec-add-secrets.hpp>
#include <bitcoin/explorer/commands/ec-decompress.hpp>
#include <bitcoin/explorer/commands/ec-multiply.hpp>
#include <bitcoin/explorer/commands/ec-multiply-secrets.hpp>
#include <bitcoin/explorer/commands/ec-new.hpp>
#include <bitcoin/explorer/commands/ec-to-address.hpp>
#include <bitcoin/explorer/commands/ec-to-ek.hpp>
#include <bitcoin/explorer/commands/ec-to-public.hpp>
#include <bitcoin/explorer/commands/ec-to-taproot.hpp>
#include <bitcoin/explorer/commands/ec-to-wif.hpp>
#include <bitcoin/explorer/commands/ec-to-witness.hpp>
#include <bitcoin/explorer/commands/ek-address.hpp>
#include <bitcoin/explorer/commands/ek-new.hpp>
#include <bitcoin/explorer/commands/ek-public.hpp>
#include <bitcoin/explorer/commands/ek-public-to-address.hpp>
#include <bitcoin/explorer/commands/ek-public-to-ec.hpp>
#include <bitcoin/explorer/commands/ek-to-address.hpp>
#include <bitcoin/explorer/commands/ek-to-ec.hpp>
#include <bitcoin/explorer/commands/electrum-decode.hpp>
#include <bitcoin/explorer/commands/electrum-new.hpp>
#include <bitcoin/explorer/commands/electrum-to-prefix.hpp>
#include <bitcoin/explorer/commands/electrum-to-seed.hpp>
#include <bitcoin/explorer/commands/electrum-v1-decode.hpp>
#include <bitcoin/explorer/commands/electrum-v1-encode.hpp>
#include <bitcoin/explorer/commands/electrum-v1-to-seed.hpp>
#include <bitcoin/explorer/commands/fetch-balance.hpp>
#include <bitcoin/explorer/commands/fetch-block.hpp>
#include <bitcoin/explorer/commands/fetch-block-hashes.hpp>
#include <bitcoin/explorer/commands/fetch-block-height.hpp>
#include <bitcoin/explorer/commands/fetch-block-tx.hpp>
#include <bitcoin/explorer/commands/fetch-configuration.hpp>
#include <bitcoin/explorer/commands/fetch-fees.hpp>
#include <bitcoin/explorer/commands/fetch-filter.hpp>
#include <bitcoin/explorer/commands/fetch-filter-hash.hpp>
#include <bitcoin/explorer/commands/fetch-filter-header.hpp>
#include <bitcoin/explorer/commands/fetch-header.hpp>
#include <bitcoin/explorer/commands/fetch-height.hpp>
#include <bitcoin/explorer/commands/fetch-history.hpp>
#include <bitcoin/explorer/commands/fetch-pool.hpp>
#include <bitcoin/explorer/commands/fetch-spend.hpp>
#include <bitcoin/explorer/commands/fetch-spenders.hpp>
#include <bitcoin/explorer/commands/fetch-template.hpp>
#include <bitcoin/explorer/commands/fetch-top.hpp>
#include <bitcoin/explorer/commands/fetch-tops.hpp>
#include <bitcoin/explorer/commands/fetch-tx.hpp>
#include <bitcoin/explorer/commands/fetch-tx-index.hpp>
#include <bitcoin/explorer/commands/fetch-utxo.hpp>
#include <bitcoin/explorer/commands/get-address.hpp>
#include <bitcoin/explorer/commands/get-amount.hpp>
#include <bitcoin/explorer/commands/get-bits.hpp>
#include <bitcoin/explorer/commands/get-chain.hpp>
#include <bitcoin/explorer/commands/get-checksum.hpp>
#include <bitcoin/explorer/commands/get-coinbase.hpp>
#include <bitcoin/explorer/commands/get-confirmed.hpp>
#include <bitcoin/explorer/commands/get-count.hpp>
#include <bitcoin/explorer/commands/get-estimates.hpp>
#include <bitcoin/explorer/commands/get-fee.hpp>
#include <bitcoin/explorer/commands/get-fees.hpp>
#include <bitcoin/explorer/commands/get-hash.hpp>
#include <bitcoin/explorer/commands/get-header.hpp>
#include <bitcoin/explorer/commands/get-height.hpp>
#include <bitcoin/explorer/commands/get-histogram.hpp>
#include <bitcoin/explorer/commands/get-index.hpp>
#include <bitcoin/explorer/commands/get-input.hpp>
#include <bitcoin/explorer/commands/get-label.hpp>
#include <bitcoin/explorer/commands/get-locktime.hpp>
#include <bitcoin/explorer/commands/get-merkle-root.hpp>
#include <bitcoin/explorer/commands/get-message.hpp>
#include <bitcoin/explorer/commands/get-mtp.hpp>
#include <bitcoin/explorer/commands/get-nonce.hpp>
#include <bitcoin/explorer/commands/get-output.hpp>
#include <bitcoin/explorer/commands/get-payload.hpp>
#include <bitcoin/explorer/commands/get-point.hpp>
#include <bitcoin/explorer/commands/get-position.hpp>
#include <bitcoin/explorer/commands/get-prefix.hpp>
#include <bitcoin/explorer/commands/get-previous.hpp>
#include <bitcoin/explorer/commands/get-program.hpp>
#include <bitcoin/explorer/commands/get-reward.hpp>
#include <bitcoin/explorer/commands/get-scheme.hpp>
#include <bitcoin/explorer/commands/get-script.hpp>
#include <bitcoin/explorer/commands/get-sequence.hpp>
#include <bitcoin/explorer/commands/get-size.hpp>
#include <bitcoin/explorer/commands/get-spend.hpp>
#include <bitcoin/explorer/commands/get-state.hpp>
#include <bitcoin/explorer/commands/get-subsidy.hpp>
#include <bitcoin/explorer/commands/get-timestamp.hpp>
#include <bitcoin/explorer/commands/get-tx.hpp>
#include <bitcoin/explorer/commands/get-value.hpp>
#include <bitcoin/explorer/commands/get-version.hpp>
#include <bitcoin/explorer/commands/get-weight.hpp>
#include <bitcoin/explorer/commands/get-witness.hpp>
#include <bitcoin/explorer/commands/hardware.hpp>
#include <bitcoin/explorer/commands/hd-convert.hpp>
#include <bitcoin/explorer/commands/hd-derive.hpp>
#include <bitcoin/explorer/commands/hd-new.hpp>
#include <bitcoin/explorer/commands/hd-private.hpp>
#include <bitcoin/explorer/commands/hd-public.hpp>
#include <bitcoin/explorer/commands/hd-to-account.hpp>
#include <bitcoin/explorer/commands/hd-to-ec.hpp>
#include <bitcoin/explorer/commands/hd-to-public.hpp>
#include <bitcoin/explorer/commands/help.hpp>
#include <bitcoin/explorer/commands/input-set.hpp>
#include <bitcoin/explorer/commands/input-sign.hpp>
#include <bitcoin/explorer/commands/input-validate.hpp>
#include <bitcoin/explorer/commands/match-address.hpp>
#include <bitcoin/explorer/commands/match-script.hpp>
#include <bitcoin/explorer/commands/message-sign.hpp>
#include <bitcoin/explorer/commands/message-validate.hpp>
#include <bitcoin/explorer/commands/mnemonic-decode.hpp>
#include <bitcoin/explorer/commands/mnemonic-encode.hpp>
#include <bitcoin/explorer/commands/mnemonic-to-seed.hpp>
#include <bitcoin/explorer/commands/noise-cert.hpp>
#include <bitcoin/explorer/commands/noise-new.hpp>
#include <bitcoin/explorer/commands/noise-public.hpp>
#include <bitcoin/explorer/commands/p2mr-address.hpp>
#include <bitcoin/explorer/commands/p2mr-control.hpp>
#include <bitcoin/explorer/commands/p521-new.hpp>
#include <bitcoin/explorer/commands/p521-public.hpp>
#include <bitcoin/explorer/commands/p521-sign.hpp>
#include <bitcoin/explorer/commands/qrcode.hpp>
#include <bitcoin/explorer/commands/ripemd160.hpp>
#include <bitcoin/explorer/commands/satoshi-to-btc.hpp>
#include <bitcoin/explorer/commands/script-decode.hpp>
#include <bitcoin/explorer/commands/script-encode.hpp>
#include <bitcoin/explorer/commands/script-to-address.hpp>
#include <bitcoin/explorer/commands/script-to-key.hpp>
#include <bitcoin/explorer/commands/script-to-witness.hpp>
#include <bitcoin/explorer/commands/send-tx.hpp>
#include <bitcoin/explorer/commands/settings.hpp>
#include <bitcoin/explorer/commands/sha160.hpp>
#include <bitcoin/explorer/commands/sha256.hpp>
#include <bitcoin/explorer/commands/sha512.hpp>
#include <bitcoin/explorer/commands/shrincs-public.hpp>
#include <bitcoin/explorer/commands/shrincs-sign.hpp>
#include <bitcoin/explorer/commands/slip39-combine.hpp>
#include <bitcoin/explorer/commands/slip39-decode.hpp>
#include <bitcoin/explorer/commands/slip39-split.hpp>
#include <bitcoin/explorer/commands/sp-address-decode.hpp>
#include <bitcoin/explorer/commands/sp-address-encode.hpp>
#include <bitcoin/explorer/commands/sp-input-hash.hpp>
#include <bitcoin/explorer/commands/sp-key-decode.hpp>
#include <bitcoin/explorer/commands/sp-label.hpp>
#include <bitcoin/explorer/commands/sp-scan-encode.hpp>
#include <bitcoin/explorer/commands/sp-shared.hpp>
#include <bitcoin/explorer/commands/sp-spend-encode.hpp>
#include <bitcoin/explorer/commands/stealth-public.hpp>
#include <bitcoin/explorer/commands/stealth-secret.hpp>
#include <bitcoin/explorer/commands/stealth-shared.hpp>
#include <bitcoin/explorer/commands/subscribe-block.hpp>
#include <bitcoin/explorer/commands/subscribe-template.hpp>
#include <bitcoin/explorer/commands/subscribe-top.hpp>
#include <bitcoin/explorer/commands/subscribe-tx.hpp>
#include <bitcoin/explorer/commands/taproot-control.hpp>
#include <bitcoin/explorer/commands/taproot-root.hpp>
#include <bitcoin/explorer/commands/tls-cert.hpp>
#include <bitcoin/explorer/commands/tls-new.hpp>
#include <bitcoin/explorer/commands/token-new.hpp>
#include <bitcoin/explorer/commands/tx-decode.hpp>
#include <bitcoin/explorer/commands/tx-encode.hpp>
#include <bitcoin/explorer/commands/uri-decode.hpp>
#include <bitcoin/explorer/commands/uri-encode.hpp>
#include <bitcoin/explorer/commands/validate-tx.hpp>
#include <bitcoin/explorer/commands/version.hpp>
#include <bitcoin/explorer/commands/watch-key.hpp>
#include <bitcoin/explorer/commands/watch-tx.hpp>
#include <bitcoin/explorer/commands/wif-to-ec.hpp>
#include <bitcoin/explorer/commands/wif-to-public.hpp>
#include <bitcoin/explorer/commands/witness-decode.hpp>
#include <bitcoin/explorer/commands/witness-encode.hpp>
#include <bitcoin/explorer/commands/witness-to-key.hpp>
#include <bitcoin/explorer/commands/witness-to-script.hpp>
#include <bitcoin/explorer/define.hpp>

/********* GENERATED SOURCE CODE, DO NOT EDIT EXCEPT EXPERIMENTALLY **********/

namespace libbitcoin {
namespace explorer {

/**
 * Various shared localizable strings.
 */
#define BX_COMMANDS_HEADER \
    "Info: The bx commands are:"
#define BX_COMMANDS_HOME_PAGE \
    "Bitcoin Explorer home page:"
#define BX_COMMAND_USAGE \
    "Usage: bx COMMAND [--help]"
#define BX_CONFIG_DESCRIPTION \
    "The path to the configuration settings file."
#define BX_CONNECTION_FAILURE \
    "Could not connect to server: {}"
#define BX_DEPRECATED_COMMAND \
    "The '{}' command has been replaced by '{}'."
#define BX_HELP_DESCRIPTION \
    "Get a description and instructions for this command."
#define BX_INVALID_COMMAND \
    "'{}' is not a bx command. Enter 'bx help' for a list of commands."
#define BX_INVALID_PARAMETER \
    "Error: {}"
#define BX_NETWORK_DESCRIPTION \
    "Specify the network (mainnet|testnet3|testnet4|regtest|signet|testnet5), defaults to the configured network."
#define BX_PRINTER_ARGUMENT_TABLE_HEADER \
    "Arguments (positional):"
#define BX_PRINTER_DESCRIPTION_FORMAT \
    "Info: {}"
#define BX_PRINTER_OPTION_TABLE_HEADER \
    "Options (named):"
#define BX_PRINTER_USAGE_FORMAT \
    "Usage: {} {} {}"
#define BX_PRINTER_VALUE_TEXT \
    "VALUE"
#define BX_SERVER_NOT_CONFIGURED \
    "no server is configured"
#define BX_SERVER_QUERY_FAILED \
    "Server query failed: {}."
#define BX_SERVER_SUBSCRIBE_FAILED \
    "Server subscription failed: {}."
#define BX_VERSION_MESSAGE \
    "Version: {}"

/**
 * Invoke a specified function on all commands.
 * @param[in]  func  The function to invoke on all commands.
 */
BCX_API void broadcast(const std::function<void(std::shared_ptr<command>)> func);

/**
 * Find the command identified by the specified symbolic command name.
 * @param[in]  symbol  The symbolic command name.
 * @return             An instance of the command or nullptr if not found.
 */
BCX_API std::shared_ptr<command> find(const std::string& symbol);

/**
 * Find the new name of the formerly-named command.
 * @param[in]  former  The former symbolic command name.
 * @return             The current name of the formerly-named command.
 */
BCX_API std::string formerly(const std::string& former);

} // namespace explorer
} // namespace libbitcoin

#endif

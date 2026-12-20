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

#include "command.hpp"

BX_USING_NAMESPACES()

BC_AUTO_TEST_SUITE(offline)
BC_AUTO_TEST_SUITE(settings__invoke)

#define BX_SETTINGS_EMPTY "\nThese are the configuration settings that can be set.\n\n[bitcoin]\n# The network of the defaults (mainnet|testnet3|testnet4|regtest|signet|testnet5), defaults to 'mainnet'.\nnetwork =\n\n[forks]\n# Add check-sequence-verify op code, defaults to 'true' (soft fork).\nbip112 = false\n# Use median time past for locktime, defaults to 'true' (soft fork).\nbip113 = false\n# Segregated witness consensus layer, defaults to 'true' (soft fork).\nbip141 = false\n# Witness version 0 (segwit), defaults to 'true' (soft fork).\nbip143 = false\n# Prevent dummy value malleability, defaults to 'true' (soft fork).\nbip147 = false\n# Add pay-to-script-hash processing, defaults to 'true' (soft fork).\nbip16 = false\n# Disallow collision of unspent transaction hashes, defaults to 'true' (soft fork).\nbip30 = false\n# Require coinbase input includes block height, defaults to 'true' (soft fork).\nbip34 = false\n# Witness version 1 (taproot), defaults to 'true' (soft fork).\nbip341 = false\n# Validation of taproot script, defaults to 'true' (soft fork).\nbip342 = false\n# Witness version 2 (pay to merkle root), defaults to 'false' (soft fork).\nbip360 = false\n# Finite monetary supply, defaults to 'true' (soft fork).\nbip42 = false\n# Require coinbase locktime of parent height and non-final sequence, defaults to 'true' (soft fork).\nbip54_coinbase = false\n# Limit legacy signature operations per transaction, defaults to 'true' (soft fork).\nbip54_sigops = false\n# Require non-negative retarget timespans, defaults to 'true' (soft fork).\nbip54_timespan = false\n# Limit timestamp regression on retarget blocks, defaults to 'true' (soft fork).\nbip54_timewarp = false\n# Disallow 64 byte witness-stripped transactions, defaults to 'true' (soft fork).\nbip54_txsize = false\n# Add check-locktime-verify op code, defaults to 'true' (soft fork).\nbip65 = false\n# Require strict signature encoding, defaults to 'true' (soft fork).\nbip66 = false\n# Add relative locktime enforcement, defaults to 'true' (soft fork).\nbip68 = false\n# Freeze bip34, bip65, and bip66 activation at the bip90 heights, defaults to 'false' (hard fork).\nbip90 = false\n# Leaf version 0xc2 (signature scheme multiplexing), defaults to 'false' (soft fork).\nbip_csmux = false\n# SHRINCS signature opcodes in tapscript, defaults to 'false' (soft fork).\nbip_hashcover = false\n# P-521 schnorr public keys in tapscript, defaults to 'false' (soft fork).\nbip_p521 = false\n# SHRINCS, and P-521 with bip_p521, as bip_csmux signature schemes, defaults to 'false' (soft fork).\nbip_panic = false\n# Assume block_storm_patch activation if enabled, defaults to 'false' (testnet4).\nblock_storm_patch = false\n# Require difficult blocks, defaults to 'true'.\ndifficult = false\n# Fix target overflow for very low difficulty, defaults to 'false' (litecoin).\nltc_retarget_overflow_patch = false\n# Use scrypt hashing for proof of work, defaults to 'false' (litecoin).\nltc_scrypt_proof_of_work = false\n# Fix time warp bug, defaults to 'false' (litecoin).\nltc_time_warp_patch = false\n# Retarget difficulty, defaults to 'true'.\nretarget = false\n# Require signet block solutions, defaults to 'false' (signet).\nsignet = false\n# Assume time_warp_patch activation if enabled, defaults to 'false' (testnet4).\ntime_warp_patch = false\n\n[prefix]\n# The BIP44 coin type, defaults to '0'.\ncoin = 0\n# The extended private key prefix, defaults to '76066276'.\nhd_private = 0\n# The extended public key prefix, defaults to '76067358'.\nhd_public = 0\n# The pay-to-public-key-hash address prefix, defaults to '0'.\np2kh = 0\n# The pay-to-script-hash address prefix, defaults to '5'.\np2sh = 0\n# The silent payment address prefix, defaults to 'sp'.\nsilent =\n# The silent payment scan key prefix, defaults to 'spscan'.\nsilent_scan =\n# The silent payment spend key prefix, defaults to 'spspend'.\nsilent_spend =\n# The wallet import format prefix, defaults to '128'.\nwif = 0\n# The witness address prefix, defaults to 'bc'.\nwitness =\n\n[server]\n# The trusted server certificate directory (*.PEM), enables server authentication.\ncert_auth =\n# The path to the client certificate file (.PEM), enables client authentication.\ncert_path =\n# The number of times to retry contacting a server, defaults to 0.\nconnect_retries = 0\n# The time limit for connection establishment, defaults to 5.\nconnect_timeout_seconds = 0\n# The 'username:password' authorization (not secure).\ncredential =\n# The password to decrypt the client private key file (.PEM), optional.\nkey_pass =\n# The path to the client private key file (.PEM), for client authentication.\nkey_path =\n# The URL of a Libbitcoin server native interface, tried in order, multiple allowed, defaults to the community servers.\n#url =\n"

#define BX_SETTINGS_TEST_VALUES "\nThese are the configuration settings that can be set.\n\n[bitcoin]\n# The network of the defaults (mainnet|testnet3|testnet4|regtest|signet|testnet5), defaults to 'testnet3'.\nnetwork = testnet3\n\n[forks]\n# Add check-sequence-verify op code, defaults to 'true' (soft fork).\nbip112 = false\n# Use median time past for locktime, defaults to 'true' (soft fork).\nbip113 = false\n# Segregated witness consensus layer, defaults to 'true' (soft fork).\nbip141 = false\n# Witness version 0 (segwit), defaults to 'true' (soft fork).\nbip143 = false\n# Prevent dummy value malleability, defaults to 'true' (soft fork).\nbip147 = false\n# Add pay-to-script-hash processing, defaults to 'true' (soft fork).\nbip16 = false\n# Disallow collision of unspent transaction hashes, defaults to 'true' (soft fork).\nbip30 = false\n# Require coinbase input includes block height, defaults to 'true' (soft fork).\nbip34 = false\n# Witness version 1 (taproot), defaults to 'true' (soft fork).\nbip341 = false\n# Validation of taproot script, defaults to 'true' (soft fork).\nbip342 = false\n# Witness version 2 (pay to merkle root), defaults to 'false' (soft fork).\nbip360 = false\n# Finite monetary supply, defaults to 'true' (soft fork).\nbip42 = false\n# Require coinbase locktime of parent height and non-final sequence, defaults to 'true' (soft fork).\nbip54_coinbase = false\n# Limit legacy signature operations per transaction, defaults to 'true' (soft fork).\nbip54_sigops = false\n# Require non-negative retarget timespans, defaults to 'true' (soft fork).\nbip54_timespan = false\n# Limit timestamp regression on retarget blocks, defaults to 'true' (soft fork).\nbip54_timewarp = false\n# Disallow 64 byte witness-stripped transactions, defaults to 'true' (soft fork).\nbip54_txsize = false\n# Add check-locktime-verify op code, defaults to 'true' (soft fork).\nbip65 = false\n# Require strict signature encoding, defaults to 'true' (soft fork).\nbip66 = false\n# Add relative locktime enforcement, defaults to 'true' (soft fork).\nbip68 = false\n# Freeze bip34, bip65, and bip66 activation at the bip90 heights, defaults to 'false' (hard fork).\nbip90 = false\n# Leaf version 0xc2 (signature scheme multiplexing), defaults to 'false' (soft fork).\nbip_csmux = false\n# SHRINCS signature opcodes in tapscript, defaults to 'false' (soft fork).\nbip_hashcover = false\n# P-521 schnorr public keys in tapscript, defaults to 'false' (soft fork).\nbip_p521 = false\n# SHRINCS, and P-521 with bip_p521, as bip_csmux signature schemes, defaults to 'false' (soft fork).\nbip_panic = false\n# Assume block_storm_patch activation if enabled, defaults to 'false' (testnet4).\nblock_storm_patch = false\n# Require difficult blocks, defaults to 'false'.\ndifficult = false\n# Fix target overflow for very low difficulty, defaults to 'false' (litecoin).\nltc_retarget_overflow_patch = false\n# Use scrypt hashing for proof of work, defaults to 'false' (litecoin).\nltc_scrypt_proof_of_work = false\n# Fix time warp bug, defaults to 'false' (litecoin).\nltc_time_warp_patch = false\n# Retarget difficulty, defaults to 'true'.\nretarget = false\n# Require signet block solutions, defaults to 'false' (signet).\nsignet = false\n# Assume time_warp_patch activation if enabled, defaults to 'false' (testnet4).\ntime_warp_patch = false\n\n[prefix]\n# The BIP44 coin type, defaults to '1'.\ncoin = 8\n# The extended private key prefix, defaults to '70615956'.\nhd_private = 3\n# The extended public key prefix, defaults to '70617039'.\nhd_public = 2\n# The pay-to-public-key-hash address prefix, defaults to '111'.\np2kh = 4\n# The pay-to-script-hash address prefix, defaults to '196'.\np2sh = 5\n# The silent payment address prefix, defaults to 'tsp'.\nsilent = tsp\n# The silent payment scan key prefix, defaults to 'tspscan'.\nsilent_scan = tspscan\n# The silent payment spend key prefix, defaults to 'tspspend'.\nsilent_spend = tspspend\n# The wallet import format prefix, defaults to '239'.\nwif = 1\n# The witness address prefix, defaults to 'tb'.\nwitness = tb\n\n[server]\n# The trusted server certificate directory (*.PEM), enables server authentication.\ncert_auth = certs\n# The path to the client certificate file (.PEM), enables client authentication.\ncert_path = client.pem\n# The number of times to retry contacting a server, defaults to 0.\nconnect_retries = 21\n# The time limit for connection establishment, defaults to 5.\nconnect_timeout_seconds = 22\n# The 'username:password' authorization (not secure).\ncredential =\n# The password to decrypt the client private key file (.PEM), optional.\nkey_pass =\n# The path to the client private key file (.PEM), for client authentication.\nkey_path = client.key\n# The URL of a Libbitcoin server native interface, tried in order, multiple allowed, defaults to the community servers.\nurl = https://mainnet.obelisk.net:42\n"

BC_AUTO_TEST_CASE(settings__invoke__empty__okay_output)
{
    BX_DECLARE_COMMAND(commands::settings);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(BX_SETTINGS_EMPTY);
}

BC_AUTO_TEST_CASE(settings__invoke__test_values__okay_output)
{
    BX_DECLARE_COMMAND(commands::settings);
    command.set_bitcoin_network_setting(system::chain::selection::testnet3);
    command.set_prefix_witness_setting({ "tb" });
    command.set_prefix_silent_setting({ "tsp" });
    command.set_prefix_silent_scan_setting({ "tspscan" });
    command.set_prefix_silent_spend_setting({ "tspspend" });
    command.set_prefix_wif_setting(1);
    command.set_prefix_hd_public_setting(2);
    command.set_prefix_hd_private_setting(3);
    command.set_prefix_coin_setting(8);
    command.set_prefix_p2kh_setting(4);
    command.set_prefix_p2sh_setting(5);
    command.set_server_urls_setting({ { "https://mainnet.obelisk.net:42" } });
    command.set_server_connect_retries_setting(21);
    command.set_server_connect_timeout_seconds_setting(22);
    command.set_server_cert_auth_setting("certs");
    command.set_server_cert_path_setting("client.pem");
    command.set_server_key_path_setting("client.key");
    command.set_server_key_pass_setting("password");
    command.set_server_credential_setting(network::config::credential{ "alice:secret" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(BX_SETTINGS_TEST_VALUES);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

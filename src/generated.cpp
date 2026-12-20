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
#include <bitcoin/explorer/generated.hpp>

#include <bitcoin/explorer/command.hpp>

/********* GENERATED SOURCE CODE, DO NOT EDIT EXCEPT EXPERIMENTALLY **********/

namespace libbitcoin {
namespace explorer {

using namespace std;
using namespace po;
using namespace commands;

void broadcast(const function<void(shared_ptr<command>)> func)
{
    func(make_shared<address_decode>());
    func(make_shared<address_embed>());
    func(make_shared<address_encode>());
    func(make_shared<address_to_key>());
    func(make_shared<address_to_script>());
    func(make_shared<base16_decode>());
    func(make_shared<base16_encode>());
    func(make_shared<base32_decode>());
    func(make_shared<base32_encode>());
    func(make_shared<base58_decode>());
    func(make_shared<base58_encode>());
    func(make_shared<base64_decode>());
    func(make_shared<base64_encode>());
    func(make_shared<bech32_decode>());
    func(make_shared<bech32_encode>());
    func(make_shared<bitcoin160>());
    func(make_shared<bitcoin256>());
    func(make_shared<btc_to_satoshi>());
    func(make_shared<checked_decode>());
    func(make_shared<checked_encode>());
    func(make_shared<curve_new>());
    func(make_shared<curve_public>());
    func(make_shared<dice_entropy>());
    func(make_shared<dice_rolls>());
    func(make_shared<dsc_accounts>());
    func(make_shared<dsc_decode>());
    func(make_shared<dsc_derive>());
    func(make_shared<ec_add>());
    func(make_shared<ec_add_points>());
    func(make_shared<ec_add_secrets>());
    func(make_shared<ec_decompress>());
    func(make_shared<ec_multiply>());
    func(make_shared<ec_multiply_secrets>());
    func(make_shared<ec_new>());
    func(make_shared<ec_to_address>());
    func(make_shared<ec_to_ek>());
    func(make_shared<ec_to_public>());
    func(make_shared<ec_to_taproot>());
    func(make_shared<ec_to_wif>());
    func(make_shared<ec_to_witness>());
    func(make_shared<ek_address>());
    func(make_shared<ek_new>());
    func(make_shared<ek_public>());
    func(make_shared<ek_public_to_address>());
    func(make_shared<ek_public_to_ec>());
    func(make_shared<ek_to_address>());
    func(make_shared<ek_to_ec>());
    func(make_shared<electrum_decode>());
    func(make_shared<electrum_new>());
    func(make_shared<electrum_to_prefix>());
    func(make_shared<electrum_to_seed>());
    func(make_shared<electrum_v1_decode>());
    func(make_shared<electrum_v1_encode>());
    func(make_shared<electrum_v1_to_seed>());
    func(make_shared<fetch_balance>());
    func(make_shared<fetch_block>());
    func(make_shared<fetch_block_hashes>());
    func(make_shared<fetch_block_height>());
    func(make_shared<fetch_block_tx>());
    func(make_shared<fetch_configuration>());
    func(make_shared<fetch_fees>());
    func(make_shared<fetch_filter>());
    func(make_shared<fetch_filter_hash>());
    func(make_shared<fetch_filter_header>());
    func(make_shared<fetch_header>());
    func(make_shared<fetch_height>());
    func(make_shared<fetch_history>());
    func(make_shared<fetch_pool>());
    func(make_shared<fetch_spend>());
    func(make_shared<fetch_spenders>());
    func(make_shared<fetch_template>());
    func(make_shared<fetch_top>());
    func(make_shared<fetch_tops>());
    func(make_shared<fetch_tx>());
    func(make_shared<fetch_tx_index>());
    func(make_shared<fetch_utxo>());
    func(make_shared<get_address>());
    func(make_shared<get_amount>());
    func(make_shared<get_bits>());
    func(make_shared<get_chain>());
    func(make_shared<get_checksum>());
    func(make_shared<get_coinbase>());
    func(make_shared<get_confirmed>());
    func(make_shared<get_count>());
    func(make_shared<get_estimates>());
    func(make_shared<get_fee>());
    func(make_shared<get_fees>());
    func(make_shared<get_hash>());
    func(make_shared<get_header>());
    func(make_shared<get_height>());
    func(make_shared<get_histogram>());
    func(make_shared<get_index>());
    func(make_shared<get_input>());
    func(make_shared<get_label>());
    func(make_shared<get_locktime>());
    func(make_shared<get_merkle_root>());
    func(make_shared<get_message>());
    func(make_shared<get_mtp>());
    func(make_shared<get_nonce>());
    func(make_shared<get_output>());
    func(make_shared<get_payload>());
    func(make_shared<get_point>());
    func(make_shared<get_position>());
    func(make_shared<get_prefix>());
    func(make_shared<get_previous>());
    func(make_shared<get_program>());
    func(make_shared<get_reward>());
    func(make_shared<get_scheme>());
    func(make_shared<get_script>());
    func(make_shared<get_sequence>());
    func(make_shared<get_size>());
    func(make_shared<get_spend>());
    func(make_shared<get_state>());
    func(make_shared<get_subsidy>());
    func(make_shared<get_timestamp>());
    func(make_shared<get_tx>());
    func(make_shared<get_value>());
    func(make_shared<get_version>());
    func(make_shared<get_weight>());
    func(make_shared<get_witness>());
    func(make_shared<hardware>());
    func(make_shared<hd_convert>());
    func(make_shared<hd_derive>());
    func(make_shared<hd_new>());
    func(make_shared<hd_private>());
    func(make_shared<hd_public>());
    func(make_shared<hd_to_account>());
    func(make_shared<hd_to_ec>());
    func(make_shared<hd_to_public>());
    func(make_shared<help>());
    func(make_shared<input_set>());
    func(make_shared<input_sign>());
    func(make_shared<input_validate>());
    func(make_shared<match_address>());
    func(make_shared<match_script>());
    func(make_shared<message_sign>());
    func(make_shared<message_validate>());
    func(make_shared<mnemonic_decode>());
    func(make_shared<mnemonic_encode>());
    func(make_shared<mnemonic_to_seed>());
    func(make_shared<noise_cert>());
    func(make_shared<noise_new>());
    func(make_shared<noise_public>());
    func(make_shared<p2mr_address>());
    func(make_shared<p2mr_control>());
    func(make_shared<p521_new>());
    func(make_shared<p521_public>());
    func(make_shared<p521_sign>());
    func(make_shared<qrcode>());
    func(make_shared<ripemd160>());
    func(make_shared<satoshi_to_btc>());
    func(make_shared<script_decode>());
    func(make_shared<script_encode>());
    func(make_shared<script_to_address>());
    func(make_shared<script_to_key>());
    func(make_shared<script_to_witness>());
    func(make_shared<send_tx>());
    func(make_shared<settings>());
    func(make_shared<sha160>());
    func(make_shared<sha256>());
    func(make_shared<sha512>());
    func(make_shared<shrincs_public>());
    func(make_shared<shrincs_sign>());
    func(make_shared<slip39_combine>());
    func(make_shared<slip39_decode>());
    func(make_shared<slip39_split>());
    func(make_shared<sp_address_decode>());
    func(make_shared<sp_address_encode>());
    func(make_shared<sp_input_hash>());
    func(make_shared<sp_key_decode>());
    func(make_shared<sp_label>());
    func(make_shared<sp_scan_encode>());
    func(make_shared<sp_shared>());
    func(make_shared<sp_spend_encode>());
    func(make_shared<stealth_public>());
    func(make_shared<stealth_secret>());
    func(make_shared<stealth_shared>());
    func(make_shared<subscribe_block>());
    func(make_shared<subscribe_template>());
    func(make_shared<subscribe_top>());
    func(make_shared<subscribe_tx>());
    func(make_shared<taproot_control>());
    func(make_shared<taproot_root>());
    func(make_shared<tls_cert>());
    func(make_shared<tls_new>());
    func(make_shared<token_new>());
    func(make_shared<tx_decode>());
    func(make_shared<tx_encode>());
    func(make_shared<uri_decode>());
    func(make_shared<uri_encode>());
    func(make_shared<validate_tx>());
    func(make_shared<version>());
    func(make_shared<watch_key>());
    func(make_shared<watch_tx>());
    func(make_shared<wif_to_ec>());
    func(make_shared<wif_to_public>());
    func(make_shared<witness_decode>());
    func(make_shared<witness_encode>());
    func(make_shared<witness_to_key>());
    func(make_shared<witness_to_script>());
}

shared_ptr<command> find(const string& symbol)
{
    if (symbol == address_decode::symbol())
        return make_shared<address_decode>();
    if (symbol == address_embed::symbol())
        return make_shared<address_embed>();
    if (symbol == address_encode::symbol())
        return make_shared<address_encode>();
    if (symbol == address_to_key::symbol())
        return make_shared<address_to_key>();
    if (symbol == address_to_script::symbol())
        return make_shared<address_to_script>();
    if (symbol == base16_decode::symbol())
        return make_shared<base16_decode>();
    if (symbol == base16_encode::symbol())
        return make_shared<base16_encode>();
    if (symbol == base32_decode::symbol())
        return make_shared<base32_decode>();
    if (symbol == base32_encode::symbol())
        return make_shared<base32_encode>();
    if (symbol == base58_decode::symbol())
        return make_shared<base58_decode>();
    if (symbol == base58_encode::symbol())
        return make_shared<base58_encode>();
    if (symbol == base64_decode::symbol())
        return make_shared<base64_decode>();
    if (symbol == base64_encode::symbol())
        return make_shared<base64_encode>();
    if (symbol == bech32_decode::symbol())
        return make_shared<bech32_decode>();
    if (symbol == bech32_encode::symbol())
        return make_shared<bech32_encode>();
    if (symbol == bitcoin160::symbol())
        return make_shared<bitcoin160>();
    if (symbol == bitcoin256::symbol())
        return make_shared<bitcoin256>();
    if (symbol == btc_to_satoshi::symbol())
        return make_shared<btc_to_satoshi>();
    if (symbol == checked_decode::symbol())
        return make_shared<checked_decode>();
    if (symbol == checked_encode::symbol())
        return make_shared<checked_encode>();
    if (symbol == curve_new::symbol())
        return make_shared<curve_new>();
    if (symbol == curve_public::symbol())
        return make_shared<curve_public>();
    if (symbol == dice_entropy::symbol())
        return make_shared<dice_entropy>();
    if (symbol == dice_rolls::symbol())
        return make_shared<dice_rolls>();
    if (symbol == dsc_accounts::symbol())
        return make_shared<dsc_accounts>();
    if (symbol == dsc_decode::symbol())
        return make_shared<dsc_decode>();
    if (symbol == dsc_derive::symbol())
        return make_shared<dsc_derive>();
    if (symbol == ec_add::symbol())
        return make_shared<ec_add>();
    if (symbol == ec_add_points::symbol())
        return make_shared<ec_add_points>();
    if (symbol == ec_add_secrets::symbol())
        return make_shared<ec_add_secrets>();
    if (symbol == ec_decompress::symbol())
        return make_shared<ec_decompress>();
    if (symbol == ec_multiply::symbol())
        return make_shared<ec_multiply>();
    if (symbol == ec_multiply_secrets::symbol())
        return make_shared<ec_multiply_secrets>();
    if (symbol == ec_new::symbol())
        return make_shared<ec_new>();
    if (symbol == ec_to_address::symbol())
        return make_shared<ec_to_address>();
    if (symbol == ec_to_ek::symbol())
        return make_shared<ec_to_ek>();
    if (symbol == ec_to_public::symbol())
        return make_shared<ec_to_public>();
    if (symbol == ec_to_taproot::symbol())
        return make_shared<ec_to_taproot>();
    if (symbol == ec_to_wif::symbol())
        return make_shared<ec_to_wif>();
    if (symbol == ec_to_witness::symbol())
        return make_shared<ec_to_witness>();
    if (symbol == ek_address::symbol())
        return make_shared<ek_address>();
    if (symbol == ek_new::symbol())
        return make_shared<ek_new>();
    if (symbol == ek_public::symbol())
        return make_shared<ek_public>();
    if (symbol == ek_public_to_address::symbol())
        return make_shared<ek_public_to_address>();
    if (symbol == ek_public_to_ec::symbol())
        return make_shared<ek_public_to_ec>();
    if (symbol == ek_to_address::symbol())
        return make_shared<ek_to_address>();
    if (symbol == ek_to_ec::symbol())
        return make_shared<ek_to_ec>();
    if (symbol == electrum_decode::symbol())
        return make_shared<electrum_decode>();
    if (symbol == electrum_new::symbol())
        return make_shared<electrum_new>();
    if (symbol == electrum_to_prefix::symbol())
        return make_shared<electrum_to_prefix>();
    if (symbol == electrum_to_seed::symbol())
        return make_shared<electrum_to_seed>();
    if (symbol == electrum_v1_decode::symbol())
        return make_shared<electrum_v1_decode>();
    if (symbol == electrum_v1_encode::symbol())
        return make_shared<electrum_v1_encode>();
    if (symbol == electrum_v1_to_seed::symbol())
        return make_shared<electrum_v1_to_seed>();
    if (symbol == fetch_balance::symbol())
        return make_shared<fetch_balance>();
    if (symbol == fetch_block::symbol())
        return make_shared<fetch_block>();
    if (symbol == fetch_block_hashes::symbol())
        return make_shared<fetch_block_hashes>();
    if (symbol == fetch_block_height::symbol())
        return make_shared<fetch_block_height>();
    if (symbol == fetch_block_tx::symbol())
        return make_shared<fetch_block_tx>();
    if (symbol == fetch_configuration::symbol())
        return make_shared<fetch_configuration>();
    if (symbol == fetch_fees::symbol())
        return make_shared<fetch_fees>();
    if (symbol == fetch_filter::symbol())
        return make_shared<fetch_filter>();
    if (symbol == fetch_filter_hash::symbol())
        return make_shared<fetch_filter_hash>();
    if (symbol == fetch_filter_header::symbol())
        return make_shared<fetch_filter_header>();
    if (symbol == fetch_header::symbol())
        return make_shared<fetch_header>();
    if (symbol == fetch_height::symbol())
        return make_shared<fetch_height>();
    if (symbol == fetch_history::symbol())
        return make_shared<fetch_history>();
    if (symbol == fetch_pool::symbol())
        return make_shared<fetch_pool>();
    if (symbol == fetch_spend::symbol())
        return make_shared<fetch_spend>();
    if (symbol == fetch_spenders::symbol())
        return make_shared<fetch_spenders>();
    if (symbol == fetch_template::symbol())
        return make_shared<fetch_template>();
    if (symbol == fetch_top::symbol())
        return make_shared<fetch_top>();
    if (symbol == fetch_tops::symbol())
        return make_shared<fetch_tops>();
    if (symbol == fetch_tx::symbol())
        return make_shared<fetch_tx>();
    if (symbol == fetch_tx_index::symbol())
        return make_shared<fetch_tx_index>();
    if (symbol == fetch_utxo::symbol())
        return make_shared<fetch_utxo>();
    if (symbol == get_address::symbol())
        return make_shared<get_address>();
    if (symbol == get_amount::symbol())
        return make_shared<get_amount>();
    if (symbol == get_bits::symbol())
        return make_shared<get_bits>();
    if (symbol == get_chain::symbol())
        return make_shared<get_chain>();
    if (symbol == get_checksum::symbol())
        return make_shared<get_checksum>();
    if (symbol == get_coinbase::symbol())
        return make_shared<get_coinbase>();
    if (symbol == get_confirmed::symbol())
        return make_shared<get_confirmed>();
    if (symbol == get_count::symbol())
        return make_shared<get_count>();
    if (symbol == get_estimates::symbol())
        return make_shared<get_estimates>();
    if (symbol == get_fee::symbol())
        return make_shared<get_fee>();
    if (symbol == get_fees::symbol())
        return make_shared<get_fees>();
    if (symbol == get_hash::symbol())
        return make_shared<get_hash>();
    if (symbol == get_header::symbol())
        return make_shared<get_header>();
    if (symbol == get_height::symbol())
        return make_shared<get_height>();
    if (symbol == get_histogram::symbol())
        return make_shared<get_histogram>();
    if (symbol == get_index::symbol())
        return make_shared<get_index>();
    if (symbol == get_input::symbol())
        return make_shared<get_input>();
    if (symbol == get_label::symbol())
        return make_shared<get_label>();
    if (symbol == get_locktime::symbol())
        return make_shared<get_locktime>();
    if (symbol == get_merkle_root::symbol())
        return make_shared<get_merkle_root>();
    if (symbol == get_message::symbol())
        return make_shared<get_message>();
    if (symbol == get_mtp::symbol())
        return make_shared<get_mtp>();
    if (symbol == get_nonce::symbol())
        return make_shared<get_nonce>();
    if (symbol == get_output::symbol())
        return make_shared<get_output>();
    if (symbol == get_payload::symbol())
        return make_shared<get_payload>();
    if (symbol == get_point::symbol())
        return make_shared<get_point>();
    if (symbol == get_position::symbol())
        return make_shared<get_position>();
    if (symbol == get_prefix::symbol())
        return make_shared<get_prefix>();
    if (symbol == get_previous::symbol())
        return make_shared<get_previous>();
    if (symbol == get_program::symbol())
        return make_shared<get_program>();
    if (symbol == get_reward::symbol())
        return make_shared<get_reward>();
    if (symbol == get_scheme::symbol())
        return make_shared<get_scheme>();
    if (symbol == get_script::symbol())
        return make_shared<get_script>();
    if (symbol == get_sequence::symbol())
        return make_shared<get_sequence>();
    if (symbol == get_size::symbol())
        return make_shared<get_size>();
    if (symbol == get_spend::symbol())
        return make_shared<get_spend>();
    if (symbol == get_state::symbol())
        return make_shared<get_state>();
    if (symbol == get_subsidy::symbol())
        return make_shared<get_subsidy>();
    if (symbol == get_timestamp::symbol())
        return make_shared<get_timestamp>();
    if (symbol == get_tx::symbol())
        return make_shared<get_tx>();
    if (symbol == get_value::symbol())
        return make_shared<get_value>();
    if (symbol == get_version::symbol())
        return make_shared<get_version>();
    if (symbol == get_weight::symbol())
        return make_shared<get_weight>();
    if (symbol == get_witness::symbol())
        return make_shared<get_witness>();
    if (symbol == hardware::symbol())
        return make_shared<hardware>();
    if (symbol == hd_convert::symbol())
        return make_shared<hd_convert>();
    if (symbol == hd_derive::symbol())
        return make_shared<hd_derive>();
    if (symbol == hd_new::symbol())
        return make_shared<hd_new>();
    if (symbol == hd_private::symbol())
        return make_shared<hd_private>();
    if (symbol == hd_public::symbol())
        return make_shared<hd_public>();
    if (symbol == hd_to_account::symbol())
        return make_shared<hd_to_account>();
    if (symbol == hd_to_ec::symbol())
        return make_shared<hd_to_ec>();
    if (symbol == hd_to_public::symbol())
        return make_shared<hd_to_public>();
    if (symbol == help::symbol())
        return make_shared<help>();
    if (symbol == input_set::symbol())
        return make_shared<input_set>();
    if (symbol == input_sign::symbol())
        return make_shared<input_sign>();
    if (symbol == input_validate::symbol())
        return make_shared<input_validate>();
    if (symbol == match_address::symbol())
        return make_shared<match_address>();
    if (symbol == match_script::symbol())
        return make_shared<match_script>();
    if (symbol == message_sign::symbol())
        return make_shared<message_sign>();
    if (symbol == message_validate::symbol())
        return make_shared<message_validate>();
    if (symbol == mnemonic_decode::symbol())
        return make_shared<mnemonic_decode>();
    if (symbol == mnemonic_encode::symbol())
        return make_shared<mnemonic_encode>();
    if (symbol == mnemonic_to_seed::symbol())
        return make_shared<mnemonic_to_seed>();
    if (symbol == noise_cert::symbol())
        return make_shared<noise_cert>();
    if (symbol == noise_new::symbol())
        return make_shared<noise_new>();
    if (symbol == noise_public::symbol())
        return make_shared<noise_public>();
    if (symbol == p2mr_address::symbol())
        return make_shared<p2mr_address>();
    if (symbol == p2mr_control::symbol())
        return make_shared<p2mr_control>();
    if (symbol == p521_new::symbol())
        return make_shared<p521_new>();
    if (symbol == p521_public::symbol())
        return make_shared<p521_public>();
    if (symbol == p521_sign::symbol())
        return make_shared<p521_sign>();
    if (symbol == qrcode::symbol())
        return make_shared<qrcode>();
    if (symbol == ripemd160::symbol())
        return make_shared<ripemd160>();
    if (symbol == satoshi_to_btc::symbol())
        return make_shared<satoshi_to_btc>();
    if (symbol == script_decode::symbol())
        return make_shared<script_decode>();
    if (symbol == script_encode::symbol())
        return make_shared<script_encode>();
    if (symbol == script_to_address::symbol())
        return make_shared<script_to_address>();
    if (symbol == script_to_key::symbol())
        return make_shared<script_to_key>();
    if (symbol == script_to_witness::symbol())
        return make_shared<script_to_witness>();
    if (symbol == send_tx::symbol())
        return make_shared<send_tx>();
    if (symbol == settings::symbol())
        return make_shared<settings>();
    if (symbol == sha160::symbol())
        return make_shared<sha160>();
    if (symbol == sha256::symbol())
        return make_shared<sha256>();
    if (symbol == sha512::symbol())
        return make_shared<sha512>();
    if (symbol == shrincs_public::symbol())
        return make_shared<shrincs_public>();
    if (symbol == shrincs_sign::symbol())
        return make_shared<shrincs_sign>();
    if (symbol == slip39_combine::symbol())
        return make_shared<slip39_combine>();
    if (symbol == slip39_decode::symbol())
        return make_shared<slip39_decode>();
    if (symbol == slip39_split::symbol())
        return make_shared<slip39_split>();
    if (symbol == sp_address_decode::symbol())
        return make_shared<sp_address_decode>();
    if (symbol == sp_address_encode::symbol())
        return make_shared<sp_address_encode>();
    if (symbol == sp_input_hash::symbol())
        return make_shared<sp_input_hash>();
    if (symbol == sp_key_decode::symbol())
        return make_shared<sp_key_decode>();
    if (symbol == sp_label::symbol())
        return make_shared<sp_label>();
    if (symbol == sp_scan_encode::symbol())
        return make_shared<sp_scan_encode>();
    if (symbol == sp_shared::symbol())
        return make_shared<sp_shared>();
    if (symbol == sp_spend_encode::symbol())
        return make_shared<sp_spend_encode>();
    if (symbol == stealth_public::symbol())
        return make_shared<stealth_public>();
    if (symbol == stealth_secret::symbol())
        return make_shared<stealth_secret>();
    if (symbol == stealth_shared::symbol())
        return make_shared<stealth_shared>();
    if (symbol == subscribe_block::symbol())
        return make_shared<subscribe_block>();
    if (symbol == subscribe_template::symbol())
        return make_shared<subscribe_template>();
    if (symbol == subscribe_top::symbol())
        return make_shared<subscribe_top>();
    if (symbol == subscribe_tx::symbol())
        return make_shared<subscribe_tx>();
    if (symbol == taproot_control::symbol())
        return make_shared<taproot_control>();
    if (symbol == taproot_root::symbol())
        return make_shared<taproot_root>();
    if (symbol == tls_cert::symbol())
        return make_shared<tls_cert>();
    if (symbol == tls_new::symbol())
        return make_shared<tls_new>();
    if (symbol == token_new::symbol())
        return make_shared<token_new>();
    if (symbol == tx_decode::symbol())
        return make_shared<tx_decode>();
    if (symbol == tx_encode::symbol())
        return make_shared<tx_encode>();
    if (symbol == uri_decode::symbol())
        return make_shared<uri_decode>();
    if (symbol == uri_encode::symbol())
        return make_shared<uri_encode>();
    if (symbol == validate_tx::symbol())
        return make_shared<validate_tx>();
    if (symbol == version::symbol())
        return make_shared<version>();
    if (symbol == watch_key::symbol())
        return make_shared<watch_key>();
    if (symbol == watch_tx::symbol())
        return make_shared<watch_tx>();
    if (symbol == wif_to_ec::symbol())
        return make_shared<wif_to_ec>();
    if (symbol == wif_to_public::symbol())
        return make_shared<wif_to_public>();
    if (symbol == witness_decode::symbol())
        return make_shared<witness_decode>();
    if (symbol == witness_encode::symbol())
        return make_shared<witness_encode>();
    if (symbol == witness_to_key::symbol())
        return make_shared<witness_to_key>();
    if (symbol == witness_to_script::symbol())
        return make_shared<witness_to_script>();

    return nullptr;
}

std::string formerly(const string& former)
{
    if (former == address_decode::formerly())
        return address_decode::symbol();
    if (former == address_embed::formerly())
        return address_embed::symbol();
    if (former == address_encode::formerly())
        return address_encode::symbol();
    if (former == btc_to_satoshi::formerly())
        return btc_to_satoshi::symbol();
    if (former == checked_decode::formerly())
        return checked_decode::symbol();
    if (former == checked_encode::formerly())
        return checked_encode::symbol();
    if (former == curve_new::formerly())
        return curve_new::symbol();
    if (former == curve_public::formerly())
        return curve_public::symbol();
    if (former == ec_add_secrets::formerly())
        return ec_add_secrets::symbol();
    if (former == ec_multiply_secrets::formerly())
        return ec_multiply_secrets::symbol();
    if (former == ec_new::formerly())
        return ec_new::symbol();
    if (former == ec_to_address::formerly())
        return ec_to_address::symbol();
    if (former == ec_to_ek::formerly())
        return ec_to_ek::symbol();
    if (former == ec_to_public::formerly())
        return ec_to_public::symbol();
    if (former == fetch_height::formerly())
        return fetch_height::symbol();
    if (former == fetch_tx::formerly())
        return fetch_tx::symbol();
    if (former == fetch_tx_index::formerly())
        return fetch_tx_index::symbol();
    if (former == fetch_utxo::formerly())
        return fetch_utxo::symbol();
    if (former == hd_new::formerly())
        return hd_new::symbol();
    if (former == input_set::formerly())
        return input_set::symbol();
    if (former == input_sign::formerly())
        return input_sign::symbol();
    if (former == input_validate::formerly())
        return input_validate::symbol();
    if (former == ripemd160::formerly())
        return ripemd160::symbol();
    if (former == satoshi_to_btc::formerly())
        return satoshi_to_btc::symbol();
    if (former == script_decode::formerly())
        return script_decode::symbol();
    if (former == script_encode::formerly())
        return script_encode::symbol();
    if (former == script_to_address::formerly())
        return script_to_address::symbol();
    if (former == send_tx::formerly())
        return send_tx::symbol();
    if (former == stealth_public::formerly())
        return stealth_public::symbol();
    if (former == stealth_secret::formerly())
        return stealth_secret::symbol();
    if (former == validate_tx::formerly())
        return validate_tx::symbol();
    if (former == watch_key::formerly())
        return watch_key::symbol();
    if (former == watch_tx::formerly())
        return watch_tx::symbol();

    return "";
}

} // namespace explorer
} // namespace libbitcoin

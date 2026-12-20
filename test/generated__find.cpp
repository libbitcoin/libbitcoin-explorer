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

#include <bitcoin/explorer.hpp>

/********* GENERATED SOURCE CODE, DO NOT EDIT EXCEPT EXPERIMENTALLY **********/

using namespace bc::explorer;
using namespace bc::explorer::commands;

BC_AUTO_TEST_SUITE(generated)
BC_AUTO_TEST_SUITE(generated__find)

BC_AUTO_TEST_CASE(generated__find__address_decode__returns_object)
{
    BC_REQUIRE(find("address-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__address_embed__returns_object)
{
    BC_REQUIRE(find("address-embed") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__address_encode__returns_object)
{
    BC_REQUIRE(find("address-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__address_to_key__returns_object)
{
    BC_REQUIRE(find("address-to-key") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__address_to_script__returns_object)
{
    BC_REQUIRE(find("address-to-script") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__base16_decode__returns_object)
{
    BC_REQUIRE(find("base16-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__base16_encode__returns_object)
{
    BC_REQUIRE(find("base16-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__base32_decode__returns_object)
{
    BC_REQUIRE(find("base32-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__base32_encode__returns_object)
{
    BC_REQUIRE(find("base32-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__base58_decode__returns_object)
{
    BC_REQUIRE(find("base58-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__base58_encode__returns_object)
{
    BC_REQUIRE(find("base58-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__base64_decode__returns_object)
{
    BC_REQUIRE(find("base64-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__base64_encode__returns_object)
{
    BC_REQUIRE(find("base64-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__bech32_decode__returns_object)
{
    BC_REQUIRE(find("bech32-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__bech32_encode__returns_object)
{
    BC_REQUIRE(find("bech32-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__bitcoin160__returns_object)
{
    BC_REQUIRE(find("bitcoin160") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__bitcoin256__returns_object)
{
    BC_REQUIRE(find("bitcoin256") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__btc_to_satoshi__returns_object)
{
    BC_REQUIRE(find("btc-to-satoshi") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__checked_decode__returns_object)
{
    BC_REQUIRE(find("checked-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__checked_encode__returns_object)
{
    BC_REQUIRE(find("checked-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__curve_new__returns_object)
{
    BC_REQUIRE(find("curve-new") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__curve_public__returns_object)
{
    BC_REQUIRE(find("curve-public") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__dice_entropy__returns_object)
{
    BC_REQUIRE(find("dice-entropy") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__dice_rolls__returns_object)
{
    BC_REQUIRE(find("dice-rolls") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__dsc_accounts__returns_object)
{
    BC_REQUIRE(find("dsc-accounts") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__dsc_decode__returns_object)
{
    BC_REQUIRE(find("dsc-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__dsc_derive__returns_object)
{
    BC_REQUIRE(find("dsc-derive") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ec_add__returns_object)
{
    BC_REQUIRE(find("ec-add") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ec_add_points__returns_object)
{
    BC_REQUIRE(find("ec-add-points") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ec_add_secrets__returns_object)
{
    BC_REQUIRE(find("ec-add-secrets") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ec_decompress__returns_object)
{
    BC_REQUIRE(find("ec-decompress") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ec_multiply__returns_object)
{
    BC_REQUIRE(find("ec-multiply") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ec_multiply_secrets__returns_object)
{
    BC_REQUIRE(find("ec-multiply-secrets") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ec_new__returns_object)
{
    BC_REQUIRE(find("ec-new") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ec_to_address__returns_object)
{
    BC_REQUIRE(find("ec-to-address") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ec_to_ek__returns_object)
{
    BC_REQUIRE(find("ec-to-ek") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ec_to_public__returns_object)
{
    BC_REQUIRE(find("ec-to-public") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ec_to_taproot__returns_object)
{
    BC_REQUIRE(find("ec-to-taproot") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ec_to_wif__returns_object)
{
    BC_REQUIRE(find("ec-to-wif") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ec_to_witness__returns_object)
{
    BC_REQUIRE(find("ec-to-witness") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ek_address__returns_object)
{
    BC_REQUIRE(find("ek-address") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ek_new__returns_object)
{
    BC_REQUIRE(find("ek-new") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ek_public__returns_object)
{
    BC_REQUIRE(find("ek-public") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ek_public_to_address__returns_object)
{
    BC_REQUIRE(find("ek-public-to-address") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ek_public_to_ec__returns_object)
{
    BC_REQUIRE(find("ek-public-to-ec") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ek_to_address__returns_object)
{
    BC_REQUIRE(find("ek-to-address") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ek_to_ec__returns_object)
{
    BC_REQUIRE(find("ek-to-ec") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__electrum_decode__returns_object)
{
    BC_REQUIRE(find("electrum-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__electrum_new__returns_object)
{
    BC_REQUIRE(find("electrum-new") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__electrum_to_prefix__returns_object)
{
    BC_REQUIRE(find("electrum-to-prefix") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__electrum_to_seed__returns_object)
{
    BC_REQUIRE(find("electrum-to-seed") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__electrum_v1_decode__returns_object)
{
    BC_REQUIRE(find("electrum-v1-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__electrum_v1_encode__returns_object)
{
    BC_REQUIRE(find("electrum-v1-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__electrum_v1_to_seed__returns_object)
{
    BC_REQUIRE(find("electrum-v1-to-seed") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_balance__returns_object)
{
    BC_REQUIRE(find("fetch-balance") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_block__returns_object)
{
    BC_REQUIRE(find("fetch-block") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_block_hashes__returns_object)
{
    BC_REQUIRE(find("fetch-block-hashes") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_block_height__returns_object)
{
    BC_REQUIRE(find("fetch-block-height") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_block_tx__returns_object)
{
    BC_REQUIRE(find("fetch-block-tx") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_configuration__returns_object)
{
    BC_REQUIRE(find("fetch-configuration") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_fees__returns_object)
{
    BC_REQUIRE(find("fetch-fees") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_filter__returns_object)
{
    BC_REQUIRE(find("fetch-filter") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_filter_hash__returns_object)
{
    BC_REQUIRE(find("fetch-filter-hash") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_filter_header__returns_object)
{
    BC_REQUIRE(find("fetch-filter-header") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_header__returns_object)
{
    BC_REQUIRE(find("fetch-header") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_height__returns_object)
{
    BC_REQUIRE(find("fetch-height") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_history__returns_object)
{
    BC_REQUIRE(find("fetch-history") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_pool__returns_object)
{
    BC_REQUIRE(find("fetch-pool") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_spend__returns_object)
{
    BC_REQUIRE(find("fetch-spend") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_spenders__returns_object)
{
    BC_REQUIRE(find("fetch-spenders") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_template__returns_object)
{
    BC_REQUIRE(find("fetch-template") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_top__returns_object)
{
    BC_REQUIRE(find("fetch-top") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_tops__returns_object)
{
    BC_REQUIRE(find("fetch-tops") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_tx__returns_object)
{
    BC_REQUIRE(find("fetch-tx") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_tx_index__returns_object)
{
    BC_REQUIRE(find("fetch-tx-index") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__fetch_utxo__returns_object)
{
    BC_REQUIRE(find("fetch-utxo") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_address__returns_object)
{
    BC_REQUIRE(find("get-address") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_amount__returns_object)
{
    BC_REQUIRE(find("get-amount") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_bits__returns_object)
{
    BC_REQUIRE(find("get-bits") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_chain__returns_object)
{
    BC_REQUIRE(find("get-chain") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_checksum__returns_object)
{
    BC_REQUIRE(find("get-checksum") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_coinbase__returns_object)
{
    BC_REQUIRE(find("get-coinbase") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_confirmed__returns_object)
{
    BC_REQUIRE(find("get-confirmed") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_count__returns_object)
{
    BC_REQUIRE(find("get-count") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_estimates__returns_object)
{
    BC_REQUIRE(find("get-estimates") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_fee__returns_object)
{
    BC_REQUIRE(find("get-fee") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_fees__returns_object)
{
    BC_REQUIRE(find("get-fees") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_hash__returns_object)
{
    BC_REQUIRE(find("get-hash") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_header__returns_object)
{
    BC_REQUIRE(find("get-header") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_height__returns_object)
{
    BC_REQUIRE(find("get-height") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_histogram__returns_object)
{
    BC_REQUIRE(find("get-histogram") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_index__returns_object)
{
    BC_REQUIRE(find("get-index") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_input__returns_object)
{
    BC_REQUIRE(find("get-input") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_label__returns_object)
{
    BC_REQUIRE(find("get-label") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_locktime__returns_object)
{
    BC_REQUIRE(find("get-locktime") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_merkle_root__returns_object)
{
    BC_REQUIRE(find("get-merkle-root") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_message__returns_object)
{
    BC_REQUIRE(find("get-message") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_mtp__returns_object)
{
    BC_REQUIRE(find("get-mtp") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_nonce__returns_object)
{
    BC_REQUIRE(find("get-nonce") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_output__returns_object)
{
    BC_REQUIRE(find("get-output") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_payload__returns_object)
{
    BC_REQUIRE(find("get-payload") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_point__returns_object)
{
    BC_REQUIRE(find("get-point") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_position__returns_object)
{
    BC_REQUIRE(find("get-position") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_prefix__returns_object)
{
    BC_REQUIRE(find("get-prefix") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_previous__returns_object)
{
    BC_REQUIRE(find("get-previous") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_program__returns_object)
{
    BC_REQUIRE(find("get-program") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_reward__returns_object)
{
    BC_REQUIRE(find("get-reward") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_scheme__returns_object)
{
    BC_REQUIRE(find("get-scheme") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_script__returns_object)
{
    BC_REQUIRE(find("get-script") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_sequence__returns_object)
{
    BC_REQUIRE(find("get-sequence") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_size__returns_object)
{
    BC_REQUIRE(find("get-size") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_spend__returns_object)
{
    BC_REQUIRE(find("get-spend") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_state__returns_object)
{
    BC_REQUIRE(find("get-state") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_subsidy__returns_object)
{
    BC_REQUIRE(find("get-subsidy") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_timestamp__returns_object)
{
    BC_REQUIRE(find("get-timestamp") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_tx__returns_object)
{
    BC_REQUIRE(find("get-tx") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_value__returns_object)
{
    BC_REQUIRE(find("get-value") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_version__returns_object)
{
    BC_REQUIRE(find("get-version") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_weight__returns_object)
{
    BC_REQUIRE(find("get-weight") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__get_witness__returns_object)
{
    BC_REQUIRE(find("get-witness") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__hardware__returns_object)
{
    BC_REQUIRE(find("hardware") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__hd_convert__returns_object)
{
    BC_REQUIRE(find("hd-convert") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__hd_derive__returns_object)
{
    BC_REQUIRE(find("hd-derive") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__hd_new__returns_object)
{
    BC_REQUIRE(find("hd-new") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__hd_private__returns_object)
{
    BC_REQUIRE(find("hd-private") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__hd_public__returns_object)
{
    BC_REQUIRE(find("hd-public") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__hd_to_account__returns_object)
{
    BC_REQUIRE(find("hd-to-account") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__hd_to_ec__returns_object)
{
    BC_REQUIRE(find("hd-to-ec") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__hd_to_public__returns_object)
{
    BC_REQUIRE(find("hd-to-public") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__help__returns_object)
{
    BC_REQUIRE(find("help") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__input_set__returns_object)
{
    BC_REQUIRE(find("input-set") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__input_sign__returns_object)
{
    BC_REQUIRE(find("input-sign") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__input_validate__returns_object)
{
    BC_REQUIRE(find("input-validate") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__match_address__returns_object)
{
    BC_REQUIRE(find("match-address") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__match_script__returns_object)
{
    BC_REQUIRE(find("match-script") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__message_sign__returns_object)
{
    BC_REQUIRE(find("message-sign") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__message_validate__returns_object)
{
    BC_REQUIRE(find("message-validate") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__mnemonic_decode__returns_object)
{
    BC_REQUIRE(find("mnemonic-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__mnemonic_encode__returns_object)
{
    BC_REQUIRE(find("mnemonic-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__mnemonic_to_seed__returns_object)
{
    BC_REQUIRE(find("mnemonic-to-seed") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__noise_cert__returns_object)
{
    BC_REQUIRE(find("noise-cert") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__noise_new__returns_object)
{
    BC_REQUIRE(find("noise-new") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__noise_public__returns_object)
{
    BC_REQUIRE(find("noise-public") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__p2mr_address__returns_object)
{
    BC_REQUIRE(find("p2mr-address") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__p2mr_control__returns_object)
{
    BC_REQUIRE(find("p2mr-control") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__p521_new__returns_object)
{
    BC_REQUIRE(find("p521-new") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__p521_public__returns_object)
{
    BC_REQUIRE(find("p521-public") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__p521_sign__returns_object)
{
    BC_REQUIRE(find("p521-sign") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__qrcode__returns_object)
{
    BC_REQUIRE(find("qrcode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__ripemd160__returns_object)
{
    BC_REQUIRE(find("ripemd160") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__satoshi_to_btc__returns_object)
{
    BC_REQUIRE(find("satoshi-to-btc") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__script_decode__returns_object)
{
    BC_REQUIRE(find("script-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__script_encode__returns_object)
{
    BC_REQUIRE(find("script-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__script_to_address__returns_object)
{
    BC_REQUIRE(find("script-to-address") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__script_to_key__returns_object)
{
    BC_REQUIRE(find("script-to-key") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__script_to_witness__returns_object)
{
    BC_REQUIRE(find("script-to-witness") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__send_tx__returns_object)
{
    BC_REQUIRE(find("send-tx") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__settings__returns_object)
{
    BC_REQUIRE(find("settings") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__sha160__returns_object)
{
    BC_REQUIRE(find("sha160") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__sha256__returns_object)
{
    BC_REQUIRE(find("sha256") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__sha512__returns_object)
{
    BC_REQUIRE(find("sha512") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__shrincs_public__returns_object)
{
    BC_REQUIRE(find("shrincs-public") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__shrincs_sign__returns_object)
{
    BC_REQUIRE(find("shrincs-sign") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__slip39_combine__returns_object)
{
    BC_REQUIRE(find("slip39-combine") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__slip39_decode__returns_object)
{
    BC_REQUIRE(find("slip39-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__slip39_split__returns_object)
{
    BC_REQUIRE(find("slip39-split") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__sp_address_decode__returns_object)
{
    BC_REQUIRE(find("sp-address-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__sp_address_encode__returns_object)
{
    BC_REQUIRE(find("sp-address-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__sp_input_hash__returns_object)
{
    BC_REQUIRE(find("sp-input-hash") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__sp_key_decode__returns_object)
{
    BC_REQUIRE(find("sp-key-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__sp_label__returns_object)
{
    BC_REQUIRE(find("sp-label") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__sp_scan_encode__returns_object)
{
    BC_REQUIRE(find("sp-scan-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__sp_shared__returns_object)
{
    BC_REQUIRE(find("sp-shared") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__sp_spend_encode__returns_object)
{
    BC_REQUIRE(find("sp-spend-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__stealth_public__returns_object)
{
    BC_REQUIRE(find("stealth-public") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__stealth_secret__returns_object)
{
    BC_REQUIRE(find("stealth-secret") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__stealth_shared__returns_object)
{
    BC_REQUIRE(find("stealth-shared") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__subscribe_block__returns_object)
{
    BC_REQUIRE(find("subscribe-block") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__subscribe_template__returns_object)
{
    BC_REQUIRE(find("subscribe-template") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__subscribe_top__returns_object)
{
    BC_REQUIRE(find("subscribe-top") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__subscribe_tx__returns_object)
{
    BC_REQUIRE(find("subscribe-tx") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__taproot_control__returns_object)
{
    BC_REQUIRE(find("taproot-control") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__taproot_root__returns_object)
{
    BC_REQUIRE(find("taproot-root") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__tls_cert__returns_object)
{
    BC_REQUIRE(find("tls-cert") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__tls_new__returns_object)
{
    BC_REQUIRE(find("tls-new") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__token_new__returns_object)
{
    BC_REQUIRE(find("token-new") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__tx_decode__returns_object)
{
    BC_REQUIRE(find("tx-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__tx_encode__returns_object)
{
    BC_REQUIRE(find("tx-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__uri_decode__returns_object)
{
    BC_REQUIRE(find("uri-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__uri_encode__returns_object)
{
    BC_REQUIRE(find("uri-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__validate_tx__returns_object)
{
    BC_REQUIRE(find("validate-tx") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__version__returns_object)
{
    BC_REQUIRE(find("version") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__watch_key__returns_object)
{
    BC_REQUIRE(find("watch-key") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__watch_tx__returns_object)
{
    BC_REQUIRE(find("watch-tx") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__wif_to_ec__returns_object)
{
    BC_REQUIRE(find("wif-to-ec") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__wif_to_public__returns_object)
{
    BC_REQUIRE(find("wif-to-public") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__witness_decode__returns_object)
{
    BC_REQUIRE(find("witness-decode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__witness_encode__returns_object)
{
    BC_REQUIRE(find("witness-encode") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__witness_to_key__returns_object)
{
    BC_REQUIRE(find("witness-to-key") != nullptr);
}

BC_AUTO_TEST_CASE(generated__find__witness_to_script__returns_object)
{
    BC_REQUIRE(find("witness-to-script") != nullptr);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

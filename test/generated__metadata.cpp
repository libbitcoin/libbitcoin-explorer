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

using namespace bc;
using namespace bc::explorer;
using namespace bc::explorer::commands;

BC_AUTO_TEST_SUITE(generated)
BC_AUTO_TEST_SUITE(generated__metadata)

BC_AUTO_TEST_CASE(generated__metadata__address_decode__returns_expected_values)
{
    address_decode command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__address_embed__returns_expected_values)
{
    address_embed command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__address_encode__returns_expected_values)
{
    address_encode command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__address_to_key__returns_expected_values)
{
    address_to_key command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__address_to_script__returns_expected_values)
{
    address_to_script command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__base16_decode__returns_expected_values)
{
    base16_decode command;
    BC_REQUIRE_EQUAL(command.category(), "ENCODING");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__base16_encode__returns_expected_values)
{
    base16_encode command;
    BC_REQUIRE_EQUAL(command.category(), "ENCODING");
    BC_REQUIRE(command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__base32_decode__returns_expected_values)
{
    base32_decode command;
    BC_REQUIRE_EQUAL(command.category(), "ENCODING");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__base32_encode__returns_expected_values)
{
    base32_encode command;
    BC_REQUIRE_EQUAL(command.category(), "ENCODING");
    BC_REQUIRE(command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__base58_decode__returns_expected_values)
{
    base58_decode command;
    BC_REQUIRE_EQUAL(command.category(), "ENCODING");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__base58_encode__returns_expected_values)
{
    base58_encode command;
    BC_REQUIRE_EQUAL(command.category(), "ENCODING");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__base64_decode__returns_expected_values)
{
    base64_decode command;
    BC_REQUIRE_EQUAL(command.category(), "ENCODING");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__base64_encode__returns_expected_values)
{
    base64_encode command;
    BC_REQUIRE_EQUAL(command.category(), "ENCODING");
    BC_REQUIRE(command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__bech32_decode__returns_expected_values)
{
    bech32_decode command;
    BC_REQUIRE_EQUAL(command.category(), "ENCODING");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__bech32_encode__returns_expected_values)
{
    bech32_encode command;
    BC_REQUIRE_EQUAL(command.category(), "ENCODING");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__bitcoin160__returns_expected_values)
{
    bitcoin160 command;
    BC_REQUIRE_EQUAL(command.category(), "HASH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__bitcoin256__returns_expected_values)
{
    bitcoin256 command;
    BC_REQUIRE_EQUAL(command.category(), "HASH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__btc_to_satoshi__returns_expected_values)
{
    btc_to_satoshi command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__checked_decode__returns_expected_values)
{
    checked_decode command;
    BC_REQUIRE_EQUAL(command.category(), "ENCODING");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__checked_encode__returns_expected_values)
{
    checked_encode command;
    BC_REQUIRE_EQUAL(command.category(), "ENCODING");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__curve_new__returns_expected_values)
{
    curve_new command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__curve_public__returns_expected_values)
{
    curve_public command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__dice_entropy__returns_expected_values)
{
    dice_entropy command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__dice_rolls__returns_expected_values)
{
    dice_rolls command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__dsc_accounts__returns_expected_values)
{
    dsc_accounts command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__dsc_decode__returns_expected_values)
{
    dsc_decode command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__dsc_derive__returns_expected_values)
{
    dsc_derive command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ec_add__returns_expected_values)
{
    ec_add command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ec_add_points__returns_expected_values)
{
    ec_add_points command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ec_add_secrets__returns_expected_values)
{
    ec_add_secrets command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ec_decompress__returns_expected_values)
{
    ec_decompress command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ec_multiply__returns_expected_values)
{
    ec_multiply command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ec_multiply_secrets__returns_expected_values)
{
    ec_multiply_secrets command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ec_new__returns_expected_values)
{
    ec_new command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ec_to_address__returns_expected_values)
{
    ec_to_address command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ec_to_ek__returns_expected_values)
{
    ec_to_ek command;
    BC_REQUIRE_EQUAL(command.category(), "KEY_ENCRYPTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ec_to_public__returns_expected_values)
{
    ec_to_public command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ec_to_taproot__returns_expected_values)
{
    ec_to_taproot command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ec_to_wif__returns_expected_values)
{
    ec_to_wif command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ec_to_witness__returns_expected_values)
{
    ec_to_witness command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ek_address__returns_expected_values)
{
    ek_address command;
    BC_REQUIRE_EQUAL(command.category(), "KEY_ENCRYPTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ek_new__returns_expected_values)
{
    ek_new command;
    BC_REQUIRE_EQUAL(command.category(), "KEY_ENCRYPTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ek_public__returns_expected_values)
{
    ek_public command;
    BC_REQUIRE_EQUAL(command.category(), "KEY_ENCRYPTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ek_public_to_address__returns_expected_values)
{
    ek_public_to_address command;
    BC_REQUIRE_EQUAL(command.category(), "KEY_ENCRYPTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ek_public_to_ec__returns_expected_values)
{
    ek_public_to_ec command;
    BC_REQUIRE_EQUAL(command.category(), "KEY_ENCRYPTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ek_to_address__returns_expected_values)
{
    ek_to_address command;
    BC_REQUIRE_EQUAL(command.category(), "KEY_ENCRYPTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ek_to_ec__returns_expected_values)
{
    ek_to_ec command;
    BC_REQUIRE_EQUAL(command.category(), "KEY_ENCRYPTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__electrum_decode__returns_expected_values)
{
    electrum_decode command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__electrum_new__returns_expected_values)
{
    electrum_new command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__electrum_to_prefix__returns_expected_values)
{
    electrum_to_prefix command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__electrum_to_seed__returns_expected_values)
{
    electrum_to_seed command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__electrum_v1_decode__returns_expected_values)
{
    electrum_v1_decode command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__electrum_v1_encode__returns_expected_values)
{
    electrum_v1_encode command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__electrum_v1_to_seed__returns_expected_values)
{
    electrum_v1_to_seed command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_balance__returns_expected_values)
{
    fetch_balance command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_block__returns_expected_values)
{
    fetch_block command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_block_hashes__returns_expected_values)
{
    fetch_block_hashes command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_block_height__returns_expected_values)
{
    fetch_block_height command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_block_tx__returns_expected_values)
{
    fetch_block_tx command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_configuration__returns_expected_values)
{
    fetch_configuration command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_fees__returns_expected_values)
{
    fetch_fees command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_filter__returns_expected_values)
{
    fetch_filter command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_filter_hash__returns_expected_values)
{
    fetch_filter_hash command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_filter_header__returns_expected_values)
{
    fetch_filter_header command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_header__returns_expected_values)
{
    fetch_header command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_height__returns_expected_values)
{
    fetch_height command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_history__returns_expected_values)
{
    fetch_history command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_pool__returns_expected_values)
{
    fetch_pool command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_spend__returns_expected_values)
{
    fetch_spend command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_spenders__returns_expected_values)
{
    fetch_spenders command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_template__returns_expected_values)
{
    fetch_template command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_top__returns_expected_values)
{
    fetch_top command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_tops__returns_expected_values)
{
    fetch_tops command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_tx__returns_expected_values)
{
    fetch_tx command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_tx_index__returns_expected_values)
{
    fetch_tx_index command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__fetch_utxo__returns_expected_values)
{
    fetch_utxo command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_address__returns_expected_values)
{
    get_address command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_amount__returns_expected_values)
{
    get_amount command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_bits__returns_expected_values)
{
    get_bits command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_chain__returns_expected_values)
{
    get_chain command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_checksum__returns_expected_values)
{
    get_checksum command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_coinbase__returns_expected_values)
{
    get_coinbase command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_confirmed__returns_expected_values)
{
    get_confirmed command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_count__returns_expected_values)
{
    get_count command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_estimates__returns_expected_values)
{
    get_estimates command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_fee__returns_expected_values)
{
    get_fee command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_fees__returns_expected_values)
{
    get_fees command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_hash__returns_expected_values)
{
    get_hash command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_header__returns_expected_values)
{
    get_header command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_height__returns_expected_values)
{
    get_height command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_histogram__returns_expected_values)
{
    get_histogram command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_index__returns_expected_values)
{
    get_index command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_input__returns_expected_values)
{
    get_input command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_label__returns_expected_values)
{
    get_label command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_locktime__returns_expected_values)
{
    get_locktime command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_merkle_root__returns_expected_values)
{
    get_merkle_root command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_message__returns_expected_values)
{
    get_message command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_mtp__returns_expected_values)
{
    get_mtp command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_nonce__returns_expected_values)
{
    get_nonce command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_output__returns_expected_values)
{
    get_output command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_payload__returns_expected_values)
{
    get_payload command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_point__returns_expected_values)
{
    get_point command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_position__returns_expected_values)
{
    get_position command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_prefix__returns_expected_values)
{
    get_prefix command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_previous__returns_expected_values)
{
    get_previous command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_program__returns_expected_values)
{
    get_program command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_reward__returns_expected_values)
{
    get_reward command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_scheme__returns_expected_values)
{
    get_scheme command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_script__returns_expected_values)
{
    get_script command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_sequence__returns_expected_values)
{
    get_sequence command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_size__returns_expected_values)
{
    get_size command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_spend__returns_expected_values)
{
    get_spend command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_state__returns_expected_values)
{
    get_state command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_subsidy__returns_expected_values)
{
    get_subsidy command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_timestamp__returns_expected_values)
{
    get_timestamp command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_tx__returns_expected_values)
{
    get_tx command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_value__returns_expected_values)
{
    get_value command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_version__returns_expected_values)
{
    get_version command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_weight__returns_expected_values)
{
    get_weight command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__get_witness__returns_expected_values)
{
    get_witness command;
    BC_REQUIRE_EQUAL(command.category(), "JSON");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__hardware__returns_expected_values)
{
    hardware command;
    BC_REQUIRE_EQUAL(command.category(), "META");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__hd_convert__returns_expected_values)
{
    hd_convert command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__hd_derive__returns_expected_values)
{
    hd_derive command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__hd_new__returns_expected_values)
{
    hd_new command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__hd_private__returns_expected_values)
{
    hd_private command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__hd_public__returns_expected_values)
{
    hd_public command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__hd_to_account__returns_expected_values)
{
    hd_to_account command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__hd_to_ec__returns_expected_values)
{
    hd_to_ec command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__hd_to_public__returns_expected_values)
{
    hd_to_public command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__help__returns_expected_values)
{
    help command;
    BC_REQUIRE_EQUAL(command.category(), "META");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__input_set__returns_expected_values)
{
    input_set command;
    BC_REQUIRE_EQUAL(command.category(), "TRANSACTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__input_sign__returns_expected_values)
{
    input_sign command;
    BC_REQUIRE_EQUAL(command.category(), "TRANSACTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__input_validate__returns_expected_values)
{
    input_validate command;
    BC_REQUIRE_EQUAL(command.category(), "TRANSACTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__match_address__returns_expected_values)
{
    match_address command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__match_script__returns_expected_values)
{
    match_script command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__message_sign__returns_expected_values)
{
    message_sign command;
    BC_REQUIRE_EQUAL(command.category(), "MESSAGING");
    BC_REQUIRE(command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__message_validate__returns_expected_values)
{
    message_validate command;
    BC_REQUIRE_EQUAL(command.category(), "MESSAGING");
    BC_REQUIRE(command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__mnemonic_decode__returns_expected_values)
{
    mnemonic_decode command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__mnemonic_encode__returns_expected_values)
{
    mnemonic_encode command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__mnemonic_to_seed__returns_expected_values)
{
    mnemonic_to_seed command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__noise_cert__returns_expected_values)
{
    noise_cert command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__noise_new__returns_expected_values)
{
    noise_new command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__noise_public__returns_expected_values)
{
    noise_public command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__p2mr_address__returns_expected_values)
{
    p2mr_address command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__p2mr_control__returns_expected_values)
{
    p2mr_control command;
    BC_REQUIRE_EQUAL(command.category(), "TRANSACTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__p521_new__returns_expected_values)
{
    p521_new command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__p521_public__returns_expected_values)
{
    p521_public command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__p521_sign__returns_expected_values)
{
    p521_sign command;
    BC_REQUIRE_EQUAL(command.category(), "TRANSACTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__qrcode__returns_expected_values)
{
    qrcode command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__ripemd160__returns_expected_values)
{
    ripemd160 command;
    BC_REQUIRE_EQUAL(command.category(), "HASH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__satoshi_to_btc__returns_expected_values)
{
    satoshi_to_btc command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__script_decode__returns_expected_values)
{
    script_decode command;
    BC_REQUIRE_EQUAL(command.category(), "TRANSACTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__script_encode__returns_expected_values)
{
    script_encode command;
    BC_REQUIRE_EQUAL(command.category(), "TRANSACTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__script_to_address__returns_expected_values)
{
    script_to_address command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__script_to_key__returns_expected_values)
{
    script_to_key command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__script_to_witness__returns_expected_values)
{
    script_to_witness command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__send_tx__returns_expected_values)
{
    send_tx command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__settings__returns_expected_values)
{
    settings command;
    BC_REQUIRE_EQUAL(command.category(), "META");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__sha160__returns_expected_values)
{
    sha160 command;
    BC_REQUIRE_EQUAL(command.category(), "HASH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__sha256__returns_expected_values)
{
    sha256 command;
    BC_REQUIRE_EQUAL(command.category(), "HASH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__sha512__returns_expected_values)
{
    sha512 command;
    BC_REQUIRE_EQUAL(command.category(), "HASH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__shrincs_public__returns_expected_values)
{
    shrincs_public command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__shrincs_sign__returns_expected_values)
{
    shrincs_sign command;
    BC_REQUIRE_EQUAL(command.category(), "TRANSACTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__slip39_combine__returns_expected_values)
{
    slip39_combine command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__slip39_decode__returns_expected_values)
{
    slip39_decode command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__slip39_split__returns_expected_values)
{
    slip39_split command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__sp_address_decode__returns_expected_values)
{
    sp_address_decode command;
    BC_REQUIRE_EQUAL(command.category(), "SILENT_PAYMENT");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__sp_address_encode__returns_expected_values)
{
    sp_address_encode command;
    BC_REQUIRE_EQUAL(command.category(), "SILENT_PAYMENT");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__sp_input_hash__returns_expected_values)
{
    sp_input_hash command;
    BC_REQUIRE_EQUAL(command.category(), "SILENT_PAYMENT");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__sp_key_decode__returns_expected_values)
{
    sp_key_decode command;
    BC_REQUIRE_EQUAL(command.category(), "SILENT_PAYMENT");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__sp_label__returns_expected_values)
{
    sp_label command;
    BC_REQUIRE_EQUAL(command.category(), "SILENT_PAYMENT");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__sp_scan_encode__returns_expected_values)
{
    sp_scan_encode command;
    BC_REQUIRE_EQUAL(command.category(), "SILENT_PAYMENT");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__sp_shared__returns_expected_values)
{
    sp_shared command;
    BC_REQUIRE_EQUAL(command.category(), "SILENT_PAYMENT");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__sp_spend_encode__returns_expected_values)
{
    sp_spend_encode command;
    BC_REQUIRE_EQUAL(command.category(), "SILENT_PAYMENT");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__stealth_public__returns_expected_values)
{
    stealth_public command;
    BC_REQUIRE_EQUAL(command.category(), "STEALTH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__stealth_secret__returns_expected_values)
{
    stealth_secret command;
    BC_REQUIRE_EQUAL(command.category(), "STEALTH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__stealth_shared__returns_expected_values)
{
    stealth_shared command;
    BC_REQUIRE_EQUAL(command.category(), "STEALTH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__subscribe_block__returns_expected_values)
{
    subscribe_block command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__subscribe_template__returns_expected_values)
{
    subscribe_template command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__subscribe_top__returns_expected_values)
{
    subscribe_top command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__subscribe_tx__returns_expected_values)
{
    subscribe_tx command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__taproot_control__returns_expected_values)
{
    taproot_control command;
    BC_REQUIRE_EQUAL(command.category(), "TRANSACTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__taproot_root__returns_expected_values)
{
    taproot_root command;
    BC_REQUIRE_EQUAL(command.category(), "TRANSACTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__tls_cert__returns_expected_values)
{
    tls_cert command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__tls_new__returns_expected_values)
{
    tls_new command;
    BC_REQUIRE_EQUAL(command.category(), "MATH");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__token_new__returns_expected_values)
{
    token_new command;
    BC_REQUIRE_EQUAL(command.category(), "KEY_ENCRYPTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__tx_decode__returns_expected_values)
{
    tx_decode command;
    BC_REQUIRE_EQUAL(command.category(), "TRANSACTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__tx_encode__returns_expected_values)
{
    tx_encode command;
    BC_REQUIRE_EQUAL(command.category(), "TRANSACTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__uri_decode__returns_expected_values)
{
    uri_decode command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__uri_encode__returns_expected_values)
{
    uri_encode command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__validate_tx__returns_expected_values)
{
    validate_tx command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__version__returns_expected_values)
{
    version command;
    BC_REQUIRE_EQUAL(command.category(), "META");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__watch_key__returns_expected_values)
{
    watch_key command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__watch_tx__returns_expected_values)
{
    watch_tx command;
    BC_REQUIRE_EQUAL(command.category(), "ONLINE");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__wif_to_ec__returns_expected_values)
{
    wif_to_ec command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__wif_to_public__returns_expected_values)
{
    wif_to_public command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__witness_decode__returns_expected_values)
{
    witness_decode command;
    BC_REQUIRE_EQUAL(command.category(), "TRANSACTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__witness_encode__returns_expected_values)
{
    witness_encode command;
    BC_REQUIRE_EQUAL(command.category(), "TRANSACTION");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__witness_to_key__returns_expected_values)
{
    witness_to_key command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_CASE(generated__metadata__witness_to_script__returns_expected_values)
{
    witness_to_script command;
    BC_REQUIRE_EQUAL(command.category(), "WALLET");
    BC_REQUIRE(!command.requires_raw_input());
    BC_REQUIRE(!command.requires_raw_output());
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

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
BC_AUTO_TEST_SUITE(generated__help)

BC_AUTO_TEST_CASE(generated__help__address_decode__okay_output)
{
    address_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "address-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__address_embed__okay_output)
{
    address_embed command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "address-embed", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__address_encode__okay_output)
{
    address_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "address-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__address_to_key__okay_output)
{
    address_to_key command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "address-to-key", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__address_to_script__okay_output)
{
    address_to_script command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "address-to-script", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__base16_decode__okay_output)
{
    base16_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "base16-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__base16_encode__okay_output)
{
    base16_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "base16-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__base32_decode__okay_output)
{
    base32_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "base32-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__base32_encode__okay_output)
{
    base32_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "base32-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__base58_decode__okay_output)
{
    base58_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "base58-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__base58_encode__okay_output)
{
    base58_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "base58-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__base64_decode__okay_output)
{
    base64_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "base64-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__base64_encode__okay_output)
{
    base64_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "base64-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__bech32_decode__okay_output)
{
    bech32_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "bech32-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__bech32_encode__okay_output)
{
    bech32_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "bech32-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__bitcoin160__okay_output)
{
    bitcoin160 command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "bitcoin160", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__bitcoin256__okay_output)
{
    bitcoin256 command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "bitcoin256", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__btc_to_satoshi__okay_output)
{
    btc_to_satoshi command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "btc-to-satoshi", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__checked_decode__okay_output)
{
    checked_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "checked-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__checked_encode__okay_output)
{
    checked_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "checked-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__curve_new__okay_output)
{
    curve_new command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "curve-new", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__curve_public__okay_output)
{
    curve_public command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "curve-public", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__dice_entropy__okay_output)
{
    dice_entropy command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "dice-entropy", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__dice_rolls__okay_output)
{
    dice_rolls command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "dice-rolls", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__dsc_accounts__okay_output)
{
    dsc_accounts command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "dsc-accounts", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__dsc_decode__okay_output)
{
    dsc_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "dsc-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__dsc_derive__okay_output)
{
    dsc_derive command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "dsc-derive", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ec_add__okay_output)
{
    ec_add command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ec-add", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ec_add_points__okay_output)
{
    ec_add_points command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ec-add-points", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ec_add_secrets__okay_output)
{
    ec_add_secrets command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ec-add-secrets", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ec_decompress__okay_output)
{
    ec_decompress command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ec-decompress", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ec_multiply__okay_output)
{
    ec_multiply command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ec-multiply", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ec_multiply_secrets__okay_output)
{
    ec_multiply_secrets command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ec-multiply-secrets", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ec_new__okay_output)
{
    ec_new command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ec-new", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ec_to_address__okay_output)
{
    ec_to_address command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ec-to-address", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ec_to_ek__okay_output)
{
    ec_to_ek command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ec-to-ek", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ec_to_public__okay_output)
{
    ec_to_public command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ec-to-public", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ec_to_taproot__okay_output)
{
    ec_to_taproot command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ec-to-taproot", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ec_to_wif__okay_output)
{
    ec_to_wif command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ec-to-wif", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ec_to_witness__okay_output)
{
    ec_to_witness command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ec-to-witness", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ek_address__okay_output)
{
    ek_address command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ek-address", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ek_new__okay_output)
{
    ek_new command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ek-new", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ek_public__okay_output)
{
    ek_public command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ek-public", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ek_public_to_address__okay_output)
{
    ek_public_to_address command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ek-public-to-address", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ek_public_to_ec__okay_output)
{
    ek_public_to_ec command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ek-public-to-ec", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ek_to_address__okay_output)
{
    ek_to_address command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ek-to-address", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ek_to_ec__okay_output)
{
    ek_to_ec command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ek-to-ec", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__electrum_decode__okay_output)
{
    electrum_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "electrum-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__electrum_new__okay_output)
{
    electrum_new command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "electrum-new", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__electrum_to_prefix__okay_output)
{
    electrum_to_prefix command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "electrum-to-prefix", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__electrum_to_seed__okay_output)
{
    electrum_to_seed command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "electrum-to-seed", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__electrum_v1_decode__okay_output)
{
    electrum_v1_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "electrum-v1-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__electrum_v1_encode__okay_output)
{
    electrum_v1_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "electrum-v1-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__electrum_v1_to_seed__okay_output)
{
    electrum_v1_to_seed command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "electrum-v1-to-seed", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_balance__okay_output)
{
    fetch_balance command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-balance", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_block__okay_output)
{
    fetch_block command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-block", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_block_hashes__okay_output)
{
    fetch_block_hashes command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-block-hashes", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_block_height__okay_output)
{
    fetch_block_height command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-block-height", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_block_tx__okay_output)
{
    fetch_block_tx command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-block-tx", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_configuration__okay_output)
{
    fetch_configuration command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-configuration", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_fees__okay_output)
{
    fetch_fees command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-fees", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_filter__okay_output)
{
    fetch_filter command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-filter", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_filter_hash__okay_output)
{
    fetch_filter_hash command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-filter-hash", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_filter_header__okay_output)
{
    fetch_filter_header command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-filter-header", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_header__okay_output)
{
    fetch_header command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-header", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_height__okay_output)
{
    fetch_height command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-height", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_history__okay_output)
{
    fetch_history command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-history", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_pool__okay_output)
{
    fetch_pool command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-pool", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_spend__okay_output)
{
    fetch_spend command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-spend", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_spenders__okay_output)
{
    fetch_spenders command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-spenders", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_template__okay_output)
{
    fetch_template command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-template", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_top__okay_output)
{
    fetch_top command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-top", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_tops__okay_output)
{
    fetch_tops command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-tops", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_tx__okay_output)
{
    fetch_tx command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-tx", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_tx_index__okay_output)
{
    fetch_tx_index command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-tx-index", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__fetch_utxo__okay_output)
{
    fetch_utxo command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "fetch-utxo", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_address__okay_output)
{
    get_address command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-address", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_amount__okay_output)
{
    get_amount command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-amount", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_bits__okay_output)
{
    get_bits command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-bits", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_chain__okay_output)
{
    get_chain command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-chain", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_checksum__okay_output)
{
    get_checksum command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-checksum", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_coinbase__okay_output)
{
    get_coinbase command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-coinbase", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_confirmed__okay_output)
{
    get_confirmed command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-confirmed", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_count__okay_output)
{
    get_count command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-count", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_estimates__okay_output)
{
    get_estimates command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-estimates", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_fee__okay_output)
{
    get_fee command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-fee", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_fees__okay_output)
{
    get_fees command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-fees", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_hash__okay_output)
{
    get_hash command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-hash", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_header__okay_output)
{
    get_header command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-header", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_height__okay_output)
{
    get_height command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-height", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_histogram__okay_output)
{
    get_histogram command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-histogram", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_index__okay_output)
{
    get_index command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-index", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_input__okay_output)
{
    get_input command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-input", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_label__okay_output)
{
    get_label command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-label", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_locktime__okay_output)
{
    get_locktime command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-locktime", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_merkle_root__okay_output)
{
    get_merkle_root command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-merkle-root", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_message__okay_output)
{
    get_message command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-message", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_mtp__okay_output)
{
    get_mtp command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-mtp", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_nonce__okay_output)
{
    get_nonce command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-nonce", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_output__okay_output)
{
    get_output command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-output", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_payload__okay_output)
{
    get_payload command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-payload", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_point__okay_output)
{
    get_point command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-point", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_position__okay_output)
{
    get_position command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-position", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_prefix__okay_output)
{
    get_prefix command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-prefix", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_previous__okay_output)
{
    get_previous command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-previous", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_program__okay_output)
{
    get_program command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-program", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_reward__okay_output)
{
    get_reward command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-reward", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_scheme__okay_output)
{
    get_scheme command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-scheme", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_script__okay_output)
{
    get_script command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-script", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_sequence__okay_output)
{
    get_sequence command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-sequence", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_size__okay_output)
{
    get_size command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-size", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_spend__okay_output)
{
    get_spend command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-spend", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_state__okay_output)
{
    get_state command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-state", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_subsidy__okay_output)
{
    get_subsidy command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-subsidy", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_timestamp__okay_output)
{
    get_timestamp command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-timestamp", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_tx__okay_output)
{
    get_tx command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-tx", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_value__okay_output)
{
    get_value command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-value", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_version__okay_output)
{
    get_version command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-version", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_weight__okay_output)
{
    get_weight command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-weight", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__get_witness__okay_output)
{
    get_witness command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "get-witness", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__hardware__okay_output)
{
    hardware command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "hardware", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__hd_convert__okay_output)
{
    hd_convert command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "hd-convert", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__hd_derive__okay_output)
{
    hd_derive command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "hd-derive", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__hd_new__okay_output)
{
    hd_new command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "hd-new", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__hd_private__okay_output)
{
    hd_private command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "hd-private", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__hd_public__okay_output)
{
    hd_public command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "hd-public", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__hd_to_account__okay_output)
{
    hd_to_account command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "hd-to-account", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__hd_to_ec__okay_output)
{
    hd_to_ec command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "hd-to-ec", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__hd_to_public__okay_output)
{
    hd_to_public command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "hd-to-public", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__help__okay_output)
{
    help command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "help", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__input_set__okay_output)
{
    input_set command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "input-set", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__input_sign__okay_output)
{
    input_sign command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "input-sign", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__input_validate__okay_output)
{
    input_validate command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "input-validate", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__match_address__okay_output)
{
    match_address command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "match-address", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__match_script__okay_output)
{
    match_script command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "match-script", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__message_sign__okay_output)
{
    message_sign command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "message-sign", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__message_validate__okay_output)
{
    message_validate command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "message-validate", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__mnemonic_decode__okay_output)
{
    mnemonic_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "mnemonic-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__mnemonic_encode__okay_output)
{
    mnemonic_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "mnemonic-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__mnemonic_to_seed__okay_output)
{
    mnemonic_to_seed command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "mnemonic-to-seed", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__noise_cert__okay_output)
{
    noise_cert command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "noise-cert", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__noise_new__okay_output)
{
    noise_new command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "noise-new", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__noise_public__okay_output)
{
    noise_public command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "noise-public", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__p2mr_address__okay_output)
{
    p2mr_address command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "p2mr-address", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__p2mr_control__okay_output)
{
    p2mr_control command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "p2mr-control", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__p521_new__okay_output)
{
    p521_new command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "p521-new", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__p521_public__okay_output)
{
    p521_public command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "p521-public", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__p521_sign__okay_output)
{
    p521_sign command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "p521-sign", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__qrcode__okay_output)
{
    qrcode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "qrcode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__ripemd160__okay_output)
{
    ripemd160 command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "ripemd160", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__satoshi_to_btc__okay_output)
{
    satoshi_to_btc command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "satoshi-to-btc", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__script_decode__okay_output)
{
    script_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "script-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__script_encode__okay_output)
{
    script_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "script-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__script_to_address__okay_output)
{
    script_to_address command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "script-to-address", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__script_to_key__okay_output)
{
    script_to_key command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "script-to-key", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__script_to_witness__okay_output)
{
    script_to_witness command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "script-to-witness", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__send_tx__okay_output)
{
    send_tx command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "send-tx", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__settings__okay_output)
{
    settings command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "settings", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__sha160__okay_output)
{
    sha160 command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "sha160", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__sha256__okay_output)
{
    sha256 command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "sha256", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__sha512__okay_output)
{
    sha512 command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "sha512", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__shrincs_public__okay_output)
{
    shrincs_public command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "shrincs-public", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__shrincs_sign__okay_output)
{
    shrincs_sign command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "shrincs-sign", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__slip39_combine__okay_output)
{
    slip39_combine command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "slip39-combine", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__slip39_decode__okay_output)
{
    slip39_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "slip39-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__slip39_split__okay_output)
{
    slip39_split command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "slip39-split", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__sp_address_decode__okay_output)
{
    sp_address_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "sp-address-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__sp_address_encode__okay_output)
{
    sp_address_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "sp-address-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__sp_input_hash__okay_output)
{
    sp_input_hash command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "sp-input-hash", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__sp_key_decode__okay_output)
{
    sp_key_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "sp-key-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__sp_label__okay_output)
{
    sp_label command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "sp-label", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__sp_scan_encode__okay_output)
{
    sp_scan_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "sp-scan-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__sp_shared__okay_output)
{
    sp_shared command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "sp-shared", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__sp_spend_encode__okay_output)
{
    sp_spend_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "sp-spend-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__stealth_public__okay_output)
{
    stealth_public command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "stealth-public", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__stealth_secret__okay_output)
{
    stealth_secret command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "stealth-secret", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__stealth_shared__okay_output)
{
    stealth_shared command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "stealth-shared", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__subscribe_block__okay_output)
{
    subscribe_block command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "subscribe-block", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__subscribe_template__okay_output)
{
    subscribe_template command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "subscribe-template", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__subscribe_top__okay_output)
{
    subscribe_top command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "subscribe-top", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__subscribe_tx__okay_output)
{
    subscribe_tx command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "subscribe-tx", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__taproot_control__okay_output)
{
    taproot_control command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "taproot-control", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__taproot_root__okay_output)
{
    taproot_root command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "taproot-root", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__tls_cert__okay_output)
{
    tls_cert command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "tls-cert", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__tls_new__okay_output)
{
    tls_new command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "tls-new", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__token_new__okay_output)
{
    token_new command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "token-new", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__tx_decode__okay_output)
{
    tx_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "tx-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__tx_encode__okay_output)
{
    tx_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "tx-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__uri_decode__okay_output)
{
    uri_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "uri-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__uri_encode__okay_output)
{
    uri_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "uri-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__validate_tx__okay_output)
{
    validate_tx command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "validate-tx", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__version__okay_output)
{
    version command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "version", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__watch_key__okay_output)
{
    watch_key command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "watch-key", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__watch_tx__okay_output)
{
    watch_tx command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "watch-tx", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__wif_to_ec__okay_output)
{
    wif_to_ec command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "wif-to-ec", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__wif_to_public__okay_output)
{
    wif_to_public command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "wif-to-public", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__witness_decode__okay_output)
{
    witness_decode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "witness-decode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__witness_encode__okay_output)
{
    witness_encode command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "witness-encode", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__witness_to_key__okay_output)
{
    witness_to_key command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "witness-to-key", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_CASE(generated__help__witness_to_script__okay_output)
{
    witness_to_script command;
    std::string message;
    std::stringstream input, output;
    const char* argv[]{ "witness-to-script", "--help" };
    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
    command.write_help(output);
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!output.str().empty());
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

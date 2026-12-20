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
BC_AUTO_TEST_SUITE(generated__parse)

BC_AUTO_TEST_CASE(generated__parse__address_decode__okay)
{
    address_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "address-decode",
        "--",
        "1A1zP1eP5QGefi2DMPTfTL5SLmv7DivfNa",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__address_embed__okay)
{
    address_embed command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "address-embed",
        "--version", "42",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__address_encode__okay)
{
    address_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "address-encode",
        "--version", "42",
        "--",
        "b472a266d0bd89c13706a4132ccfb16f7c3b9fcb",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__address_to_key__okay)
{
    address_to_key command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "address-to-key",
        "--",
        "1A1zP1eP5QGefi2DMPTfTL5SLmv7DivfNa",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__address_to_script__okay)
{
    address_to_script command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "address-to-script",
        "--",
        "1A1zP1eP5QGefi2DMPTfTL5SLmv7DivfNa",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__base16_decode__okay)
{
    base16_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "base16-decode",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__base16_encode__okay)
{
    base16_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "base16-encode",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__base32_decode__okay)
{
    base32_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "base32-decode",
        "--",
        "MJQWCZDGGAYGI===",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__base32_encode__okay)
{
    base32_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "base32-encode",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__base58_decode__okay)
{
    base58_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "base58-decode",
        "--",
        "5mm7zk",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__base58_encode__okay)
{
    base58_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "base58-encode",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__base64_decode__okay)
{
    base64_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "base64-decode",
        "--",
        "YmFhZGYwMGQ=",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__base64_encode__okay)
{
    base64_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "base64-encode",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__bech32_decode__okay)
{
    bech32_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "bech32-decode",
        "--",
        "bc1qw508d6qejxtdg4y5r3zarvary0c5xw7kv8f3t4",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__bech32_encode__okay)
{
    bech32_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "bech32-encode",
        "--version", "42",
        "--prefix", "string",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 7, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__bitcoin160__okay)
{
    bitcoin160 command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "bitcoin160",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__bitcoin256__okay)
{
    bitcoin256 command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "bitcoin256",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__btc_to_satoshi__okay)
{
    btc_to_satoshi command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "btc-to-satoshi",
        "--",
        "42.42",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__checked_decode__okay)
{
    checked_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "checked-decode",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__checked_encode__okay)
{
    checked_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "checked-encode",
        "--version", "42",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__curve_new__okay)
{
    curve_new command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "curve-new",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__curve_public__okay)
{
    curve_public command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "curve-public",
        "--",
        "HelloWorld",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__dice_entropy__okay)
{
    dice_entropy command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "dice-entropy",
        "--sides", "42",
        "--",
        "012345",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__dice_rolls__okay)
{
    dice_rolls command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "dice-rolls",
        "--sides", "42",
        "--bits", "42",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__dsc_accounts__okay)
{
    dsc_accounts command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "dsc-accounts",
        "--account", "42",
        "--coin", "42",
        "--passphrase", "string",
        "--secret_version", "42",
        "--public_version", "42",
        "--",
        "string",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 13, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__dsc_decode__okay)
{
    dsc_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "dsc-decode",
        "--secret_version", "42",
        "--public_version", "42",
        "--key_version", "42",
        "--script_version", "42",
        "--prefix", "string",
        "--wif_version", "42",
        "--silent_prefix", "string",
        "--scan_prefix", "string",
        "--spend_prefix", "string",
        "--",
        "raw(51)",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 21, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__dsc_derive__okay)
{
    dsc_derive command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "dsc-derive",
        "--index", "42",
        "--count", "42",
        "--secret_version", "42",
        "--public_version", "42",
        "--key_version", "42",
        "--script_version", "42",
        "--prefix", "string",
        "--wif_version", "42",
        "--silent_prefix", "string",
        "--scan_prefix", "string",
        "--spend_prefix", "string",
        "--",
        "raw(51)",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 25, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ec_add__okay)
{
    ec_add command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ec-add",
        "--",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ec_add_points__okay)
{
    ec_add_points command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ec-add-points",
        "--",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ec_add_secrets__okay)
{
    ec_add_secrets command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ec-add-secrets",
        "--",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ec_decompress__okay)
{
    ec_decompress command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ec-decompress",
        "--",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ec_multiply__okay)
{
    ec_multiply command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ec-multiply",
        "--",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ec_multiply_secrets__okay)
{
    ec_multiply_secrets command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ec-multiply-secrets",
        "--",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ec_new__okay)
{
    ec_new command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ec-new",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ec_to_address__okay)
{
    ec_to_address command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ec-to-address",
        "--version", "42",
        "--",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ec_to_ek__okay)
{
    ec_to_ek command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ec-to-ek",
        "--uncompressed",
        "--version", "42",
        "--",
        "string",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 7, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ec_to_public__okay)
{
    ec_to_public command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ec-to-public",
        "--uncompressed",
        "--",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ec_to_taproot__okay)
{
    ec_to_taproot command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ec-to-taproot",
        "--root", "baadf00d",
        "--prefix", "string",
        "--",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 7, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ec_to_wif__okay)
{
    ec_to_wif command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ec-to-wif",
        "--uncompressed",
        "--version", "42",
        "--",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 6, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ec_to_witness__okay)
{
    ec_to_witness command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ec-to-witness",
        "--prefix", "string",
        "--",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ek_address__okay)
{
    ek_address command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ek-address",
        "--uncompressed",
        "--version", "42",
        "--",
        "passphrasecpXbDpHuo8F7yuZqR49koDA9uQojPijjjZaxsar7Woo9pfHJbeWF3VMU9EPBqJ",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 7, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ek_new__okay)
{
    ek_new command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ek-new",
        "--uncompressed",
        "--version", "42",
        "--",
        "passphrasecpXbDpHuo8F7yuZqR49koDA9uQojPijjjZaxsar7Woo9pfHJbeWF3VMU9EPBqJ",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 7, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ek_public__okay)
{
    ek_public command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ek-public",
        "--uncompressed",
        "--version", "42",
        "--",
        "passphrasecpXbDpHuo8F7yuZqR49koDA9uQojPijjjZaxsar7Woo9pfHJbeWF3VMU9EPBqJ",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 7, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ek_public_to_address__okay)
{
    ek_public_to_address command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ek-public-to-address",
        "--",
        "string",
        "cfrm38V8aXBn7JWA1ESmFMUn6erxeBGZGAxJPY4e36S9QWkzZKtaVqLNMgnifETYw7BPwWC9aPD",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ek_public_to_ec__okay)
{
    ek_public_to_ec command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ek-public-to-ec",
        "--",
        "string",
        "cfrm38V8aXBn7JWA1ESmFMUn6erxeBGZGAxJPY4e36S9QWkzZKtaVqLNMgnifETYw7BPwWC9aPD",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ek_to_address__okay)
{
    ek_to_address command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ek-to-address",
        "--",
        "string",
        "6PRVWUbkzzsbcVac2qwfssoUJAN1Xhrg6bNk8J7Nzm5H7kxEbn2Nh2ZoGg",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ek_to_ec__okay)
{
    ek_to_ec command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ek-to-ec",
        "--",
        "string",
        "6PRVWUbkzzsbcVac2qwfssoUJAN1Xhrg6bNk8J7Nzm5H7kxEbn2Nh2ZoGg",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__electrum_decode__okay)
{
    electrum_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "electrum-decode",
        "--language", "en",
        "--",
        "string",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__electrum_new__okay)
{
    electrum_new command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "electrum-new",
        "--language", "en",
        "--prefix", "standard",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 7, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__electrum_to_prefix__okay)
{
    electrum_to_prefix command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "electrum-to-prefix",
        "--",
        "string",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__electrum_to_seed__okay)
{
    electrum_to_seed command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "electrum-to-seed",
        "--language", "en",
        "--passphrase", "string",
        "--",
        "string",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 7, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__electrum_v1_decode__okay)
{
    electrum_v1_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "electrum-v1-decode",
        "--language", "en",
        "--",
        "string",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__electrum_v1_encode__okay)
{
    electrum_v1_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "electrum-v1-encode",
        "--language", "en",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__electrum_v1_to_seed__okay)
{
    electrum_v1_to_seed command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "electrum-v1-to-seed",
        "--language", "en",
        "--",
        "string",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_balance__okay)
{
    fetch_balance command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-balance",
        "--",
        "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_block__okay)
{
    fetch_block command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-block",
        "--hash", "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "--height", "42",
        "--candidate",
        "--details",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 9, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_block_hashes__okay)
{
    fetch_block_hashes command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-block-hashes",
        "--hash", "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "--height", "42",
        "--candidate",
        "--details",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 9, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_block_height__okay)
{
    fetch_block_height command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-block-height",
        "--",
        "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_block_tx__okay)
{
    fetch_block_tx command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-block-tx",
        "--hash", "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "--height", "42",
        "--candidate",
        "--witness",
        "--",
        "42",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 10, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_configuration__okay)
{
    fetch_configuration command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-configuration",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_fees__okay)
{
    fetch_fees command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-fees",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_filter__okay)
{
    fetch_filter command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-filter",
        "--hash", "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "--height", "42",
        "--candidate",
        "--type", "42",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 10, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_filter_hash__okay)
{
    fetch_filter_hash command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-filter-hash",
        "--hash", "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "--height", "42",
        "--candidate",
        "--type", "42",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 10, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_filter_header__okay)
{
    fetch_filter_header command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-filter-header",
        "--hash", "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "--height", "42",
        "--candidate",
        "--type", "42",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 10, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_header__okay)
{
    fetch_header command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-header",
        "--hash", "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "--height", "42",
        "--candidate",
        "--context",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 9, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_height__okay)
{
    fetch_height command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-height",
        "--candidate",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_history__okay)
{
    fetch_history command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-history",
        "--confirmed",
        "--unconfirmed",
        "--",
        "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 6, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_pool__okay)
{
    fetch_pool command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-pool",
        "--details",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_spend__okay)
{
    fetch_spend command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-spend",
        "--",
        "42",
        "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_spenders__okay)
{
    fetch_spenders command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-spenders",
        "--",
        "42",
        "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_template__okay)
{
    fetch_template command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-template",
        "--txs",
        "--details",
        "--",
        "42",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 6, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_top__okay)
{
    fetch_top command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-top",
        "--candidate",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_tops__okay)
{
    fetch_tops command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-tops",
        "--branches",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_tx__okay)
{
    fetch_tx command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-tx",
        "--witness",
        "--details",
        "--header",
        "--",
        "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 7, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_tx_index__okay)
{
    fetch_tx_index command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-tx-index",
        "--",
        "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__fetch_utxo__okay)
{
    fetch_utxo command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "fetch-utxo",
        "--algorithm", "greedy",
        "--",
        "42",
        "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 7, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_address__okay)
{
    get_address command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-address",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_amount__okay)
{
    get_amount command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-amount",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_bits__okay)
{
    get_bits command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-bits",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_chain__okay)
{
    get_chain command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-chain",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_checksum__okay)
{
    get_checksum command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-checksum",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_coinbase__okay)
{
    get_coinbase command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-coinbase",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_confirmed__okay)
{
    get_confirmed command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-confirmed",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_count__okay)
{
    get_count command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-count",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_estimates__okay)
{
    get_estimates command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-estimates",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_fee__okay)
{
    get_fee command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-fee",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_fees__okay)
{
    get_fees command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-fees",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_hash__okay)
{
    get_hash command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-hash",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_header__okay)
{
    get_header command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-header",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_height__okay)
{
    get_height command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-height",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_histogram__okay)
{
    get_histogram command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-histogram",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_index__okay)
{
    get_index command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-index",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_input__okay)
{
    get_input command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-input",
        "--",
        "42",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_label__okay)
{
    get_label command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-label",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_locktime__okay)
{
    get_locktime command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-locktime",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_merkle_root__okay)
{
    get_merkle_root command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-merkle-root",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_message__okay)
{
    get_message command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-message",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_mtp__okay)
{
    get_mtp command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-mtp",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_nonce__okay)
{
    get_nonce command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-nonce",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_output__okay)
{
    get_output command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-output",
        "--",
        "42",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_payload__okay)
{
    get_payload command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-payload",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_point__okay)
{
    get_point command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-point",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_position__okay)
{
    get_position command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-position",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_prefix__okay)
{
    get_prefix command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-prefix",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_previous__okay)
{
    get_previous command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-previous",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_program__okay)
{
    get_program command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-program",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_reward__okay)
{
    get_reward command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-reward",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_scheme__okay)
{
    get_scheme command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-scheme",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_script__okay)
{
    get_script command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-script",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_sequence__okay)
{
    get_sequence command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-sequence",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_size__okay)
{
    get_size command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-size",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_spend__okay)
{
    get_spend command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-spend",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_state__okay)
{
    get_state command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-state",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_subsidy__okay)
{
    get_subsidy command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-subsidy",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_timestamp__okay)
{
    get_timestamp command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-timestamp",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_tx__okay)
{
    get_tx command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-tx",
        "--",
        "42",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_value__okay)
{
    get_value command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-value",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_version__okay)
{
    get_version command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-version",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_weight__okay)
{
    get_weight command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-weight",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__get_witness__okay)
{
    get_witness command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "get-witness",
        "--",
        "[42]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__hardware__okay)
{
    hardware command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "hardware",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 1, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__hd_convert__okay)
{
    hd_convert command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "hd-convert",
        "--type", "p2wpkh",
        "--secret_version", "42",
        "--public_version", "42",
        "--",
        "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 9, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__hd_derive__okay)
{
    hd_derive command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "hd-derive",
        "--path", "m/0h/1",
        "--public_key",
        "--secret_version", "42",
        "--public_version", "42",
        "--",
        "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 10, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__hd_new__okay)
{
    hd_new command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "hd-new",
        "--version", "42",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__hd_private__okay)
{
    hd_private command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "hd-private",
        "--hard",
        "--index", "42",
        "--secret_version", "42",
        "--public_version", "42",
        "--",
        "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 10, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__hd_public__okay)
{
    hd_public command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "hd-public",
        "--hard",
        "--index", "42",
        "--secret_version", "42",
        "--public_version", "42",
        "--",
        "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 10, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__hd_to_account__okay)
{
    hd_to_account command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "hd-to-account",
        "--account", "42",
        "--coin", "42",
        "--purpose", "42",
        "--secret_version", "42",
        "--public_version", "42",
        "--",
        "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 13, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__hd_to_ec__okay)
{
    hd_to_ec command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "hd-to-ec",
        "--secret_version", "42",
        "--public_version", "42",
        "--",
        "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 7, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__hd_to_public__okay)
{
    hd_to_public command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "hd-to-public",
        "--secret_version", "42",
        "--version", "42",
        "--",
        "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 7, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__help__okay)
{
    help command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "help",
        "--",
        "string",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__input_set__okay)
{
    input_set command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "input-set",
        "--index", "42",
        "--witness", "[baadf00d] [beefcafe]",
        "--",
        "dup hash160 [001fa7459a6cfc64bdc178ba7e7a21603bb2568f] equalverify checksig",
        "0100000001b3807042c92f449bbf79b33ca59d7dfec7f4cc71096704a9c526dddf496ee0970100000000ffffffff01905f0100000000001976a91418c0bd8d1818f1bf99cb1df2269c645318ef7b7388ac00000000",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 8, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__input_sign__okay)
{
    input_sign command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "input-sign",
        "--anyone",
        "--index", "42",
        "--segwit",
        "--sign_type", "all",
        "--value", "42",
        "--taproot",
        "--prevout", "[baadf00d]:42",
        "--root", "baadf00d",
        "--auxiliary", "baadf00d",
        "--",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
        "dup hash160 [001fa7459a6cfc64bdc178ba7e7a21603bb2568f] equalverify checksig",
        "0100000001b3807042c92f449bbf79b33ca59d7dfec7f4cc71096704a9c526dddf496ee0970100000000ffffffff01905f0100000000001976a91418c0bd8d1818f1bf99cb1df2269c645318ef7b7388ac00000000",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 20, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__input_validate__okay)
{
    input_validate command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "input-validate",
        "--index", "42",
        "--segwit",
        "--value", "42",
        "--",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
        "dup hash160 [001fa7459a6cfc64bdc178ba7e7a21603bb2568f] equalverify checksig",
        "baadf00d",
        "0100000001b3807042c92f449bbf79b33ca59d7dfec7f4cc71096704a9c526dddf496ee0970100000000ffffffff01905f0100000000001976a91418c0bd8d1818f1bf99cb1df2269c645318ef7b7388ac00000000",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 11, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__match_address__okay)
{
    match_address command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "match-address",
        "--",
        "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "baadf00d",
        "1A1zP1eP5QGefi2DMPTfTL5SLmv7DivfNa",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__match_script__okay)
{
    match_script command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "match-script",
        "--",
        "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "baadf00d",
        "dup hash160 [001fa7459a6cfc64bdc178ba7e7a21603bb2568f] equalverify checksig",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__message_sign__okay)
{
    message_sign command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "message-sign",
        "--",
        "KynK1v6fGwt2deK5axWUi4dStZzyuhrMbsYwk52kXM5LMivMMrQp",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__message_validate__okay)
{
    message_validate command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "message-validate",
        "--",
        "1A1zP1eP5QGefi2DMPTfTL5SLmv7DivfNa",
        "HxQp3cXgOIhBEGXks27sfeSQHVgNUeYgl5i5wG/dOUYaSIRnnzXR6NcyH+AfNAHtkWcyOD9rX4pojqmuQyH79K4=",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__mnemonic_decode__okay)
{
    mnemonic_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "mnemonic-decode",
        "--language", "en",
        "--",
        "string",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__mnemonic_encode__okay)
{
    mnemonic_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "mnemonic-encode",
        "--language", "en",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__mnemonic_to_seed__okay)
{
    mnemonic_to_seed command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "mnemonic-to-seed",
        "--language", "en",
        "--passphrase", "string",
        "--",
        "string",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 7, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__noise_cert__okay)
{
    noise_cert command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "noise-cert",
        "--valid_from", "42",
        "--days", "42",
        "--auxiliary", "baadf00d",
        "--",
        "zmBEmPhqo3A92FkiLVvyCz6htc3e53ph3ZbD4ASqGaLjwnFLi",
        "zmBEmPhqo3A92FkiLVvyCz6htc3e53ph3ZbD4ASqGaLjwnFLi",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 10, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__noise_new__okay)
{
    noise_new command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "noise-new",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__noise_public__okay)
{
    noise_public command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "noise-public",
        "--",
        "zmBEmPhqo3A92FkiLVvyCz6htc3e53ph3ZbD4ASqGaLjwnFLi",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__p2mr_address__okay)
{
    p2mr_address command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "p2mr-address",
        "--prefix", "string",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__p2mr_control__okay)
{
    p2mr_control command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "p2mr-control",
        "--path", "baadf00d",
        "--version", "42",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__p521_new__okay)
{
    p521_new command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "p521-new",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__p521_public__okay)
{
    p521_public command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "p521-public",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__p521_sign__okay)
{
    p521_sign command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "p521-sign",
        "--anyone",
        "--index", "42",
        "--sign_type", "all",
        "--prevout", "[baadf00d]:42",
        "--auxiliary", "baadf00d",
        "--tapscript",
        "--",
        "baadf00d",
        "dup hash160 [001fa7459a6cfc64bdc178ba7e7a21603bb2568f] equalverify checksig",
        "0100000001b3807042c92f449bbf79b33ca59d7dfec7f4cc71096704a9c526dddf496ee0970100000000ffffffff01905f0100000000001976a91418c0bd8d1818f1bf99cb1df2269c645318ef7b7388ac00000000",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 15, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__qrcode__okay)
{
    qrcode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "qrcode",
        "--margin", "42",
        "--pixels", "42",
        "--version", "42",
        "--",
        "string",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 9, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__ripemd160__okay)
{
    ripemd160 command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "ripemd160",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__satoshi_to_btc__okay)
{
    satoshi_to_btc command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "satoshi-to-btc",
        "--",
        "42",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__script_decode__okay)
{
    script_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "script-decode",
        "--flags", "42",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__script_encode__okay)
{
    script_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "script-encode",
        "--",
        "dup hash160 [001fa7459a6cfc64bdc178ba7e7a21603bb2568f] equalverify checksig",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__script_to_address__okay)
{
    script_to_address command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "script-to-address",
        "--version", "42",
        "--",
        "dup hash160 [001fa7459a6cfc64bdc178ba7e7a21603bb2568f] equalverify checksig",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__script_to_key__okay)
{
    script_to_key command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "script-to-key",
        "--version", "42",
        "--",
        "dup hash160 [001fa7459a6cfc64bdc178ba7e7a21603bb2568f] equalverify checksig",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__script_to_witness__okay)
{
    script_to_witness command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "script-to-witness",
        "--prefix", "string",
        "--",
        "dup hash160 [001fa7459a6cfc64bdc178ba7e7a21603bb2568f] equalverify checksig",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__send_tx__okay)
{
    send_tx command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "send-tx",
        "--",
        "0100000001b3807042c92f449bbf79b33ca59d7dfec7f4cc71096704a9c526dddf496ee0970100000000ffffffff01905f0100000000001976a91418c0bd8d1818f1bf99cb1df2269c645318ef7b7388ac00000000",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__settings__okay)
{
    settings command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "settings",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 1, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__sha160__okay)
{
    sha160 command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "sha160",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__sha256__okay)
{
    sha256 command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "sha256",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__sha512__okay)
{
    sha512 command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "sha512",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__shrincs_public__okay)
{
    shrincs_public command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "shrincs-public",
        "--depth", "42",
        "--balanced",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 6, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__shrincs_sign__okay)
{
    shrincs_sign command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "shrincs-sign",
        "--anyone",
        "--index", "42",
        "--sign_type", "all",
        "--prevout", "[baadf00d]:42",
        "--depth", "42",
        "--balanced",
        "--count", "42",
        "--tapscript",
        "--",
        "baadf00d",
        "dup hash160 [001fa7459a6cfc64bdc178ba7e7a21603bb2568f] equalverify checksig",
        "0100000001b3807042c92f449bbf79b33ca59d7dfec7f4cc71096704a9c526dddf496ee0970100000000ffffffff01905f0100000000001976a91418c0bd8d1818f1bf99cb1df2269c645318ef7b7388ac00000000",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 18, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__slip39_combine__okay)
{
    slip39_combine command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "slip39-combine",
        "--passphrase", "string",
        "--",
        "duckling enlarge academic academic agency result length solution fridge kidney coal piece deal husband erode duke ajar critical decision keyboard",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__slip39_decode__okay)
{
    slip39_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "slip39-decode",
        "--",
        "duckling enlarge academic academic agency result length solution fridge kidney coal piece deal husband erode duke ajar critical decision keyboard",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__slip39_split__okay)
{
    slip39_split command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "slip39-split",
        "--exponent", "42",
        "--group", "2/3",
        "--identifier", "42",
        "--passphrase", "string",
        "--secret", "baadf00d",
        "--threshold", "42",
        "--unextendable",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 16, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__sp_address_decode__okay)
{
    sp_address_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "sp-address-decode",
        "--",
        "sp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc9pkqwv",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__sp_address_encode__okay)
{
    sp_address_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "sp-address-encode",
        "--silent_prefix", "string",
        "--",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 6, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__sp_input_hash__okay)
{
    sp_input_hash command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "sp-input-hash",
        "--point", "f4184fc596403b9d638783cf57adfe4c75c605f6356fbc91338530e9831e9e16:0",
        "--",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__sp_key_decode__okay)
{
    sp_key_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "sp-key-decode",
        "--silent_prefix", "string",
        "--",
        "spscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnekj2vrpm",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__sp_label__okay)
{
    sp_label command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "sp-label",
        "--label", "42",
        "--",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__sp_scan_encode__okay)
{
    sp_scan_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "sp-scan-encode",
        "--scan_prefix", "string",
        "--",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 6, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__sp_shared__okay)
{
    sp_shared command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "sp-shared",
        "--index", "42",
        "--",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 6, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__sp_spend_encode__okay)
{
    sp_spend_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "sp-spend-encode",
        "--spend_prefix", "string",
        "--",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 6, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__stealth_public__okay)
{
    stealth_public command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "stealth-public",
        "--",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__stealth_secret__okay)
{
    stealth_secret command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "stealth-secret",
        "--",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__stealth_shared__okay)
{
    stealth_shared command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "stealth-shared",
        "--",
        "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__subscribe_block__okay)
{
    subscribe_block command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "subscribe-block",
        "--duration", "42",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__subscribe_template__okay)
{
    subscribe_template command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "subscribe-template",
        "--duration", "42",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__subscribe_top__okay)
{
    subscribe_top command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "subscribe-top",
        "--duration", "42",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__subscribe_tx__okay)
{
    subscribe_tx command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "subscribe-tx",
        "--duration", "42",
        "--",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__taproot_control__okay)
{
    taproot_control command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "taproot-control",
        "--path", "baadf00d",
        "--version", "42",
        "--",
        "03ac9e60013853128b42a1324609bac2ccff6a0b4844b6301f1f552e15ee14c7a5",
        "dup hash160 [001fa7459a6cfc64bdc178ba7e7a21603bb2568f] equalverify checksig",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 8, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__taproot_root__okay)
{
    taproot_root command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "taproot-root",
        "--path", "baadf00d",
        "--version", "42",
        "--",
        "dup hash160 [001fa7459a6cfc64bdc178ba7e7a21603bb2568f] equalverify checksig",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 7, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__tls_cert__okay)
{
    tls_cert command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "tls-cert",
        "--name", "string",
        "--host", "string",
        "--ip", "127.0.0.1",
        "--not_before", "42",
        "--days", "42",
        "--",
        "-----BEGIN PRIVATE KEY-----\nMIGTAgEAMBMGByqGSM49AgEGCCqGSM49AwEHBHkwdwIBAQQgXasIfmJKikt54X+L\ng4AO5m87sSkmGLb9HC+LJ/+I4OugCgYIKoZIzj0DAQehRANCAARI+NtMTx129/9E\nW4QLyhGU1Tx7uhrkZq2qLFks2349vOVTGxcu/SxtCaZI+8lKIIzOsbcZ4nYbU3Ot\nCKV047vP\n-----END PRIVATE KEY-----\n",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 13, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__tls_new__okay)
{
    tls_new command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "tls-new",
        "--curve", "p384",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 5, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__token_new__okay)
{
    token_new command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "token-new",
        "--lot", "42",
        "--sequence", "42",
        "--",
        "string",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 8, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__tx_decode__okay)
{
    tx_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "tx-decode",
        "--",
        "0100000001b3807042c92f449bbf79b33ca59d7dfec7f4cc71096704a9c526dddf496ee0970100000000ffffffff01905f0100000000001976a91418c0bd8d1818f1bf99cb1df2269c645318ef7b7388ac00000000",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__tx_encode__okay)
{
    tx_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "tx-encode",
        "--lock_time", "42",
        "--version", "42",
        "--input", "4a5e1e4baab89f3a32518a88c31bc87f618f76673e2cc77ab2127b7afdeda33b:0:4294967295",
        "--output", "[baadf00d]:42",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 9, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__uri_decode__okay)
{
    uri_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "uri-decode",
        "--",
        "bitcoin:1NS17iag9jJgTHD1VXjvLCEnZuQ3rJED9L",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__uri_encode__okay)
{
    uri_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "uri-encode",
        "--amount", "42.42",
        "--label", "string",
        "--message", "string",
        "--request", "string",
        "--",
        "1NS17iag9jJgTHD1VXjvLCEnZuQ3rJED9L",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 11, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__validate_tx__okay)
{
    validate_tx command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "validate-tx",
        "--",
        "0100000001b3807042c92f449bbf79b33ca59d7dfec7f4cc71096704a9c526dddf496ee0970100000000ffffffff01905f0100000000001976a91418c0bd8d1818f1bf99cb1df2269c645318ef7b7388ac00000000",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__version__okay)
{
    version command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "version",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 1, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__watch_key__okay)
{
    watch_key command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "watch-key",
        "--duration", "42",
        "--",
        "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 6, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__watch_tx__okay)
{
    watch_tx command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "watch-tx",
        "--duration", "42",
        "--",
        "000000000019d6689c085ae165831e934ff763ae46a2a6c172b3f1b60a8ce26f",
        "http://127.0.0.1:1",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 6, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__wif_to_ec__okay)
{
    wif_to_ec command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "wif-to-ec",
        "--",
        "KynK1v6fGwt2deK5axWUi4dStZzyuhrMbsYwk52kXM5LMivMMrQp",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__wif_to_public__okay)
{
    wif_to_public command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "wif-to-public",
        "--",
        "KynK1v6fGwt2deK5axWUi4dStZzyuhrMbsYwk52kXM5LMivMMrQp",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__witness_decode__okay)
{
    witness_decode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "witness-decode",
        "--prefix",
        "--",
        "baadf00d",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__witness_encode__okay)
{
    witness_encode command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "witness-encode",
        "--prefix",
        "--",
        "[baadf00d] [beefcafe]",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 4, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__witness_to_key__okay)
{
    witness_to_key command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "witness-to-key",
        "--",
        "bc1qw508d6qejxtdg4y5r3zarvary0c5xw7kv8f3t4",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(generated__parse__witness_to_script__okay)
{
    witness_to_script command;
    std::string message;
    std::stringstream input;
    const char* argv[]
    {
        "witness-to-script",
        "--",
        "bc1qw508d6qejxtdg4y5r3zarvary0c5xw7kv8f3t4",
    };

    parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 3, argv));
    BC_REQUIRE(message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

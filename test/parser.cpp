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
#include <filesystem>
#include <fstream>
#include <bitcoin/explorer.hpp>

using namespace bc;
using namespace bc::explorer;
using namespace bc::explorer::commands;

BC_AUTO_TEST_SUITE(parser_tests)

BC_AUTO_TEST_CASE(parser__parse__help__true_help)
{
    ec_to_public command;
    std::string message;
    std::stringstream input;
    const char* argv[]{ "ec-to-public", "--help" };
    explorer::parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 2, argv));
    BC_REQUIRE(metadata.help());
}

BC_AUTO_TEST_CASE(parser__parse__unknown_option__false_message)
{
    ec_to_public command;
    std::string message;
    std::stringstream input;
    const char* argv[]{ "ec-to-public", "--baadf00d" };
    explorer::parser metadata(command);
    BC_REQUIRE(!metadata.parse(message, input, 2, argv));
    BC_REQUIRE(!message.empty());
    BC_REQUIRE(!metadata.help());
}

BC_AUTO_TEST_CASE(parser__parse__stdin_fallback__loads_argument)
{
    ec_to_public command;
    std::string message;
    std::stringstream input{ "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475" };
    const char* argv[]{ "ec-to-public" };
    explorer::parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 1, argv));
    std::stringstream text;
    text << command.get_ec_private_key_argument();
    BC_REQUIRE_EQUAL(text.str(), "4c721ccd679b817ea5e86e34f9d46abb1660a63955dde908702214eaab038475");
}

BC_AUTO_TEST_CASE(parser__parse__hd_derive_stdin_newline__loads_argument)
{
    hd_derive command;
    std::string message;
    std::stringstream input{ "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi\n" };
    const char* argv[]{ "hd-derive", "--path", "m/0" };
    explorer::parser metadata(command);
    BC_REQUIRE_MESSAGE(metadata.parse(message, input, 3, argv), message);
    std::stringstream text;
    text << command.get_hd_key_argument();
    BC_REQUIRE_EQUAL(text.str(), "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi");
}

BC_AUTO_TEST_CASE(parser__parse__dsc_decode_stdin_newline__loads_argument)
{
    dsc_decode command;
    std::string message;
    std::stringstream input{ "wpkh(0279be667ef9dcbbac55a06295ce870b07029bfcdb2dce28d959f2815b16f81798)\n" };
    const char* argv[]{ "dsc-decode" };
    explorer::parser metadata(command);
    BC_REQUIRE_MESSAGE(metadata.parse(message, input, 1, argv), message);
    std::stringstream text;
    text << command.get_descriptor_argument();
    BC_REQUIRE_EQUAL(text.str(), "wpkh(0279be667ef9dcbbac55a06295ce870b07029bfcdb2dce28d959f2815b16f81798)");
}

BC_AUTO_TEST_CASE(parser__parse__dice_entropy_stdin_newline__loads_argument)
{
    dice_entropy command;
    std::string message;
    std::stringstream input{ "012345\n" };
    const char* argv[]{ "dice-entropy" };
    explorer::parser metadata(command);
    BC_REQUIRE_MESSAGE(metadata.parse(message, input, 1, argv), message);
    std::stringstream text;
    text << command.get_rolls_argument();
    BC_REQUIRE_EQUAL(text.str(), "012345");
}

BC_AUTO_TEST_CASE(parser__parse__tls_cert_stdin_pem__loads_argument)
{
    tls_cert command;
    std::string message;
    std::stringstream input{ "-----BEGIN PRIVATE KEY-----\nMIGTAgEAMBMGByqGSM49AgEGCCqGSM49AwEHBHkwdwIBAQQgXasIfmJKikt54X+L\ng4AO5m87sSkmGLb9HC+LJ/+I4OugCgYIKoZIzj0DAQehRANCAARI+NtMTx129/9E\nW4QLyhGU1Tx7uhrkZq2qLFks2349vOVTGxcu/SxtCaZI+8lKIIzOsbcZ4nYbU3Ot\nCKV047vP\n-----END PRIVATE KEY-----\n" };
    const char* argv[]{ "tls-cert", "--name", "localhost" };
    explorer::parser metadata(command);
    BC_REQUIRE_MESSAGE(metadata.parse(message, input, 3, argv), message);
    std::stringstream text;
    text << command.get_private_key_argument();
    BC_REQUIRE_EQUAL(text.str(), "-----BEGIN PRIVATE KEY-----\nMIGTAgEAMBMGByqGSM49AgEGCCqGSM49AwEHBHkwdwIBAQQgXasIfmJKikt54X+L\ng4AO5m87sSkmGLb9HC+LJ/+I4OugCgYIKoZIzj0DAQehRANCAARI+NtMTx129/9E\nW4QLyhGU1Tx7uhrkZq2qLFks2349vOVTGxcu/SxtCaZI+8lKIIzOsbcZ4nYbU3Ot\nCKV047vP\n-----END PRIVATE KEY-----\n");
}

BC_AUTO_TEST_CASE(parser__parse__get_version_stdin_multiline_json__loads_argument)
{
    get_version command;
    std::string message;
    std::stringstream input{ "{\n  \"version\": 2\n}\n" };
    const char* argv[]{ "get-version" };
    explorer::parser metadata(command);
    BC_REQUIRE_MESSAGE(metadata.parse(message, input, 1, argv), message);
    std::stringstream text;
    text << command.get_json_argument();
    BC_REQUIRE_EQUAL(text.str(), "{\"version\":2}");
}

BC_AUTO_TEST_CASE(parser__parse__get_version_stdin_invalid_json__false)
{
    get_version command;
    std::string message;
    std::stringstream input{ "{\"version\":" };
    const char* argv[]{ "get-version" };
    explorer::parser metadata(command);
    BC_REQUIRE(!metadata.parse(message, input, 1, argv));
}

BC_AUTO_TEST_CASE(parser__parse__hd_derive_invalid_path__false)
{
    hd_derive command;
    std::string message;
    std::stringstream input{};
    const char* argv[]{ "hd-derive", "--path", "0'/1", "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi" };
    explorer::parser metadata(command);
    BC_REQUIRE(!metadata.parse(message, input, 4, argv));
}

BC_AUTO_TEST_CASE(parser__parse__bech32_decode_stdin_newline__loads_argument)
{
    bech32_decode command;
    std::string message;
    std::stringstream input{ "bc1sw50qgdz25j\n" };
    const char* argv[]{ "bech32-decode" };
    explorer::parser metadata(command);
    BC_REQUIRE_MESSAGE(metadata.parse(message, input, 1, argv), message);
    std::stringstream text;
    text << command.get_address_argument();
    BC_REQUIRE_EQUAL(text.str(), "bc1sw50qgdz25j");
}

BC_AUTO_TEST_CASE(parser__parse__config_relative_paths__rooted_at_config_directory)
{
    const std::filesystem::path directory{ "parser__parse__config_relative_paths" };
    std::filesystem::create_directories(directory);
    const auto file = directory / "bx.cfg";
    std::ofstream{ file } << "[server]\ncert_auth = anchors\ncert_path = client.pem\nkey_path = client.key\nkey_pass = password\ncredential = alice:secret\n";

    commands::fetch_height command;
    std::string message;
    std::stringstream input;
    const auto config = file.string();
    const char* argv[]{ "fetch-height", "--config", config.c_str() };
    explorer::parser metadata(command);
    const auto parsed = metadata.parse(message, input, 3, argv);
    std::filesystem::remove_all(directory);

    BC_REQUIRE_MESSAGE(parsed, message);
    BC_REQUIRE_EQUAL(command.get_server_cert_auth_setting(), directory / "anchors");
    BC_REQUIRE_EQUAL(command.get_server_cert_path_setting(), directory / "client.pem");
    BC_REQUIRE_EQUAL(command.get_server_key_path_setting(), directory / "client.key");
    BC_REQUIRE_EQUAL(command.get_server_key_pass_setting(), "password");
    BC_REQUIRE_EQUAL(command.get_server_credential_setting(), "alice:secret");
}

BC_AUTO_TEST_CASE(parser__parse__no_config__unrooted_empty_paths)
{
    commands::fetch_height command;
    std::string message;
    std::stringstream input;
    const char* argv[]{ "fetch-height" };
    explorer::parser metadata(command);
    BC_REQUIRE(metadata.parse(message, input, 1, argv));
    BC_REQUIRE(command.get_server_cert_auth_setting().empty());
    BC_REQUIRE(command.get_server_cert_path_setting().empty());
    BC_REQUIRE(command.get_server_key_path_setting().empty());
}

BC_AUTO_TEST_SUITE_END()

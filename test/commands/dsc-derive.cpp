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
BC_AUTO_TEST_SUITE(dsc_derive__invoke)

BC_AUTO_TEST_CASE(dsc_derive__invoke__bip84_receive_two__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(2);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("wpkh([73c5da0a/84h/0h/0h]xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/0/*)#afwvtk2s");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"index\":0,\"script\":\"zero [c0cebcd6c3d3ca8c75dc5ec62ebe55330ef910e2]\",\"address\":\"bc1qcr8te4kr609gcawutmrza0j4xv80jy8z306fyu\"},{\"index\":1,\"script\":\"zero [9c90f934ea51fa0f6504177043e0908da6929983]\",\"address\":\"bc1qnjg0jd8228aq7egyzacy8cys3knf9xvrerkf9g\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__bip84_change__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(1);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("wpkh([73c5da0a/84h/0h/0h]xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/1/*)#vatdkr6g");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"index\":0,\"script\":\"zero [3e34985dca6fddc9fb369940e4c7d8e2873f529c]\",\"address\":\"bc1q8c6fshw2dlwun7ekn9qwf37cu2rn755upcp6el\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__bip86_receive_index1__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(1);
    command.set_count_option(1);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("tr([73c5da0a/86h/0h/0h]xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ/0/*)#se42yddx");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"index\":1,\"script\":\"1 [a82f29944d65b86ae6b5e5cc75e294ead6c59391a1edc5e016e3498c67fc7bbb]\",\"address\":\"bc1p4qhjn9zdvkux4e44uhx8tc55attvtyu358kutcqkudyccelu0was9fqzwh\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__testnet_bip49_receive__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(1);
    command.set_secret_version_option(70615956);
    command.set_public_version_option(70617039);
    command.set_key_version_option(111);
    command.set_script_version_option(196);
    command.set_prefix_option("tb");
    command.set_wif_version_option(239);
    command.set_descriptor_argument("sh(wpkh([73c5da0a/49h/1h/0h]tpubDD7tXK8KeQ3YY83yWq755fHY2JW8Ha8Q765tknUM5rSvjPcGWfUppDFMpQ1ScziKfW3ZNtZvAD7M3u7bSs7HofjTD3KP3YxPK7X6hwV8Rk2/0/*))#k36xjgeu");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"index\":0,\"script\":\"hash160 [336caa13e08b96080a32b5d818d59b4ab3b36742] equal\",\"address\":\"2Mww8dCYPUpKHofjgcXcBCEGmniw9CoaiD2\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__unranged_addr__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(5);
    command.set_count_option(3);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("addr(1A1zP1eP5QGefi2DMPTfTL5SLmv7DivfNa)");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"script\":\"dup hash160 [62e907b15cbf27d5425399ebf6f0fb50ebb88f18] equalverify checksig\",\"address\":\"1A1zP1eP5QGefi2DMPTfTL5SLmv7DivfNa\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__combo_uncompressed__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(1);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("combo(04678afdb0fe5548271967f1a67130b7105cd6a828e03909a67962e0ea1f61deb649f6bc3f4cef38c4f35504e51ec112de5c384df7ba0b8d578a4c702b6bf11d5f)");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"script\":\"[04678afdb0fe5548271967f1a67130b7105cd6a828e03909a67962e0ea1f61deb649f6bc3f4cef38c4f35504e51ec112de5c384df7ba0b8d578a4c702b6bf11d5f] checksig\"},{\"script\":\"dup hash160 [62e907b15cbf27d5425399ebf6f0fb50ebb88f18] equalverify checksig\",\"address\":\"1A1zP1eP5QGefi2DMPTfTL5SLmv7DivfNa\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__zero_count__okay_empty)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(0);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("wpkh([73c5da0a/84h/0h/0h]xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/0/*)#afwvtk2s");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__hardened_index__failure_error)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(2147483648);
    command.set_count_option(1);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("wpkh([73c5da0a/84h/0h/0h]xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/0/*)#afwvtk2s");
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_DSC_DERIVE_FAILED "\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__public_hardened_wildcard__failure_error)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(1);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("wpkh(xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/0/*')");
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_DSC_DERIVE_FAILED "\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__invalid__failure_error)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(1);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("wpkh()");
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_DSC_DERIVE_INVALID "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

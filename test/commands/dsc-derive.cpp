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
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "wpkh([73c5da0a/84h/0h/0h]xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/0/*)#afwvtk2s" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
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
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "wpkh([73c5da0a/84h/0h/0h]xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/1/*)#vatdkr6g" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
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
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "tr([73c5da0a/86h/0h/0h]xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ/0/*)#se42yddx" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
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
    command.set_prefix_option({ "tb" });
    command.set_wif_version_option(239);
    command.set_descriptor_argument({ "sh(wpkh([73c5da0a/49h/1h/0h]tpubDD7tXK8KeQ3YY83yWq755fHY2JW8Ha8Q765tknUM5rSvjPcGWfUppDFMpQ1ScziKfW3ZNtZvAD7M3u7bSs7HofjTD3KP3YxPK7X6hwV8Rk2/0/*))#k36xjgeu" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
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
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "addr(1A1zP1eP5QGefi2DMPTfTL5SLmv7DivfNa)" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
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
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "combo(04678afdb0fe5548271967f1a67130b7105cd6a828e03909a67962e0ea1f61deb649f6bc3f4cef38c4f35504e51ec112de5c384df7ba0b8d578a4c702b6bf11d5f)" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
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
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "wpkh([73c5da0a/84h/0h/0h]xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/0/*)#afwvtk2s" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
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
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "wpkh([73c5da0a/84h/0h/0h]xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/0/*)#afwvtk2s" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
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
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "wpkh(xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/0/*')" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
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
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "wpkh()" });
    std::string message;
    BC_REQUIRE(!command.initialize(message));
    BC_REQUIRE_EQUAL(message, BX_DSC_DERIVE_INVALID);
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__tr_script_tree__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(3);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "tr(a34b99f22c790c4e36b2b3c2c35a36db06226e41c692fc82b8b56ac1c540c5bd,{pk(xprvA2JDeKCSNNZky6uBCviVfJSKyQ1mDYahRjijr5idH2WwLsEd4Hsb2Tyh8RfQMuPh7f7RtyzTtdrbdqqsunu5Mm3wDvUAKRHSC34sJ7in334/0),{{pk(xpub6ERApfZwUNrhLCkDtcHTcxd75RbzS1ed54G1LkBUHQVHQKqhMkhgbmJbZRkrgZw4koxb5JaHWkY4ALHY2grBGRjaDMzQLcgJvLJuZZvRcEL),pk(02df12b7035bdac8e3bab862a3a83d06ea6b17b6753d52edecba9be46f5d09e076)},pk(L4rK1yDtCWekvXuE6oXD9jCYfFNV2cWRpVuPLBcCU2z8TrisoyY1)}})" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"script\":\"1 [71fff39599a7b78bc02623cbe814efebf1a404f5d8ad34ea80f213bd8943f574]\",\"address\":\"bc1pw8ll89ve57mchspxy097s980a0c6gp84mzknf65q7gfmmz2r746qr5hpy2\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__tr_ranged_leaf__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(3);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "tr(xprvA1RpRA33e1JQ7ifknakTFpgNXPmW2YvmhqLQYMmrj4xJXXWYpDPS3xz7iAxn8L39njGVyuoseXzU6rcxFLJ8HFsTjSyQbLYnMpCqE2VbFWc/0/*,pk(xprvA1RpRA33e1JQ7ifknakTFpgNXPmW2YvmhqLQYMmrj4xJXXWYpDPS3xz7iAxn8L39njGVyuoseXzU6rcxFLJ8HFsTjSyQbLYnMpCqE2VbFWc/1/*))" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"index\":0,\"script\":\"1 [78bc707124daa551b65af74de2ec128b7525e10f374dc67b64e00ce0ab8b3e12]\",\"address\":\"bc1p0z78qufym2j4rdj67ax79mqj3d6jtcg0xaxuv7myuqxwp2ut8cfq8q7adq\"},{\"index\":1,\"script\":\"1 [01f0a02a17808c20134b78faab80ef93ffba82261ccef0a2314f5d62b6438f11]\",\"address\":\"bc1pq8c2q2shszxzqy6t0ra2hq80j0lm4q3xrn80pg33fawk9djr3ugs7qylqm\"},{\"index\":2,\"script\":\"1 [21024954fcec88237a9386fce80ef2ced5f1e91b422b26c59ccfc174c8d1ad25]\",\"address\":\"bc1pyypyj48uajyzx75nsm7wsrhjem2lr6gmgg4jd3vuelqhfjx345jsmzx9f2\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__tr_single_leaf__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(1);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "tr(a34b99f22c790c4e36b2b3c2c35a36db06226e41c692fc82b8b56ac1c540c5bd,pk(669b8afcec803a0d323e9a17f3ea8e68e8abe5a278020a929adbec52421adbd0))" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"script\":\"1 [17cf18db381d836d8923b1bdb246cfcd818da1a9f0e6e7907f187f0b2f937754]\",\"address\":\"bc1pzl833kecrkpkmzfrkx7my3k0ekqcmgdf7rnw0yrlrplsktunwa2q7vxsg5\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__tr_multi_a__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(1);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "tr(a34b99f22c790c4e36b2b3c2c35a36db06226e41c692fc82b8b56ac1c540c5bd,multi_a(1,669b8afcec803a0d323e9a17f3ea8e68e8abe5a278020a929adbec52421adbd0))" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"script\":\"1 [eb5bd3894327d75093891cc3a62506df7d58ec137fcd104cdd285d67816074f3]\",\"address\":\"bc1padda8z2rylt4pyufrnp6vfgxma743mqn0lx3qnxa9pwk0qtqwneswxm9z4\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__tr_multi_a_wif__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(1);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "tr(L4rK1yDtCWekvXuE6oXD9jCYfFNV2cWRpVuPLBcCU2z8TrisoyY1,multi_a(1,KzoAz5CanayRKex3fSLQ2BwJpN7U52gZvxMyk78nDMHuqrUxuSJy))" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"script\":\"1 [eb5bd3894327d75093891cc3a62506df7d58ec137fcd104cdd285d67816074f3]\",\"address\":\"bc1padda8z2rylt4pyufrnp6vfgxma743mqn0lx3qnxa9pwk0qtqwneswxm9z4\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__tr_multi_a_origin__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(1);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "tr(50929b74c1a04954b78b4b6035e97a5e078a5a0f28ec96d547bfee9ace803ac0,multi_a(2,[00000000/111'/222]xprvA1RpRA33e1JQ7ifknakTFpgNXPmW2YvmhqLQYMmrj4xJXXWYpDPS3xz7iAxn8L39njGVyuoseXzU6rcxFLJ8HFsTjSyQbLYnMpCqE2VbFWc,xprv9uPDJpEQgRQfDcW7BkF7eTya6RPxXeJCqCJGHuCJ4GiRVLzkTXBAJMu2qaMWPrS7AANYqdq6vcBcBUdJCVVFceUvJFjaPdGZ2y9WACViL4L/0))" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"script\":\"1 [2eea93581594a43c0c8423b70dc112e5651df63984d108d4fc8ccd3b63b4eafa]\",\"address\":\"bc1p9m4fxkq4jjjrcryyywmsmsgju4j3ma3esngs348u3nxnkca5ataqxlswl7\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__tr_sortedmulti_a_origin__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(1);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "tr(50929b74c1a04954b78b4b6035e97a5e078a5a0f28ec96d547bfee9ace803ac0,sortedmulti_a(2,[00000000/111'/222]xprvA1RpRA33e1JQ7ifknakTFpgNXPmW2YvmhqLQYMmrj4xJXXWYpDPS3xz7iAxn8L39njGVyuoseXzU6rcxFLJ8HFsTjSyQbLYnMpCqE2VbFWc,xprv9uPDJpEQgRQfDcW7BkF7eTya6RPxXeJCqCJGHuCJ4GiRVLzkTXBAJMu2qaMWPrS7AANYqdq6vcBcBUdJCVVFceUvJFjaPdGZ2y9WACViL4L/0))" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"script\":\"1 [16fa6a6ba7e98c54b5bf43b3144912b78a61b60b02f6a74172b8dcb35b12bc30]\",\"address\":\"bc1pzmax56a8axx9fddlgwe3gjgjk79xrdstqtm2wstjhrwtxkcjhscqpjf90z\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__tr_sortedmulti_a_ranged__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(3);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "tr(50929b74c1a04954b78b4b6035e97a5e078a5a0f28ec96d547bfee9ace803ac0,sortedmulti_a(2,xpub6ERApfZwUNrhLCkDtcHTcxd75RbzS1ed54G1LkBUHQVHQKqhMkhgbmJbZRkrgZw4koxb5JaHWkY4ALHY2grBGRjaDMzQLcgJvLJuZZvRcEL/*,xpub68NZiKmJWnxxS6aaHmn81bvJeTESw724CRDs6HbuccFQN9Ku14VQrADWgqbhhTHBaohPX4CjNLf9fq9MYo6oDaPPLPxSb7gwQN3ih19Zm4Y/0/0/*))" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"index\":0,\"script\":\"1 [abd47468515223f58a1a18edfde709a7a2aab2b696d59ecf8c34f0ba274ef772]\",\"address\":\"bc1p4028g6z32g3ltzs6rrklmecf57324v4kjm2eanuvxnct5f6w7aeqsjwusf\"},{\"index\":1,\"script\":\"1 [fe62e7ed20705bd1d3678e072bc999acb014f07795fa02cb8f25a7aa787e8cbd]\",\"address\":\"bc1ple3w0mfqwpdar5m83crjhjve4jcpfurhjhaq9ju0ykn657r73j7swc4tyl\"},{\"index\":2,\"script\":\"1 [1311093750f459039adaa2a5ed23b0f7a8ae2c2ffb07c5390ea37e2fb1050b41]\",\"address\":\"bc1pzvgsjd6s73vs8xk652j76gas7752utp0lvru2wgw5dlzlvg9pdqs36k5zs\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__tr_multi_a_hardened_wildcard__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(3);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "tr(50929b74c1a04954b78b4b6035e97a5e078a5a0f28ec96d547bfee9ace803ac0,multi_a(2,xprv9s21ZrQH143K31xYSDQpPDxsXRTUcvj2iNHm5NUtrGiGG5e2DtALGdso3pGz6ssrdK4PFmM8NSpSBHNqPqm55Qn3LqFtT2emdEXVYsCzC2U/2147483647'/0,xprv9vHkqa6EV4sPZHYqZznhT2NPtPCjKuDKGY38FBWLvgaDx45zo9WQRUT3dKYnjwih2yJD9mkrocEZXo1ex8G81dwSM1fwqWpWkeS3v86pgKt/1/2/*,xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi/10/20/30/40/*'))" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"index\":0,\"script\":\"1 [e4c8f2b0a7d3a688ac131cb03248c0d4b0a59bbd4f37211c848cfbd22a981192]\",\"address\":\"bc1puny09v986wng3tqnrjcryjxq6jc2txaafumjz8yy3naay25czxfq9ka9h5\"},{\"index\":1,\"script\":\"1 [827faedaa21e52fca2ac83b53afd1ab7d4d1e6ce67ff42b19f2723d48b5a19ab]\",\"address\":\"bc1psfl6ak4zref0eg4vsw6n4lg6kl2drekwvll59vvlyu3afz66rx4sm6rjw2\"},{\"index\":2,\"script\":\"1 [647495ed09de61a3a324704f9203c130d655bf3141f9b748df8f7be7e9af55a4]\",\"address\":\"bc1pv36ftmgfmes68geywp8eyq7pxrt9t0e3g8umwjxl3aa706d02kjqehfuq2\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__tr_sortedmulti_a_ranged_index2__okay_output)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(2);
    command.set_count_option(1);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "tr(50929b74c1a04954b78b4b6035e97a5e078a5a0f28ec96d547bfee9ace803ac0,sortedmulti_a(2,xpub6ERApfZwUNrhLCkDtcHTcxd75RbzS1ed54G1LkBUHQVHQKqhMkhgbmJbZRkrgZw4koxb5JaHWkY4ALHY2grBGRjaDMzQLcgJvLJuZZvRcEL/*,xpub68NZiKmJWnxxS6aaHmn81bvJeTESw724CRDs6HbuccFQN9Ku14VQrADWgqbhhTHBaohPX4CjNLf9fq9MYo6oDaPPLPxSb7gwQN3ih19Zm4Y/0/0/*))" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"index\":2,\"script\":\"1 [1311093750f459039adaa2a5ed23b0f7a8ae2c2ffb07c5390ea37e2fb1050b41]\",\"address\":\"bc1pzvgsjd6s73vs8xk652j76gas7752utp0lvru2wgw5dlzlvg9pdqs36k5zs\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__multi_a_top_level__failure_error)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(1);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "multi_a(1,03669b8afcec803a0d323e9a17f3ea8e68e8abe5a278020a929adbec52421adbd0)" });
    std::string message;
    BC_REQUIRE(!command.initialize(message));
    BC_REQUIRE_EQUAL(message, BX_DSC_DERIVE_INVALID);
}

BC_AUTO_TEST_CASE(dsc_derive__invoke__sp_scan_key__failure_error)
{
    BX_DECLARE_COMMAND(dsc_derive);
    command.set_index_option(0);
    command.set_count_option(1);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_silent_prefix_option({ "sp" });
    command.set_scan_prefix_option({ "spscan" });
    command.set_spend_prefix_option({ "spspend" });
    command.set_descriptor_argument({ "sp(spscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnekj2vrpm)" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_DSC_DERIVE_SILENT "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

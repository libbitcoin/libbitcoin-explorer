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
BC_AUTO_TEST_SUITE(dsc_decode__invoke)

BC_AUTO_TEST_CASE(dsc_decode__invoke__wpkh__okay_output)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "wpkh([d34db33f/84h/0h/0h]xpub6DJ2dNUysrn5Vt36jH2KLBT2i1auw1tTSSomg8PhqNiUtx8QX2SvC9nrHu81fT41fvDUnhMjEzQgXnQjKEu3oaqMSzhSrHMxyyoEAmUHQbY/0/*)" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"descriptor\":\"wpkh([d34db33f/84h/0h/0h]xpub6DJ2dNUysrn5Vt36jH2KLBT2i1auw1tTSSomg8PhqNiUtx8QX2SvC9nrHu81fT41fvDUnhMjEzQgXnQjKEu3oaqMSzhSrHMxyyoEAmUHQbY/0/*)#cjjspncu\",\"checksum\":\"cjjspncu\",\"ranged\":true,\"solvable\":true,\"private\":false}\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__wpkh_checksum__okay_output)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "wpkh([d34db33f/84h/0h/0h]xpub6DJ2dNUysrn5Vt36jH2KLBT2i1auw1tTSSomg8PhqNiUtx8QX2SvC9nrHu81fT41fvDUnhMjEzQgXnQjKEu3oaqMSzhSrHMxyyoEAmUHQbY/0/*)#cjjspncu" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"descriptor\":\"wpkh([d34db33f/84h/0h/0h]xpub6DJ2dNUysrn5Vt36jH2KLBT2i1auw1tTSSomg8PhqNiUtx8QX2SvC9nrHu81fT41fvDUnhMjEzQgXnQjKEu3oaqMSzhSrHMxyyoEAmUHQbY/0/*)#cjjspncu\",\"checksum\":\"cjjspncu\",\"ranged\":true,\"solvable\":true,\"private\":false}\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__addr__okay_output)
{
    BX_DECLARE_COMMAND(dsc_decode);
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
    BX_REQUIRE_OUTPUT("{\"descriptor\":\"addr(1A1zP1eP5QGefi2DMPTfTL5SLmv7DivfNa)#632p52jr\",\"checksum\":\"632p52jr\",\"ranged\":false,\"solvable\":false,\"private\":false}\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__private__okay_output)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "pkh(xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi/0/*)" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"descriptor\":\"pkh(xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi/0/*)#qy34qfg9\",\"checksum\":\"qy34qfg9\",\"ranged\":true,\"solvable\":true,\"private\":true}\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__testnet__okay_output)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(70615956);
    command.set_public_version_option(70617039);
    command.set_key_version_option(111);
    command.set_script_version_option(196);
    command.set_prefix_option({ "tb" });
    command.set_wif_version_option(239);
    command.set_descriptor_argument({ "wpkh(tpubD6NzVbkrYhZ4XgiXtGrdW5XDAPFCL9h7we1vwNCpn8tGbBcgfVYjXyhWo4E1xkh56hjod1RhGjxbaTLV3X4FyWuejifB9jusQ46QzG87VKp/0/*)" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"descriptor\":\"wpkh(tpubD6NzVbkrYhZ4XgiXtGrdW5XDAPFCL9h7we1vwNCpn8tGbBcgfVYjXyhWo4E1xkh56hjod1RhGjxbaTLV3X4FyWuejifB9jusQ46QzG87VKp/0/*)#qvnrzae8\",\"checksum\":\"qvnrzae8\",\"ranged\":true,\"solvable\":true,\"private\":false}\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__other_network__failure_error)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "wpkh(tpubD6NzVbkrYhZ4XgiXtGrdW5XDAPFCL9h7we1vwNCpn8tGbBcgfVYjXyhWo4E1xkh56hjod1RhGjxbaTLV3X4FyWuejifB9jusQ46QzG87VKp/0/*)" });
    std::string message;
    BC_REQUIRE(!command.initialize(message));
    BC_REQUIRE_EQUAL(message, BX_DSC_DECODE_INVALID);
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__invalid__failure_error)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "wpkh()" });
    std::string message;
    BC_REQUIRE(!command.initialize(message));
    BC_REQUIRE_EQUAL(message, BX_DSC_DECODE_INVALID);
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__tr_script_tree__okay_output)
{
    BX_DECLARE_COMMAND(dsc_decode);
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
    BX_REQUIRE_OUTPUT("{\"descriptor\":\"tr(a34b99f22c790c4e36b2b3c2c35a36db06226e41c692fc82b8b56ac1c540c5bd,{pk(xprvA2JDeKCSNNZky6uBCviVfJSKyQ1mDYahRjijr5idH2WwLsEd4Hsb2Tyh8RfQMuPh7f7RtyzTtdrbdqqsunu5Mm3wDvUAKRHSC34sJ7in334/0),{{pk(xpub6ERApfZwUNrhLCkDtcHTcxd75RbzS1ed54G1LkBUHQVHQKqhMkhgbmJbZRkrgZw4koxb5JaHWkY4ALHY2grBGRjaDMzQLcgJvLJuZZvRcEL),pk(02df12b7035bdac8e3bab862a3a83d06ea6b17b6753d52edecba9be46f5d09e076)},pk(L4rK1yDtCWekvXuE6oXD9jCYfFNV2cWRpVuPLBcCU2z8TrisoyY1)}})#9xus44vp\",\"checksum\":\"9xus44vp\",\"ranged\":false,\"solvable\":true,\"private\":true}\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__tr_multi_a__okay_output)
{
    BX_DECLARE_COMMAND(dsc_decode);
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
    BX_REQUIRE_OUTPUT("{\"descriptor\":\"tr(a34b99f22c790c4e36b2b3c2c35a36db06226e41c692fc82b8b56ac1c540c5bd,multi_a(1,669b8afcec803a0d323e9a17f3ea8e68e8abe5a278020a929adbec52421adbd0))#3vz2sryc\",\"checksum\":\"3vz2sryc\",\"ranged\":false,\"solvable\":true,\"private\":false}\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__tr_sortedmulti_a_ranged__okay_output)
{
    BX_DECLARE_COMMAND(dsc_decode);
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
    BX_REQUIRE_OUTPUT("{\"descriptor\":\"tr(50929b74c1a04954b78b4b6035e97a5e078a5a0f28ec96d547bfee9ace803ac0,sortedmulti_a(2,xpub6ERApfZwUNrhLCkDtcHTcxd75RbzS1ed54G1LkBUHQVHQKqhMkhgbmJbZRkrgZw4koxb5JaHWkY4ALHY2grBGRjaDMzQLcgJvLJuZZvRcEL/*,xpub68NZiKmJWnxxS6aaHmn81bvJeTESw724CRDs6HbuccFQN9Ku14VQrADWgqbhhTHBaohPX4CjNLf9fq9MYo6oDaPPLPxSb7gwQN3ih19Zm4Y/0/0/*))#vk5wvc5h\",\"checksum\":\"vk5wvc5h\",\"ranged\":true,\"solvable\":true,\"private\":false}\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__tr_in_wsh__failure_error)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "wsh(tr(a34b99f22c790c4e36b2b3c2c35a36db06226e41c692fc82b8b56ac1c540c5bd))" });
    std::string message;
    BC_REQUIRE(!command.initialize(message));
    BC_REQUIRE_EQUAL(message, BX_DSC_DECODE_INVALID);
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__tr_in_sh__failure_error)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "sh(tr(a34b99f22c790c4e36b2b3c2c35a36db06226e41c692fc82b8b56ac1c540c5bd))" });
    std::string message;
    BC_REQUIRE(!command.initialize(message));
    BC_REQUIRE_EQUAL(message, BX_DSC_DECODE_INVALID);
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__multi_a_top_level__failure_error)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "multi_a(1,03669b8afcec803a0d323e9a17f3ea8e68e8abe5a278020a929adbec52421adbd0)" });
    std::string message;
    BC_REQUIRE(!command.initialize(message));
    BC_REQUIRE_EQUAL(message, BX_DSC_DECODE_INVALID);
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__multi_a_in_sh__failure_error)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "sh(multi_a(1,03669b8afcec803a0d323e9a17f3ea8e68e8abe5a278020a929adbec52421adbd0))" });
    std::string message;
    BC_REQUIRE(!command.initialize(message));
    BC_REQUIRE_EQUAL(message, BX_DSC_DECODE_INVALID);
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__multi_a_in_wsh__failure_error)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "wsh(multi_a(1,03669b8afcec803a0d323e9a17f3ea8e68e8abe5a278020a929adbec52421adbd0))" });
    std::string message;
    BC_REQUIRE(!command.initialize(message));
    BC_REQUIRE_EQUAL(message, BX_DSC_DECODE_INVALID);
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__multi_a_zero_threshold__failure_error)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "tr(50929b74c1a04954b78b4b6035e97a5e078a5a0f28ec96d547bfee9ace803ac0,multi_a(0,03a34b99f22c790c4e36b2b3c2c35a36db06226e41c692fc82b8b56ac1c540c5bd))" });
    std::string message;
    BC_REQUIRE(!command.initialize(message));
    BC_REQUIRE_EQUAL(message, BX_DSC_DECODE_INVALID);
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__tr_uncompressed_key__failure_error)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_descriptor_argument({ "tr(04a34b99f22c790c4e36b2b3c2c35a36db06226e41c692fc82b8b56ac1c540c5bd5b8dec5235a0fa8722476c7709c02559e3aa73aa03918ba2d492eea75abea235)" });
    std::string message;
    BC_REQUIRE(!command.initialize(message));
    BC_REQUIRE_EQUAL(message, BX_DSC_DECODE_INVALID);
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__sp_scan_key__okay_output)
{
    BX_DECLARE_COMMAND(dsc_decode);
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
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"descriptor\":\"sp(spscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnekj2vrpm)#l8jwkvzr\",\"checksum\":\"l8jwkvzr\",\"ranged\":false,\"solvable\":false,\"private\":false,\"silent\":{\"address\":\"sp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc9pkqwv\",\"scan\":\"0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c\",\"spend\":\"025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36\",\"height\":0}}\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__sp_spend_key__okay_output)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_silent_prefix_option({ "sp" });
    command.set_scan_prefix_option({ "spscan" });
    command.set_spend_prefix_option({ "spspend" });
    command.set_descriptor_argument({ "sp(spspend1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukf66kc2h8rg9l0sn5rdzfwtftrj2lm5p06tktue63sufn02s8q3vch3lrh8)" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"descriptor\":\"sp(spspend1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukf66kc2h8rg9l0sn5rdzfwtftrj2lm5p06tktue63sufn02s8q3vch3lrh8)#9qfn98us\",\"checksum\":\"9qfn98us\",\"ranged\":false,\"solvable\":false,\"private\":true,\"silent\":{\"address\":\"sp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc9pkqwv\",\"scan\":\"0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c\",\"spend\":\"025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36\",\"height\":0}}\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__sp_scan_key_height__okay_output)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_silent_prefix_option({ "sp" });
    command.set_scan_prefix_option({ "spscan" });
    command.set_spend_prefix_option({ "spspend" });
    command.set_descriptor_argument({ "sp(spscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnekj2vrpm,840000)" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"descriptor\":\"sp(spscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnekj2vrpm,840000)#tmuscaw7\",\"checksum\":\"tmuscaw7\",\"ranged\":false,\"solvable\":false,\"private\":false,\"silent\":{\"address\":\"sp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc9pkqwv\",\"scan\":\"0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c\",\"spend\":\"025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36\",\"height\":840000}}\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__sp_secret_public_spend__okay_output)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_silent_prefix_option({ "sp" });
    command.set_scan_prefix_option({ "spscan" });
    command.set_spend_prefix_option({ "spspend" });
    command.set_descriptor_argument({ "sp(KwjfjB2gU7NRkcRdgUSfaa83QWAFnfFxvxZK1AfkwSfHCYZnmrM2,025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36)" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"descriptor\":\"sp(KwjfjB2gU7NRkcRdgUSfaa83QWAFnfFxvxZK1AfkwSfHCYZnmrM2,025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36)#tmppx7p5\",\"checksum\":\"tmppx7p5\",\"ranged\":false,\"solvable\":false,\"private\":false,\"silent\":{\"address\":\"sp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc9pkqwv\",\"scan\":\"0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c\",\"spend\":\"025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36\",\"height\":0}}\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__sp_testnet_scan_key__okay_output)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(70615956);
    command.set_public_version_option(70617039);
    command.set_key_version_option(111);
    command.set_script_version_option(196);
    command.set_prefix_option({ "tb" });
    command.set_wif_version_option(239);
    command.set_silent_prefix_option({ "tsp" });
    command.set_scan_prefix_option({ "tspscan" });
    command.set_spend_prefix_option({ "tspspend" });
    command.set_descriptor_argument({ "sp(tspscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnek52ph3p)" });
    std::string message;
    BC_REQUIRE_MESSAGE(command.initialize(message), message);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"descriptor\":\"sp(tspscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnek52ph3p)#hk3jve4h\",\"checksum\":\"hk3jve4h\",\"ranged\":false,\"solvable\":false,\"private\":false,\"silent\":{\"address\":\"tsp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc3wk4yh\",\"scan\":\"0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c\",\"spend\":\"025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36\",\"height\":0}}\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__sp_testnet_scan_key_mainnet__failure_error)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option({ "bc" });
    command.set_wif_version_option(128);
    command.set_silent_prefix_option({ "sp" });
    command.set_scan_prefix_option({ "spscan" });
    command.set_spend_prefix_option({ "spspend" });
    command.set_descriptor_argument({ "sp(tspscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnek52ph3p)" });
    std::string message;
    BC_REQUIRE(!command.initialize(message));
    BC_REQUIRE_EQUAL(message, BX_DSC_DECODE_INVALID);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

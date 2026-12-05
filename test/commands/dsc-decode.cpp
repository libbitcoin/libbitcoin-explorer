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
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("wpkh([d34db33f/84h/0h/0h]xpub6DJ2dNUysrn5Vt36jH2KLBT2i1auw1tTSSomg8PhqNiUtx8QX2SvC9nrHu81fT41fvDUnhMjEzQgXnQjKEu3oaqMSzhSrHMxyyoEAmUHQbY/0/*)");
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
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("wpkh([d34db33f/84h/0h/0h]xpub6DJ2dNUysrn5Vt36jH2KLBT2i1auw1tTSSomg8PhqNiUtx8QX2SvC9nrHu81fT41fvDUnhMjEzQgXnQjKEu3oaqMSzhSrHMxyyoEAmUHQbY/0/*)#cjjspncu");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"descriptor\":\"wpkh([d34db33f/84h/0h/0h]xpub6DJ2dNUysrn5Vt36jH2KLBT2i1auw1tTSSomg8PhqNiUtx8QX2SvC9nrHu81fT41fvDUnhMjEzQgXnQjKEu3oaqMSzhSrHMxyyoEAmUHQbY/0/*)#cjjspncu\",\"checksum\":\"cjjspncu\",\"ranged\":true,\"solvable\":true,\"private\":false}\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__bad_checksum__failure_error)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("wpkh([d34db33f/84h/0h/0h]xpub6DJ2dNUysrn5Vt36jH2KLBT2i1auw1tTSSomg8PhqNiUtx8QX2SvC9nrHu81fT41fvDUnhMjEzQgXnQjKEu3oaqMSzhSrHMxyyoEAmUHQbY/0/*)#qqqqqqqq");
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_DSC_DECODE_INVALID "\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__addr__okay_output)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("addr(1A1zP1eP5QGefi2DMPTfTL5SLmv7DivfNa)");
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
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("pkh(xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi/0/*)");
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
    command.set_prefix_option("tb");
    command.set_wif_version_option(239);
    command.set_descriptor_argument("wpkh(tpubD6NzVbkrYhZ4XgiXtGrdW5XDAPFCL9h7we1vwNCpn8tGbBcgfVYjXyhWo4E1xkh56hjod1RhGjxbaTLV3X4FyWuejifB9jusQ46QzG87VKp/0/*)");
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
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("wpkh(tpubD6NzVbkrYhZ4XgiXtGrdW5XDAPFCL9h7we1vwNCpn8tGbBcgfVYjXyhWo4E1xkh56hjod1RhGjxbaTLV3X4FyWuejifB9jusQ46QzG87VKp/0/*)");
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_DSC_DECODE_INVALID "\n");
}

BC_AUTO_TEST_CASE(dsc_decode__invoke__invalid__failure_error)
{
    BX_DECLARE_COMMAND(dsc_decode);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_key_version_option(0);
    command.set_script_version_option(5);
    command.set_prefix_option("bc");
    command.set_wif_version_option(128);
    command.set_descriptor_argument("wpkh()");
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_DSC_DECODE_INVALID "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

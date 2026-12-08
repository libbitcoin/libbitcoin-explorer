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
BC_AUTO_TEST_SUITE(hd_derive__invoke)

BC_AUTO_TEST_CASE(hd_derive__invoke__vector1_private__okay_output)
{
    BX_DECLARE_COMMAND(hd_derive);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_path_option("m/0'/1/2'/2/1000000000");
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("xprvA41z7zogVVwxVSgdKUHDy1SKmdb533PjDz7J6N6mV6uS3ze1ai8FHa8kmHScGpWmj4WggLyQjgPie1rFSruoUihUZREPSL39UNdE3BBDu76\n");
}

BC_AUTO_TEST_CASE(hd_derive__invoke__vector1_private_public__okay_output)
{
    BX_DECLARE_COMMAND(hd_derive);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_path_option("m/0h/1/2h/2/1000000000");
    command.set_public_key_option(true);
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("xpub6H1LXWLaKsWFhvm6RVpEL9P4KfRZSW7abD2ttkWP3SSQvnyA8FSVqNTEcYFgJS2UaFcxupHiYkro49S8yGasTvXEYBVPamhGW6cFJodrTHy\n");
}

BC_AUTO_TEST_CASE(hd_derive__invoke__vector1_public__okay_output)
{
    BX_DECLARE_COMMAND(hd_derive);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_path_option("m/1000000000");
    command.set_hd_key_argument({ "xpub6FHa3pjLCk84BayeJxFW2SP4XRrFd1JYnxeLeU8EqN3vDfZmbqBqaGJAyiLjTAwm6ZLRQUMv1ZACTj37sR62cfN7fe5JnJ7dh8zL4fiyLHV" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("xpub6H1LXWLaKsWFhvm6RVpEL9P4KfRZSW7abD2ttkWP3SSQvnyA8FSVqNTEcYFgJS2UaFcxupHiYkro49S8yGasTvXEYBVPamhGW6cFJodrTHy\n");
}

BC_AUTO_TEST_CASE(hd_derive__invoke__zprv_bip84__okay_output)
{
    BX_DECLARE_COMMAND(hd_derive);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_path_option("m/84'/0'/0'");
    command.set_hd_key_argument({ "zprvAWgYBBk7JR8Gjrh4UJQ2uJdG1r3WNRRfURiABBE3RvMXYSrRJL62XuezvGdPvG6GFBZduosCc1YP5wixPox7zhZLfiUm8aunE96BBa4Kei5" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("zprvAdG4iTXWBoARxkkzNpNh8r6Qag3irQB8PzEMkAFeTRXxHpbF9z4QgEvBRmfvqWvGp42t42nvgGpNgYSJA9iefm1yYNZKEm7z6qUWCroSQnE\n");
}

BC_AUTO_TEST_CASE(hd_derive__invoke__zprv_bip84_public__okay_output)
{
    BX_DECLARE_COMMAND(hd_derive);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_path_option("m/84'/0'/0'");
    command.set_public_key_option(true);
    command.set_hd_key_argument({ "zprvAWgYBBk7JR8Gjrh4UJQ2uJdG1r3WNRRfURiABBE3RvMXYSrRJL62XuezvGdPvG6GFBZduosCc1YP5wixPox7zhZLfiUm8aunE96BBa4Kei5" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("zpub6rFR7y4Q2AijBEqTUquhVz398htDFrtymD9xYYfG1m4wAcvPhXNfE3EfH1r1ADqtfSdVCToUG868RvUUkgDKf31mGDtKsAYz2oz2AGutZYs\n");
}

BC_AUTO_TEST_CASE(hd_derive__invoke__zpub_receive__okay_output)
{
    BX_DECLARE_COMMAND(hd_derive);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_path_option("m/0/0");
    command.set_hd_key_argument({ "zpub6rFR7y4Q2AijBEqTUquhVz398htDFrtymD9xYYfG1m4wAcvPhXNfE3EfH1r1ADqtfSdVCToUG868RvUUkgDKf31mGDtKsAYz2oz2AGutZYs" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("zpub6uWj3N2LbHteHkuNPXs9bwnQGZ3RDnr5GtGmPo8aouYQLe6zQghcBDS78p221mbYb5eVgviZ2mEkdgMvLfSmvzsSe6nMYVaALaL6rZ9pTbq\n");
}

BC_AUTO_TEST_CASE(hd_derive__invoke__testnet_uprv_bip49__okay_output)
{
    BX_DECLARE_COMMAND(hd_derive);
    command.set_secret_version_option(70615956);
    command.set_public_version_option(70617039);
    command.set_path_option("m/49'/1'/0'");
    command.set_hd_key_argument({ "uprv8tXDerPXZ1QsVNjUJWTurs9kA1KGfKUAts74GCkcXtU8GwnH33GDRbNJpEqTvipfCyycARtQJhmdfWf8oKt41X9LL1zeD2pLsWmxEk3VAwd" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("uprv91G7gZkzehuMVxDJTYE6tLivdF8e4rvzSu1LFfKw3b2Qx1Aj8vpoFnHdfUZ3hmi9jsvPifmZ24RTN2KhwB8BfMLTVqaBReibyaFFcTP1s9n\n");
}

BC_AUTO_TEST_CASE(hd_derive__invoke__master_path__unchanged)
{
    BX_DECLARE_COMMAND(hd_derive);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_path_option("m");
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi\n");
}

BC_AUTO_TEST_CASE(hd_derive__invoke__public_hardened__failure_error)
{
    BX_DECLARE_COMMAND(hd_derive);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_path_option("m/0'");
    command.set_hd_key_argument({ "xpub661MyMwAqRbcFtXgS5sYJABqqG9YLmC4Q1Rdap9gSE8NqtwybGhePY2gZ29ESFjqJoCu1Rupje8YtGqsefD265TMg7usUDFdp6W1EGMcet8" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_HD_DERIVE_INVALID_DERIVED_KEY "\n");
}

BC_AUTO_TEST_CASE(hd_derive__invoke__invalid_path__failure_error)
{
    BX_DECLARE_COMMAND(hd_derive);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_path_option("0'/1");
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_HD_DERIVE_INVALID_PATH "\n");
}

BC_AUTO_TEST_CASE(hd_derive__invoke__invalid_key__failure_error)
{
    BX_DECLARE_COMMAND(hd_derive);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_path_option("m/0");
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHj" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_HD_DERIVE_INVALID_KEY "\n");
}

BC_AUTO_TEST_CASE(hd_derive__invoke__other_network_key__failure_error)
{
    BX_DECLARE_COMMAND(hd_derive);
    command.set_secret_version_option(70615956);
    command.set_public_version_option(70617039);
    command.set_path_option("m/0");
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmPGJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_HD_DERIVE_INVALID_KEY "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

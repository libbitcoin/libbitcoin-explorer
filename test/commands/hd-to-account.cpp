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
BC_AUTO_TEST_SUITE(hd_to_account__invoke)

BC_AUTO_TEST_CASE(hd_to_account__invoke__bip84__okay_output)
{
    BX_DECLARE_COMMAND(hd_to_account);
    command.set_account_option(0);
    command.set_coin_option(0);
    command.set_purpose_option(84);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3GJpoapnV8SFfukcVBSfeCficPSGfubmSFDxo1kuHnLisriDvSnRRuL2Qrg5ggqHKNVpxR86QEC8w35uxmGoggxtQTPvfUu" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"type\":\"p2wpkh\",\"key\":\"zpub6rFR7y4Q2AijBEqTUquhVz398htDFrtymD9xYYfG1m4wAcvPhXNfE3EfH1r1ADqtfSdVCToUG868RvUUkgDKf31mGDtKsAYz2oz2AGutZYs\",\"path\":\"m/84h/0h/0h\",\"receive\":\"wpkh([73c5da0a/84h/0h/0h]xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/0/*)#afwvtk2s\",\"change\":\"wpkh([73c5da0a/84h/0h/0h]xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/1/*)#vatdkr6g\"}\n");
}

BC_AUTO_TEST_CASE(hd_to_account__invoke__bip86__okay_output)
{
    BX_DECLARE_COMMAND(hd_to_account);
    command.set_account_option(0);
    command.set_coin_option(0);
    command.set_purpose_option(86);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3GJpoapnV8SFfukcVBSfeCficPSGfubmSFDxo1kuHnLisriDvSnRRuL2Qrg5ggqHKNVpxR86QEC8w35uxmGoggxtQTPvfUu" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"type\":\"p2tr\",\"key\":\"xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ\",\"path\":\"m/86h/0h/0h\",\"receive\":\"tr([73c5da0a/86h/0h/0h]xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ/0/*)#se42yddx\",\"change\":\"tr([73c5da0a/86h/0h/0h]xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ/1/*)#pdsteca7\"}\n");
}

BC_AUTO_TEST_CASE(hd_to_account__invoke__bip44_account1__okay_output)
{
    BX_DECLARE_COMMAND(hd_to_account);
    command.set_account_option(1);
    command.set_coin_option(0);
    command.set_purpose_option(44);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3GJpoapnV8SFfukcVBSfeCficPSGfubmSFDxo1kuHnLisriDvSnRRuL2Qrg5ggqHKNVpxR86QEC8w35uxmGoggxtQTPvfUu" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"type\":\"p2pkh\",\"key\":\"xpub6BosfCnifzxcJJ1wYuntGJfF2zPJkDeG9ELNHcKNjezuea4tumswN9sH1psMdSVqCMoJC21Bv8usSeqSP4Sp1tLzW7aY59fGn9GCYzx5UTo\",\"path\":\"m/44h/0h/1h\",\"receive\":\"pkh([73c5da0a/44h/0h/1h]xpub6BosfCnifzxcJJ1wYuntGJfF2zPJkDeG9ELNHcKNjezuea4tumswN9sH1psMdSVqCMoJC21Bv8usSeqSP4Sp1tLzW7aY59fGn9GCYzx5UTo/0/*)#j6hgmw95\",\"change\":\"pkh([73c5da0a/44h/0h/1h]xpub6BosfCnifzxcJJ1wYuntGJfF2zPJkDeG9ELNHcKNjezuea4tumswN9sH1psMdSVqCMoJC21Bv8usSeqSP4Sp1tLzW7aY59fGn9GCYzx5UTo/1/*)#rwjfxm4v\"}\n");
}

BC_AUTO_TEST_CASE(hd_to_account__invoke__bip49__okay_output)
{
    BX_DECLARE_COMMAND(hd_to_account);
    command.set_account_option(0);
    command.set_coin_option(0);
    command.set_purpose_option(49);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3GJpoapnV8SFfukcVBSfeCficPSGfubmSFDxo1kuHnLisriDvSnRRuL2Qrg5ggqHKNVpxR86QEC8w35uxmGoggxtQTPvfUu" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"type\":\"p2sh-p2wpkh\",\"key\":\"ypub6Ww3ibxVfGzLrAH1PNcjyAWenMTbbAosGNB6VvmSEgytSER9azLDWCxoJwW7Ke7icmizBMXrzBx9979FfaHxHcrArf3zbeJJJUZPf663zsP\",\"path\":\"m/49h/0h/0h\",\"receive\":\"sh(wpkh([73c5da0a/49h/0h/0h]xpub6C6nQwHaWbSrzs5tZ1q7m5R9cPK9eYpNMFesiXsYrgc1P8bvLLAet9JfHjYXKjToD8cBRswJXXbbFpXgwsswVPAZzKMa1jUp2kVkGVUaJa7/0/*))#vu666hnq\",\"change\":\"sh(wpkh([73c5da0a/49h/0h/0h]xpub6C6nQwHaWbSrzs5tZ1q7m5R9cPK9eYpNMFesiXsYrgc1P8bvLLAet9JfHjYXKjToD8cBRswJXXbbFpXgwsswVPAZzKMa1jUp2kVkGVUaJa7/1/*))#ea5vzgxl\"}\n");
}

BC_AUTO_TEST_CASE(hd_to_account__invoke__zprv_bip84__okay_output)
{
    BX_DECLARE_COMMAND(hd_to_account);
    command.set_account_option(0);
    command.set_coin_option(0);
    command.set_purpose_option(84);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_hd_key_argument({ "zprvAWgYBBk7JR8Gjrh4UJQ2uJdG1r3WNRRfURiABBE3RvMXYSrRJL62XuezvGdPvG6GFBZduosCc1YP5wixPox7zhZLfiUm8aunE96BBa4Kei5" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"type\":\"p2wpkh\",\"key\":\"zpub6rFR7y4Q2AijBEqTUquhVz398htDFrtymD9xYYfG1m4wAcvPhXNfE3EfH1r1ADqtfSdVCToUG868RvUUkgDKf31mGDtKsAYz2oz2AGutZYs\",\"path\":\"m/84h/0h/0h\",\"receive\":\"wpkh([73c5da0a/84h/0h/0h]xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/0/*)#afwvtk2s\",\"change\":\"wpkh([73c5da0a/84h/0h/0h]xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/1/*)#vatdkr6g\"}\n");
}

BC_AUTO_TEST_CASE(hd_to_account__invoke__testnet_bip49__okay_output)
{
    BX_DECLARE_COMMAND(hd_to_account);
    command.set_account_option(0);
    command.set_coin_option(1);
    command.set_purpose_option(49);
    command.set_secret_version_option(70615956);
    command.set_public_version_option(70617039);
    command.set_hd_key_argument({ "tprv8ZgxMBicQKsPe5YMU9gHen4Ez3ApihUfykaqUorj9t6FDqy3nP6eoXiAo2ssvpAjoLroQxHqr3R5nE3a5dU3DHTjTgJDd7zrbniJr6nrCzd" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"type\":\"p2sh-p2wpkh\",\"key\":\"upub5EFU65HtV5TeiSHmZZm7FUffBGy8UKeqp7vw43jYbvZPpoVsgU93oac7Wk3u6moKegAEWtGNF8DehrnHtv21XXEMYRUocHqguyjknFHYfgY\",\"path\":\"m/49h/1h/0h\",\"receive\":\"sh(wpkh([73c5da0a/49h/1h/0h]tpubDD7tXK8KeQ3YY83yWq755fHY2JW8Ha8Q765tknUM5rSvjPcGWfUppDFMpQ1ScziKfW3ZNtZvAD7M3u7bSs7HofjTD3KP3YxPK7X6hwV8Rk2/0/*))#k36xjgeu\",\"change\":\"sh(wpkh([73c5da0a/49h/1h/0h]tpubDD7tXK8KeQ3YY83yWq755fHY2JW8Ha8Q765tknUM5rSvjPcGWfUppDFMpQ1ScziKfW3ZNtZvAD7M3u7bSs7HofjTD3KP3YxPK7X6hwV8Rk2/1/*))#rs5s2hvr\"}\n");
}

BC_AUTO_TEST_CASE(hd_to_account__invoke__invalid_purpose__failure_error)
{
    BX_DECLARE_COMMAND(hd_to_account);
    command.set_account_option(0);
    command.set_coin_option(0);
    command.set_purpose_option(45);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3GJpoapnV8SFfukcVBSfeCficPSGfubmSFDxo1kuHnLisriDvSnRRuL2Qrg5ggqHKNVpxR86QEC8w35uxmGoggxtQTPvfUu" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_HD_TO_ACCOUNT_INVALID_PURPOSE "\n");
}

BC_AUTO_TEST_CASE(hd_to_account__invoke__hardened_account__failure_error)
{
    BX_DECLARE_COMMAND(hd_to_account);
    command.set_account_option(2147483648);
    command.set_coin_option(0);
    command.set_purpose_option(84);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3GJpoapnV8SFfukcVBSfeCficPSGfubmSFDxo1kuHnLisriDvSnRRuL2Qrg5ggqHKNVpxR86QEC8w35uxmGoggxtQTPvfUu" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_HD_TO_ACCOUNT_INVALID_ACCOUNT "\n");
}

BC_AUTO_TEST_CASE(hd_to_account__invoke__hardened_coin__failure_error)
{
    BX_DECLARE_COMMAND(hd_to_account);
    command.set_account_option(0);
    command.set_coin_option(2147483648);
    command.set_purpose_option(84);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3GJpoapnV8SFfukcVBSfeCficPSGfubmSFDxo1kuHnLisriDvSnRRuL2Qrg5ggqHKNVpxR86QEC8w35uxmGoggxtQTPvfUu" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_HD_TO_ACCOUNT_INVALID_ACCOUNT "\n");
}

BC_AUTO_TEST_CASE(hd_to_account__invoke__public_key__failure_error)
{
    BX_DECLARE_COMMAND(hd_to_account);
    command.set_account_option(0);
    command.set_coin_option(0);
    command.set_purpose_option(84);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_hd_key_argument({ "xpub661MyMwAqRbcFkPHucMnrGNzDwb6teAX1RbKQmqtEF8kK3Z7LZ59qafCjB9eCRLiTVG3uxBxgKvRgbubRhqSKXnGGb1aoaqLrpMBDrVxga8" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_HD_TO_ACCOUNT_INVALID_KEY "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

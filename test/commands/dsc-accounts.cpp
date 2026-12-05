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
BC_AUTO_TEST_SUITE(dsc_accounts__invoke)

BC_AUTO_TEST_CASE(dsc_accounts__invoke__bip39__okay_output)
{
    BX_DECLARE_COMMAND(dsc_accounts);
    command.set_account_option(0);
    command.set_coin_option(0);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_words_argument({ "abandon", "abandon", "abandon", "abandon", "abandon", "abandon", "abandon", "abandon", "abandon", "abandon", "abandon", "about" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"type\":\"p2pkh\",\"key\":\"xpub6BosfCnifzxcFwrSzQiqu2DBVTshkCXacvNsWGYJVVhhawA7d4R5WSWGFNbi8Aw6ZRc1brxMyWMzG3DSSSSoekkudhUd9yLb6qx39T9nMdj\",\"path\":\"m/44h/0h/0h\",\"receive\":\"pkh([73c5da0a/44h/0h/0h]xpub6BosfCnifzxcFwrSzQiqu2DBVTshkCXacvNsWGYJVVhhawA7d4R5WSWGFNbi8Aw6ZRc1brxMyWMzG3DSSSSoekkudhUd9yLb6qx39T9nMdj/0/*)#5l2aanww\",\"change\":\"pkh([73c5da0a/44h/0h/0h]xpub6BosfCnifzxcFwrSzQiqu2DBVTshkCXacvNsWGYJVVhhawA7d4R5WSWGFNbi8Aw6ZRc1brxMyWMzG3DSSSSoekkudhUd9yLb6qx39T9nMdj/1/*)#9t0uqx7k\"},{\"type\":\"p2sh-p2wpkh\",\"key\":\"ypub6Ww3ibxVfGzLrAH1PNcjyAWenMTbbAosGNB6VvmSEgytSER9azLDWCxoJwW7Ke7icmizBMXrzBx9979FfaHxHcrArf3zbeJJJUZPf663zsP\",\"path\":\"m/49h/0h/0h\",\"receive\":\"sh(wpkh([73c5da0a/49h/0h/0h]xpub6C6nQwHaWbSrzs5tZ1q7m5R9cPK9eYpNMFesiXsYrgc1P8bvLLAet9JfHjYXKjToD8cBRswJXXbbFpXgwsswVPAZzKMa1jUp2kVkGVUaJa7/0/*))#vu666hnq\",\"change\":\"sh(wpkh([73c5da0a/49h/0h/0h]xpub6C6nQwHaWbSrzs5tZ1q7m5R9cPK9eYpNMFesiXsYrgc1P8bvLLAet9JfHjYXKjToD8cBRswJXXbbFpXgwsswVPAZzKMa1jUp2kVkGVUaJa7/1/*))#ea5vzgxl\"},{\"type\":\"p2wpkh\",\"key\":\"zpub6rFR7y4Q2AijBEqTUquhVz398htDFrtymD9xYYfG1m4wAcvPhXNfE3EfH1r1ADqtfSdVCToUG868RvUUkgDKf31mGDtKsAYz2oz2AGutZYs\",\"path\":\"m/84h/0h/0h\",\"receive\":\"wpkh([73c5da0a/84h/0h/0h]xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/0/*)#afwvtk2s\",\"change\":\"wpkh([73c5da0a/84h/0h/0h]xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/1/*)#vatdkr6g\"},{\"type\":\"p2tr\",\"key\":\"xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ\",\"path\":\"m/86h/0h/0h\",\"receive\":\"tr([73c5da0a/86h/0h/0h]xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ/0/*)#se42yddx\",\"change\":\"tr([73c5da0a/86h/0h/0h]xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ/1/*)#pdsteca7\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_accounts__invoke__bip39_passphrase_account1__okay_output)
{
    BX_DECLARE_COMMAND(dsc_accounts);
    command.set_account_option(1);
    command.set_coin_option(0);
    command.set_passphrase_option("TREZOR");
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_words_argument({ "abandon", "abandon", "abandon", "abandon", "abandon", "abandon", "abandon", "abandon", "abandon", "abandon", "abandon", "about" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"type\":\"p2pkh\",\"key\":\"xpub6D3Cj1d8RgE6DcmNiLDGsr9Af7CoMee1Mtf1uysVeFtVDYkFbuVaKeSEWFSFHB3KaJ78bsfxRMLR8jrHMWvPtdBLRpUGztPQU6iSjxfixgV\",\"path\":\"m/44h/0h/1h\",\"receive\":\"pkh([b4e3f5ed/44h/0h/1h]xpub6D3Cj1d8RgE6DcmNiLDGsr9Af7CoMee1Mtf1uysVeFtVDYkFbuVaKeSEWFSFHB3KaJ78bsfxRMLR8jrHMWvPtdBLRpUGztPQU6iSjxfixgV/0/*)#6gj9mpfe\",\"change\":\"pkh([b4e3f5ed/44h/0h/1h]xpub6D3Cj1d8RgE6DcmNiLDGsr9Af7CoMee1Mtf1uysVeFtVDYkFbuVaKeSEWFSFHB3KaJ78bsfxRMLR8jrHMWvPtdBLRpUGztPQU6iSjxfixgV/1/*)#tuhyx5ep\"},{\"type\":\"p2sh-p2wpkh\",\"key\":\"ypub6XRZqAj8R959TURFc6KvvjjbVoazYkVxZAdqN6fTg425t2sLwE6QcHpfjYA94dioDXPfmvWkoSAp9BmyujaN7AUnLAockLpxLh3CjZqBuav\",\"path\":\"m/49h/0h/1h\",\"receive\":\"sh(wpkh([b4e3f5ed/49h/0h/1h]xpub6CbJXW4DGTXfcBE8mjYJiee6KqSYc8WTe47cahmaJ3eCpw47gZvqzEAXiLCZ4j4sotGs2SvCLmpGFuARC3AMJvoBTq7CAS1U4xyZM4Mhmgb/0/*))#wwp8vyjm\",\"change\":\"sh(wpkh([b4e3f5ed/49h/0h/1h]xpub6CbJXW4DGTXfcBE8mjYJiee6KqSYc8WTe47cahmaJ3eCpw47gZvqzEAXiLCZ4j4sotGs2SvCLmpGFuARC3AMJvoBTq7CAS1U4xyZM4Mhmgb/1/*))#m0035m8y\"},{\"type\":\"p2wpkh\",\"key\":\"zpub6rXDN3yuixCtwL9iV7jUapst5MN9KLj3b8xqBYoZFB5UyhQkdD5NZXpPbExd4SX6TLP42zSKgBnc64aATggHRBuV5XAyGExPbqPcEDSBp4z\",\"path\":\"m/84h/0h/1h\",\"receive\":\"wpkh([b4e3f5ed/84h/0h/1h]xpub6Crgkie5Rb7wEjmUpQAEAegsjR5FS6k3kuvPcm1nVAKisVnJ7tkFKQW7Yq3T4dDFe49SY3FCks5WKVM32HrFpiYHLqn86RKR4PGKT9pS3Ud/0/*)#ttagzna9\",\"change\":\"wpkh([b4e3f5ed/84h/0h/1h]xpub6Crgkie5Rb7wEjmUpQAEAegsjR5FS6k3kuvPcm1nVAKisVnJ7tkFKQW7Yq3T4dDFe49SY3FCks5WKVM32HrFpiYHLqn86RKR4PGKT9pS3Ud/1/*)#6lcflxda\"},{\"type\":\"p2tr\",\"key\":\"xpub6CvFPYhCVDRVoPMWB7iJHfGkPWaF2aiE8rYwcg8URbUV1Wh1t3ACkGdK6Aq3Bq6seh97p5eJ7jXb4z1kHEJTNHDGiZreN57Ne38YFbFHjvE\",\"path\":\"m/86h/0h/1h\",\"receive\":\"tr([b4e3f5ed/86h/0h/1h]xpub6CvFPYhCVDRVoPMWB7iJHfGkPWaF2aiE8rYwcg8URbUV1Wh1t3ACkGdK6Aq3Bq6seh97p5eJ7jXb4z1kHEJTNHDGiZreN57Ne38YFbFHjvE/0/*)#yeyns6va\",\"change\":\"tr([b4e3f5ed/86h/0h/1h]xpub6CvFPYhCVDRVoPMWB7iJHfGkPWaF2aiE8rYwcg8URbUV1Wh1t3ACkGdK6Aq3Bq6seh97p5eJ7jXb4z1kHEJTNHDGiZreN57Ne38YFbFHjvE/1/*)#4dpjd0u9\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_accounts__invoke__electrum_standard__okay_output)
{
    BX_DECLARE_COMMAND(dsc_accounts);
    command.set_account_option(0);
    command.set_coin_option(0);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_words_argument({ "cycle", "rocket", "west", "magnet", "parrot", "shuffle", "foot", "correct", "salt", "library", "feed", "song" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"type\":\"p2pkh\",\"key\":\"xpub661MyMwAqRbcFWohJWt7PHsFEJfZAvw9ZxwQoDa4SoMgsDDM1T7WK3u9E4edkC4ugRnZ8E4xDZRpk8Rnts3Nbt97dPwT52CwBdDWroaZf8U\",\"receive\":\"pkh(xpub661MyMwAqRbcFWohJWt7PHsFEJfZAvw9ZxwQoDa4SoMgsDDM1T7WK3u9E4edkC4ugRnZ8E4xDZRpk8Rnts3Nbt97dPwT52CwBdDWroaZf8U/0/*)#lddgvcwc\",\"change\":\"pkh(xpub661MyMwAqRbcFWohJWt7PHsFEJfZAvw9ZxwQoDa4SoMgsDDM1T7WK3u9E4edkC4ugRnZ8E4xDZRpk8Rnts3Nbt97dPwT52CwBdDWroaZf8U/1/*)#wegf3d7q\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_accounts__invoke__electrum_segwit__okay_output)
{
    BX_DECLARE_COMMAND(dsc_accounts);
    command.set_account_option(0);
    command.set_coin_option(0);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_words_argument({ "bitter", "grass", "shiver", "impose", "acquire", "brush", "forget", "axis", "eager", "alone", "wine", "silver" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"type\":\"p2wpkh\",\"key\":\"zpub6nsHdRuY92FsMKdbn9BfjBCG6X8pyhCibNP6uDvpnw2cyrVhecvHRMa3Ne8kdJZxjxgwnpbHLkcR4bfnhHy6auHPJyDTQ3kianeuVLdkCYQ\",\"path\":\"m/0h\",\"receive\":\"wpkh([b2e35a7d/0h]xpub69Cm26ZhqfAuejFN7RcRK11Fkaqw6TDim9LfLS942vGrsesF9JbABEFmLEDadVG7vgTLHsQARRuKJ2SfFu94zRvBaHpcEE7k3LXci9vCfSU/0/*)#up6nvgxr\",\"change\":\"wpkh([b2e35a7d/0h]xpub69Cm26ZhqfAuejFN7RcRK11Fkaqw6TDim9LfLS942vGrsesF9JbABEFmLEDadVG7vgTLHsQARRuKJ2SfFu94zRvBaHpcEE7k3LXci9vCfSU/1/*)#d4lj3akm\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_accounts__invoke__zpub__okay_output)
{
    BX_DECLARE_COMMAND(dsc_accounts);
    command.set_account_option(0);
    command.set_coin_option(0);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_words_argument({ "zpub6rFR7y4Q2AijBEqTUquhVz398htDFrtymD9xYYfG1m4wAcvPhXNfE3EfH1r1ADqtfSdVCToUG868RvUUkgDKf31mGDtKsAYz2oz2AGutZYs" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"type\":\"p2wpkh\",\"key\":\"zpub6rFR7y4Q2AijBEqTUquhVz398htDFrtymD9xYYfG1m4wAcvPhXNfE3EfH1r1ADqtfSdVCToUG868RvUUkgDKf31mGDtKsAYz2oz2AGutZYs\",\"receive\":\"wpkh(xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/0/*)#kj7aqcx6\",\"change\":\"wpkh(xpub6CatWdiZiodmUeTDp8LT5or8nmbKNcuyvz7WyksVFkKB4RHwCD3XyuvPEbvqAQY3rAPshWcMLoP2fMFMKHPJ4ZeZXYVUhLv1VMrjPC7PW6V/1/*)#8xmuadkz\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_accounts__invoke__xpub__okay_output)
{
    BX_DECLARE_COMMAND(dsc_accounts);
    command.set_account_option(0);
    command.set_coin_option(0);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_words_argument({ "xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("[{\"type\":\"p2pkh\",\"key\":\"xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ\",\"receive\":\"pkh(xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ/0/*)#fnk0zehf\",\"change\":\"pkh(xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ/1/*)#c8nwlv83\"},{\"type\":\"p2sh-p2wpkh\",\"key\":\"ypub6WWSzYKnyCTiGYET7mgiQsw96dPNpybuefNqDPqxRQgcW4Q5ygkEAaGUurkrVfd2cgb7xrjySWhNjgf3uvcpLHqaXxuesB2Nd5nnRMuRk5W\",\"receive\":\"sh(wpkh(xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ/0/*))#u0t3u3xz\",\"change\":\"sh(wpkh(xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ/1/*))#6vr58udk\"},{\"type\":\"p2wpkh\",\"key\":\"zpub6qLiJCzi7t1C7qRZx8ULcy2eGbXpmbbQZmu3znjqoR4VZADKELunndvcw4iSVaGx2KhviLLXuB3vcyGcdd2q8XXBQJc5T5qrtorRowa1zfs\",\"receive\":\"wpkh(xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ/0/*)#hjszq0wk\",\"change\":\"wpkh(xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ/1/*)#xx4ra67w\"},{\"type\":\"p2tr\",\"key\":\"xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ\",\"receive\":\"tr(xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ/0/*)#8e7pq23w\",\"change\":\"tr(xpub6BgBgsespWvERF3LHQu6CnqdvfEvtMcQjYrcRzx53QJjSxarj2afYWcLteoGVky7D3UKDP9QyrLprQ3VCECoY49yfdDEHGCtMMj92pReUsQ/1/*)#kdmqalpk\"}]\n");
}

BC_AUTO_TEST_CASE(dsc_accounts__invoke__multisig_key__failure_error)
{
    BX_DECLARE_COMMAND(dsc_accounts);
    command.set_account_option(0);
    command.set_coin_option(0);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_words_argument({ "Zpub6vZyhw1ShkEwPSbb4y4ybeobw5KsX3y9HR51BvYkL4BnvEKZXwDjJ2SN6fZcsiWvwhDymJriy3QW9WoKGMRaDR9zh5j15dBFDBDpqjK1ekQ" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_DSC_ACCOUNTS_INVALID "\n");
}

BC_AUTO_TEST_CASE(dsc_accounts__invoke__invalid_words__failure_error)
{
    BX_DECLARE_COMMAND(dsc_accounts);
    command.set_account_option(0);
    command.set_coin_option(0);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_words_argument({ "abandon", "abandon", "abandon" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_DSC_ACCOUNTS_INVALID "\n");
}

BC_AUTO_TEST_CASE(dsc_accounts__invoke__other_network_key__failure_error)
{
    BX_DECLARE_COMMAND(dsc_accounts);
    command.set_account_option(0);
    command.set_coin_option(0);
    command.set_secret_version_option(70615956);
    command.set_public_version_option(70617039);
    command.set_words_argument({ "zpub6rFR7y4Q2AijBEqTUquhVz398htDFrtymD9xYYfG1m4wAcvPhXNfE3EfH1r1ADqtfSdVCToUG868RvUUkgDKf31mGDtKsAYz2oz2AGutZYs" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_DSC_ACCOUNTS_INVALID "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

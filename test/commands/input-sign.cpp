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
BC_AUTO_TEST_SUITE(input_sign__invoke)

// Vector A from sx.dyne.org/offlinetx.html
// The private key must correspond to the input for the signature to validate.
// The public key hash in the input (previous output) script is derived from
// the private key. The input is presumed to be from the transaction referred
// to by the tx input referenced by the index, but that cannot be validated
// here. This signature will not match the sx example because this signature is
// deterministic.
#define INPUT_SIGN_PRIVATE_KEY_A "ce8f4b713ffdd2658900845251890f30371856be201cd1f5b3d970f793634333"
#define INPUT_SIGN_PREVOUT_A "dup hash160 [88350574280395ad2c3e2ee20e322073d94e5e40] equalverify checksig"
#define INPUT_SIGN_TX_A "0100000001b3807042c92f449bbf79b33ca59d7dfec7f4cc71096704a9c526dddf496ee0970100000000ffffffff01905f0100000000001976a91418c0bd8d1818f1bf99cb1df2269c645318ef7b7388ac00000000"
//#define INPUT_SIGN_ENDORSEMENT_A "3044022039a36013301597daef41fbe593a02cc513d0b55527ec2df1050e2e8ff49c85c202201035fe810e283bcf394485c6a9dfd117ad9f684cdd83d36453718f5d0491b9dd01"
#define INPUT_SIGN_ENDORSEMENT_A "3044022016516aabd04d3b27bec799bbadc55bad447db1e4bb663a32ed8ff6c6b7b6752602203651316e363b8c41c1b9db050690c6e5e9540ad04ded69184e710197734d3cf601"

// One input, no output.
// This is pathological case where a bitcoind bug is intentionally perpetuated.
#define INPUT_SIGN_TX_B "0100000001b3807042c92f449bbf79b33ca59d7dfec7f4cc71096704a9c526dddf496ee0970000000000ffffffff0000000000"
//#define INPUT_SIGN_ENDORSEMENT_B "3044022039a36013301597daef41fbe593a02cc513d0b55527ec2df1050e2e8ff49c85c2022013d279c191f296349f59ba1cb6e17ea1f0db8f80a26714ef573e887818d544af01"
#define INPUT_SIGN_ENDORSEMENT_B "304402204c8006959f65cb270f424521b34444198c2c80e7bf53b302085ef271b30eecf502202cf49e9136ded201e7268051eeb3838bb7e5763e0eb8aa5ed90d84a373aaaea301"

// BIP143 native P2WPKH (input 1) and P2SH-P2WPKH (input 0) examples.
#define INPUT_SIGN_P2WPKH_TX "0100000002fff7f7881a8099afa6940d42d1e7f6362bec38171ea3edf433541db4e4ad969f0000000000eeffffffef51e1b804cc89d182d279655c3aa89e815b1b309fe287d9b2b55d57b90ec68a0100000000ffffffff02202cb206000000001976a9148280b37df378db99f66f85c95a783a76ac7a6d5988ac9093510d000000001976a9143bde42dbee7e4dbe6a21b2d50ce2f0167faa815988ac11000000"
#define INPUT_SIGN_P2WPKH_CODE "dup hash160 [1d0f172a0ecb48aee1be1f2687d2963ae33f71a1] equalverify checksig"
#define INPUT_SIGN_P2WPKH_KEY "619c335025c7f4012e556c2a58b2506e30b8511b53ade95ea316fd8c3286feb9"
#define INPUT_SIGN_P2WPKH_ENDORSEMENT "304402203609e17b84f6a7d30c80bfa610b5b4542f32a8a0d5447a12fb1366d7f01cc44a0220573a954c4518331561406f90300e8f3358f51928d43c212a8caed02de67eebee01"
#define INPUT_SIGN_P2SH_P2WPKH_TX "0100000001db6b1b20aa0fd7b23880be2ecbd4a98130974cf4748fb66092ac4d3ceb1a54770100000000feffffff02b8b4eb0b000000001976a914a457b684d7f0d539a46a45bbc043f35b59d0d96388ac0008af2f000000001976a914fd270b1ee6abcaea97fea7ad0402e8bd8ad6d77c88ac92040000"
#define INPUT_SIGN_P2SH_P2WPKH_CODE "dup hash160 [79091972186c449eb1ded22b78e40d009bdf0089] equalverify checksig"
#define INPUT_SIGN_P2SH_P2WPKH_KEY "eb696a065ef48a2192da5b28b694f87544b30fae8327c4510137a922f32c6dcf"
#define INPUT_SIGN_P2SH_P2WPKH_ENDORSEMENT "3044022047ac8e878352d3ebbde1c94ce3a10d057c24175747116f8288e5d794d12d482f0220217f36a485cae903c713331d877c1f64677e3622ad4010726870540656fe9dcb01"

BC_AUTO_TEST_CASE(input_sign__invoke__single_input_single_output__okay_output)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_sign_type_option({ "all" });
    command.set_transaction_argument({ INPUT_SIGN_TX_A });
    command.set_contract_argument({ INPUT_SIGN_PREVOUT_A });
    command.set_ec_private_key_argument({ INPUT_SIGN_PRIVATE_KEY_A });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(INPUT_SIGN_ENDORSEMENT_A "\n");
}

BC_AUTO_TEST_CASE(input_sign__invoke__single_input_no_output__okay_output)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_sign_type_option({ "all" });
    command.set_transaction_argument({ INPUT_SIGN_TX_B });
    command.set_contract_argument({ INPUT_SIGN_PREVOUT_A });
    command.set_ec_private_key_argument({ INPUT_SIGN_PRIVATE_KEY_A });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(INPUT_SIGN_ENDORSEMENT_B "\n");
}

BC_AUTO_TEST_CASE(input_sign__invoke__invalid_index__failure_error)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_index_option(42);
    command.set_transaction_argument({ INPUT_SIGN_TX_A });
    command.set_contract_argument({ INPUT_SIGN_PREVOUT_A });
    command.set_ec_private_key_argument({ INPUT_SIGN_PRIVATE_KEY_A });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_INPUT_SIGN_INDEX_OUT_OF_RANGE "\n");
}

BC_AUTO_TEST_CASE(input_sign__invoke__segwit_p2wpkh__okay_output)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_index_option(1);
    command.set_segwit_option(true);
    command.set_value_option(600000000);
    command.set_sign_type_option({ "all" });
    command.set_transaction_argument({ INPUT_SIGN_P2WPKH_TX });
    command.set_contract_argument({ INPUT_SIGN_P2WPKH_CODE });
    command.set_ec_private_key_argument({ INPUT_SIGN_P2WPKH_KEY });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(INPUT_SIGN_P2WPKH_ENDORSEMENT "\n");
}

BC_AUTO_TEST_CASE(input_sign__invoke__segwit_p2sh_p2wpkh__okay_output)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_index_option(0);
    command.set_segwit_option(true);
    command.set_value_option(1000000000);
    command.set_sign_type_option({ "all" });
    command.set_transaction_argument({ INPUT_SIGN_P2SH_P2WPKH_TX });
    command.set_contract_argument({ INPUT_SIGN_P2SH_P2WPKH_CODE });
    command.set_ec_private_key_argument({ INPUT_SIGN_P2SH_P2WPKH_KEY });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(INPUT_SIGN_P2SH_P2WPKH_ENDORSEMENT "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

// Under valgrind the classified secret is undefined, so a branch or memory
// address that depends on it is reported as an error.
BC_AUTO_TEST_SUITE(ctime_tests)
BC_AUTO_TEST_SUITE(input_sign__invoke)

BC_AUTO_TEST_CASE(input_sign__invoke__undefined_secret_single_input_single_output__okay_output)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_sign_type_option({ "all" });
    command.set_transaction_argument({ INPUT_SIGN_TX_A });
    command.set_contract_argument({ INPUT_SIGN_PREVOUT_A });
    command.set_ec_private_key_argument({ INPUT_SIGN_PRIVATE_KEY_A });
    const ec_secret& secret = command.get_ec_private_key_argument();
    classify(secret);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(INPUT_SIGN_ENDORSEMENT_A "\n");
}

BC_AUTO_TEST_CASE(input_sign__invoke__undefined_secret_segwit_p2wpkh__okay_output)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_index_option(1);
    command.set_segwit_option(true);
    command.set_value_option(600000000);
    command.set_sign_type_option({ "all" });
    command.set_transaction_argument({ INPUT_SIGN_P2WPKH_TX });
    command.set_contract_argument({ INPUT_SIGN_P2WPKH_CODE });
    command.set_ec_private_key_argument({ INPUT_SIGN_P2WPKH_KEY });
    const ec_secret& secret = command.get_ec_private_key_argument();
    classify(secret);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(INPUT_SIGN_P2WPKH_ENDORSEMENT "\n");
}


// taproot (bitcoin/bips bip-0341/wallet-test-vectors.json keyPathSpending)

#define INPUT_SIGN_TAPROOT_TX "02000000097de20cbff686da83a54981d2b9bab3586f4ca7e48f57f5b55963115f3b334e9c010000000000000000d7b7cab57b1393ace2d064f4d4a2cb8af6def61273e127517d44759b6dafdd990000000000fffffffff8e1f583384333689228c5d28eac13366be082dc57441760d957275419a418420000000000fffffffff0689180aa63b30cb162a73c6d2a38b7eeda2a83ece74310fda0843ad604853b0100000000feffffffaa5202bdf6d8ccd2ee0f0202afbbb7461d9264a25e5bfd3c5a52ee1239e0ba6c0000000000feffffff956149bdc66faa968eb2be2d2faa29718acbfe3941215893a2a3446d32acd050000000000000000000e664b9773b88c09c32cb70a2a3e4da0ced63b7ba3b22f848531bbb1d5d5f4c94010000000000000000e9aa6b8e6c9de67619e6a3924ae25696bb7b694bb677a632a74ef7eadfd4eabf0000000000ffffffffa778eb6a263dc090464cd125c466b5a99667720b1c110468831d058aa1b82af10100000000ffffffff0200ca9a3b000000001976a91406afd46bcdfd22ef94ac122aa11f241244a37ecc88ac807840cb0000000020ac9a87f5594be208f8532db38cff670c450ed2fea8fcdefcc9a663f78bab962b0065cd1d"

static std::vector<system::config::output> taproot_prevouts()
{
    return
    {
        { "1 [53a1f6e454df1aa2776a2814a721372d6258050de330b3c6d10ee8f4e0dda343]:420000000" },
        { "1 [147c9c57132f6e7ecddba9800bb0c4449251c92a1e60371ee77557b6620f3ea3]:462000000" },
        { "dup hash160 [751e76e8199196d454941c45d1b3a323f1433bd6] equalverify checksig:294000000" },
        { "1 [e4d810fd50586274face62b8a807eb9719cef49c04177cc6b76a9a4251d5450e]:504000000" },
        { "1 [91b64d5324723a985170e4dc5a0f84c041804f2cd12660fa5dec09fc21783605]:630000000" },
        { "zero [7dd65592d0ab2fe0d0257d571abf032cd9db93dc]:378000000" },
        { "1 [75169f4001aa68f15bbed28b218df1d0a62cbbcf1188c6665110c293c907b831]:672000000" },
        { "1 [712447206d7a5238acc7ff53fbe94a3b64539ad291c7cdbc490b7577e4b17df5]:546000000" },
        { "1 [77e30a5522dd9f894c3f8b8bd4c4b2cf82ca7da8a3ea6a239655c39c050ab220]:588000000" }
    };
}

BC_AUTO_TEST_CASE(input_sign__invoke__taproot_key_path_input_0__okay_output)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_taproot_option(true);
    command.set_index_option(0);
    command.set_sign_type_option({ "single" });
    command.set_prevouts_option(taproot_prevouts());
    command.set_ec_private_key_argument({ "6b973d88838f27366ed61c9ad6367663045cb456e28335c109e30717ae0c6baa" });
    command.set_contract_argument({ "" });
    command.set_transaction_argument({ INPUT_SIGN_TAPROOT_TX });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("ed7c1647cb97379e76892be0cacff57ec4a7102aa24296ca39af7541246d8ff14d38958d4cc1e2e478e4d4a764bbfd835b16d4e314b72937b29833060b87276c03\n");
}

BC_AUTO_TEST_CASE(input_sign__invoke__taproot_key_path_input_3__okay_output)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_taproot_option(true);
    command.set_index_option(3);
    command.set_sign_type_option({ "all" });
    command.set_root_option({ "c525714a7f49c28aedbbba78c005931a81c234b2f6c99a73e4d06082adc8bf2b" });
    command.set_prevouts_option(taproot_prevouts());
    command.set_ec_private_key_argument({ "d3c7af07da2d54f7a7735d3d0fc4f0a73164db638b2f2f7c43f711f6d4aa7e64" });
    command.set_contract_argument({ "" });
    command.set_transaction_argument({ INPUT_SIGN_TAPROOT_TX });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("ff45f742a876139946a149ab4d9185574b98dc919d2eb6754f8abaa59d18b025637a3aa043b91817739554f4ed2026cf8022dbd83e351ce1fabc272841d2510a01\n");
}

BC_AUTO_TEST_CASE(input_sign__invoke__taproot_key_path_input_4__okay_output)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_taproot_option(true);
    command.set_index_option(4);
    command.set_sign_type_option({ "default" });
    command.set_root_option({ "ccbd66c6f7e8fdab47b3a486f59d28262be857f30d4773f2d5ea47f7761ce0e2" });
    command.set_prevouts_option(taproot_prevouts());
    command.set_ec_private_key_argument({ "f36bb07a11e469ce941d16b63b11b9b9120a84d9d87cff2c84a8d4affb438f4e" });
    command.set_contract_argument({ "" });
    command.set_transaction_argument({ INPUT_SIGN_TAPROOT_TX });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("b4010dd48a617db09926f729e79c33ae0b4e94b79f04a1ae93ede6315eb3669de185a17d2b0ac9ee09fd4c64b678a0b61a0a86fa888a273c8511be83bfd6810f\n");
}

BC_AUTO_TEST_CASE(input_sign__invoke__taproot_key_path_input_7__okay_output)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_taproot_option(true);
    command.set_index_option(7);
    command.set_sign_type_option({ "none" });
    command.set_anyone_option(true);
    command.set_root_option({ "6c2dc106ab816b73f9d07e3cd1ef2c8c1256f519748e0813e4edd2405d277bef" });
    command.set_prevouts_option(taproot_prevouts());
    command.set_ec_private_key_argument({ "c7b0e81f0a9a0b0499e112279d718cca98e79a12e2f137c72ae5b213aad0d103" });
    command.set_contract_argument({ "" });
    command.set_transaction_argument({ INPUT_SIGN_TAPROOT_TX });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("ea0c6ba90763c2d3a296ad82ba45881abb4f426b3f87af162dd24d5109edc1cdd11915095ba47c3a9963dc1e6c432939872bc49212fe34c632cd3ab9fed429c482\n");
}

BC_AUTO_TEST_CASE(input_sign__invoke__taproot_script_path__verified)
{
    const ec_secret secret{ base16_array("0000000000000000000000000000000000000000000000000000000000000002") };
    ec_compressed point{};
    BC_REQUIRE(secret_to_public(point, secret));
    const ec_xonly key = slice<one, ec_compressed_size>(point);
    const auto leaf = "[" + encode_base16(key) + "] checksig";

    BX_DECLARE_COMMAND(input_sign);
    command.set_taproot_option(true);
    command.set_sign_type_option({ "default" });
    command.set_prevouts_option(taproot_prevouts());
    command.set_ec_private_key_argument({ "0000000000000000000000000000000000000000000000000000000000000002" });
    command.set_contract_argument({ leaf });
    command.set_transaction_argument({ INPUT_SIGN_TAPROOT_TX });
    BX_REQUIRE_OKAY(command.invoke(output, error));

    data_chunk signature{};
    BC_REQUIRE(decode_base16(signature, trim_copy(output.str())));
    BC_REQUIRE_EQUAL(signature.size(), ec_signature_size);

    const chain::transaction tx{ base16_chunk(INPUT_SIGN_TAPROOT_TX), true };
    const auto prevouts = taproot_prevouts();
    for (size_t index{}; index < prevouts.size(); ++index)
        (*tx.inputs_ptr())[index]->prevout = to_shared<chain::output>(prevouts[index]);

    const auto sig = data_slice{ signature }.to_array<ec_signature_size>();
    BC_REQUIRE(tx.check_signature(sig, key, chain::script{ leaf }, 0, chain::coverage::hash_default, chain::flags::all_rules));
}

BC_AUTO_TEST_CASE(input_sign__invoke__taproot_missing_prevouts__failure_error)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_taproot_option(true);
    command.set_ec_private_key_argument({ "6b973d88838f27366ed61c9ad6367663045cb456e28335c109e30717ae0c6baa" });
    command.set_contract_argument({ "" });
    command.set_transaction_argument({ INPUT_SIGN_TAPROOT_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_INPUT_SIGN_PREVOUTS "\n");
}

BC_AUTO_TEST_CASE(input_sign__invoke__taproot_short_root__failure_error)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_taproot_option(true);
    command.set_root_option({ "00" });
    command.set_prevouts_option(taproot_prevouts());
    command.set_ec_private_key_argument({ "6b973d88838f27366ed61c9ad6367663045cb456e28335c109e30717ae0c6baa" });
    command.set_contract_argument({ "" });
    command.set_transaction_argument({ INPUT_SIGN_TAPROOT_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_INPUT_SIGN_INVALID_ROOT "\n");
}

BC_AUTO_TEST_CASE(input_sign__invoke__taproot_short_auxiliary__failure_error)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_taproot_option(true);
    command.set_auxiliary_option({ "00" });
    command.set_prevouts_option(taproot_prevouts());
    command.set_ec_private_key_argument({ "6b973d88838f27366ed61c9ad6367663045cb456e28335c109e30717ae0c6baa" });
    command.set_contract_argument({ "" });
    command.set_transaction_argument({ INPUT_SIGN_TAPROOT_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_INPUT_SIGN_INVALID_AUXILIARY "\n");
}

BC_AUTO_TEST_CASE(input_sign__invoke__taproot_anyone_default__failure_error)
{
    BX_DECLARE_COMMAND(input_sign);
    command.set_taproot_option(true);
    command.set_anyone_option(true);
    command.set_sign_type_option({ "default" });
    command.set_prevouts_option(taproot_prevouts());
    command.set_ec_private_key_argument({ "6b973d88838f27366ed61c9ad6367663045cb456e28335c109e30717ae0c6baa" });
    command.set_contract_argument({ "" });
    command.set_transaction_argument({ INPUT_SIGN_TAPROOT_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_INPUT_SIGN_FAILED "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

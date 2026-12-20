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
BC_AUTO_TEST_SUITE(p521_sign__invoke)

#define P521_SIGN_SECRET "0042ea1882caaa1477fd449c7e8b01096c3c626bc8ab2d251ca626e3643276a75bb32eaee92a1e500310cae508e61e00c4ea1fd101f6a63452755ecb458d6d79eba4"
#define P521_SIGN_PUBLIC "0151e8d91095023f14b08b15834b42f153be2a8ca68610645d7d90b1401836b20823e11d4a3e750ab3865c614d82233067baaf62843a61165d0423d18897bc0bfa02"
#define P521_SIGN_LEAF "[04" P521_SIGN_PUBLIC "] checksig"
#define P521_SIGN_TAPSCRIPT_LEAF "[" P521_SIGN_PUBLIC "] checksig"
#define P521_SIGN_PREVOUT "2 [c525714a7f49c28aedbbba78c005931a81c234b2f6c99a73e4d06082adc8bf2b]:42"
#define P521_SIGN_TX "010000000101000000000000000000000000000000000000000000000000000000000000000000000000ffffffff012a000000000000000000000000"

static hash_digest p521_sign_hash(const std::string& contract,
    uint8_t leaf_version, uint8_t hash_type)
{
    hash_digest hash{};
    const chain::script leaf{ contract };
    const chain::transaction tx{ base16_chunk(P521_SIGN_TX), true };
    const auto leaf_hash = to_shared<hash_digest>(
        chain::taproot::leaf_hash(leaf_version, leaf));
    (*tx.inputs_ptr())[0]->prevout = to_shared<chain::output>(
        system::config::output{ P521_SIGN_PREVOUT });
    tx.signature_hash(hash, tx.inputs_ptr()->begin(), leaf, 42, leaf_hash,
        chain::script_version::merkle_root, hash_type, chain::flags::all_rules,
        chain::key_version::p521);
    return hash;
}

BC_AUTO_TEST_CASE(p521_sign__invoke__csmux_leaf__verified)
{
    BX_DECLARE_COMMAND(p521_sign);
    command.set_prevouts_option({ { P521_SIGN_PREVOUT } });
    command.set_p521_secret_argument({ P521_SIGN_SECRET });
    command.set_contract_argument({ P521_SIGN_LEAF });
    command.set_transaction_argument({ P521_SIGN_TX });
    BX_REQUIRE_OKAY(command.invoke(output, error));

    data_chunk endorsement{};
    BC_REQUIRE(decode_base16(endorsement, trim_copy(output.str())));
    BC_REQUIRE_EQUAL(endorsement.size(), add1(array_count<secp521r1_schnorr::signature_t>));
    BC_REQUIRE_EQUAL(endorsement.back(), chain::coverage::hash_all);

    const auto hash = p521_sign_hash(P521_SIGN_LEAF, chain::csmux_leaf_version, chain::coverage::hash_all);
    const auto signature = data_slice{ endorsement }.to_array<array_count<secp521r1_schnorr::signature_t>>();
    BC_REQUIRE(secp521r1_schnorr::verify(signature, base16_array(P521_SIGN_PUBLIC), hash));
}

BC_AUTO_TEST_CASE(p521_sign__invoke__tapscript_default_sign_type__verified_without_sign_type)
{
    BX_DECLARE_COMMAND(p521_sign);
    command.set_tapscript_option(true);
    command.set_sign_type_option({ "default" });
    command.set_prevouts_option({ { P521_SIGN_PREVOUT } });
    command.set_p521_secret_argument({ P521_SIGN_SECRET });
    command.set_contract_argument({ P521_SIGN_TAPSCRIPT_LEAF });
    command.set_transaction_argument({ P521_SIGN_TX });
    BX_REQUIRE_OKAY(command.invoke(output, error));

    data_chunk endorsement{};
    BC_REQUIRE(decode_base16(endorsement, trim_copy(output.str())));
    BC_REQUIRE_EQUAL(endorsement.size(), array_count<secp521r1_schnorr::signature_t>);

    const auto hash = p521_sign_hash(P521_SIGN_TAPSCRIPT_LEAF, chain::tapscript_version, chain::coverage::hash_default);
    const auto signature = data_slice{ endorsement }.to_array<array_count<secp521r1_schnorr::signature_t>>();
    BC_REQUIRE(secp521r1_schnorr::verify(signature, base16_array(P521_SIGN_PUBLIC), hash));
}

BC_AUTO_TEST_CASE(p521_sign__invoke__tapscript_all_auxiliary__verified_with_sign_type)
{
    BX_DECLARE_COMMAND(p521_sign);
    command.set_tapscript_option(true);
    command.set_auxiliary_option({ "c86958a86209fe80c7b0a17dae1669175179d103e87daa8a7bc16193aa34759d" });
    command.set_prevouts_option({ { P521_SIGN_PREVOUT } });
    command.set_p521_secret_argument({ P521_SIGN_SECRET });
    command.set_contract_argument({ P521_SIGN_TAPSCRIPT_LEAF });
    command.set_transaction_argument({ P521_SIGN_TX });
    BX_REQUIRE_OKAY(command.invoke(output, error));

    data_chunk endorsement{};
    BC_REQUIRE(decode_base16(endorsement, trim_copy(output.str())));
    BC_REQUIRE_EQUAL(endorsement.size(), add1(array_count<secp521r1_schnorr::signature_t>));
    BC_REQUIRE_EQUAL(endorsement.back(), chain::coverage::hash_all);

    const auto hash = p521_sign_hash(P521_SIGN_TAPSCRIPT_LEAF, chain::tapscript_version, chain::coverage::hash_all);
    const auto signature = data_slice{ endorsement }.to_array<array_count<secp521r1_schnorr::signature_t>>();
    BC_REQUIRE(secp521r1_schnorr::verify(signature, base16_array(P521_SIGN_PUBLIC), hash));
}

BC_AUTO_TEST_CASE(p521_sign__invoke__tapscript_default_sign_type_anyone__failure_error)
{
    BX_DECLARE_COMMAND(p521_sign);
    command.set_tapscript_option(true);
    command.set_anyone_option(true);
    command.set_sign_type_option({ "default" });
    command.set_prevouts_option({ { P521_SIGN_PREVOUT } });
    command.set_p521_secret_argument({ P521_SIGN_SECRET });
    command.set_contract_argument({ P521_SIGN_TAPSCRIPT_LEAF });
    command.set_transaction_argument({ P521_SIGN_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_P521_SIGN_INVALID_SIGN_TYPE "\n");
}

BC_AUTO_TEST_CASE(p521_sign__invoke__default_sign_type__failure_error)
{
    BX_DECLARE_COMMAND(p521_sign);
    command.set_sign_type_option({ "default" });
    command.set_prevouts_option({ { P521_SIGN_PREVOUT } });
    command.set_p521_secret_argument({ P521_SIGN_SECRET });
    command.set_contract_argument({ P521_SIGN_LEAF });
    command.set_transaction_argument({ P521_SIGN_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_P521_SIGN_INVALID_SIGN_TYPE "\n");
}

BC_AUTO_TEST_CASE(p521_sign__invoke__invalid_index__failure_error)
{
    BX_DECLARE_COMMAND(p521_sign);
    command.set_index_option(1);
    command.set_prevouts_option({ { P521_SIGN_PREVOUT } });
    command.set_p521_secret_argument({ P521_SIGN_SECRET });
    command.set_contract_argument({ P521_SIGN_LEAF });
    command.set_transaction_argument({ P521_SIGN_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_P521_SIGN_INDEX_OUT_OF_RANGE "\n");
}

BC_AUTO_TEST_CASE(p521_sign__invoke__missing_prevouts__failure_error)
{
    BX_DECLARE_COMMAND(p521_sign);
    command.set_p521_secret_argument({ P521_SIGN_SECRET });
    command.set_contract_argument({ P521_SIGN_LEAF });
    command.set_transaction_argument({ P521_SIGN_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_P521_SIGN_PREVOUTS "\n");
}

BC_AUTO_TEST_CASE(p521_sign__invoke__short_secret__failure_error)
{
    BX_DECLARE_COMMAND(p521_sign);
    command.set_prevouts_option({ { P521_SIGN_PREVOUT } });
    command.set_p521_secret_argument({ "00" });
    command.set_contract_argument({ P521_SIGN_LEAF });
    command.set_transaction_argument({ P521_SIGN_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_P521_SIGN_INVALID_SECRET "\n");
}

BC_AUTO_TEST_CASE(p521_sign__invoke__zero_secret__failure_error)
{
    BX_DECLARE_COMMAND(p521_sign);
    command.set_prevouts_option({ { P521_SIGN_PREVOUT } });
    command.set_p521_secret_argument({ "000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000" });
    command.set_contract_argument({ P521_SIGN_LEAF });
    command.set_transaction_argument({ P521_SIGN_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_P521_SIGN_FAILED "\n");
}

BC_AUTO_TEST_CASE(p521_sign__invoke__short_auxiliary__failure_error)
{
    BX_DECLARE_COMMAND(p521_sign);
    command.set_auxiliary_option({ "00" });
    command.set_prevouts_option({ { P521_SIGN_PREVOUT } });
    command.set_p521_secret_argument({ P521_SIGN_SECRET });
    command.set_contract_argument({ P521_SIGN_LEAF });
    command.set_transaction_argument({ P521_SIGN_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_P521_SIGN_INVALID_AUXILIARY "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

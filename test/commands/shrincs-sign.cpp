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
BC_AUTO_TEST_SUITE(shrincs_sign__invoke)

#define SHRINCS_SIGN_SECRET "659f1db58b8e2d879fc3915ba778c93b62262cbc144bf4707d0705780ba2e2e8fd88bc133af444b91aa77bcd01bd27dd"
#define SHRINCS_SIGN_PUBLIC "fd88bc133af444b91aa77bcd01bd27dda8750154f486a3e00a563d51d96729ad00000000000000000000000000000000"
#define SHRINCS_SIGN_LEAF "[03" SHRINCS_SIGN_PUBLIC "] checksig"
#define SHRINCS_SIGN_PREVOUT "2 [c525714a7f49c28aedbbba78c005931a81c234b2f6c99a73e4d06082adc8bf2b]:42"
#define SHRINCS_SIGN_STATEFUL_PUBLIC "fd88bc133af444b91aa77bcd01bd27dda8750154f486a3e00a563d51d96729add5dab9e1d2e67006791e40f0a8e5f1a9"
#define SHRINCS_SIGN_STATEFUL_LEAF "[03" SHRINCS_SIGN_STATEFUL_PUBLIC "] checksig"
#define SHRINCS_SIGN_TX "010000000101000000000000000000000000000000000000000000000000000000000000000000000000ffffffff012a000000000000000000000000"

BC_AUTO_TEST_CASE(shrincs_sign__invoke__shrincs_leaf__verified)
{
    BX_DECLARE_COMMAND(shrincs_sign);
    command.set_prevouts_option({ { SHRINCS_SIGN_PREVOUT } });
    command.set_shrincs_secret_argument({ SHRINCS_SIGN_SECRET });
    command.set_contract_argument({ SHRINCS_SIGN_LEAF });
    command.set_transaction_argument({ SHRINCS_SIGN_TX });
    BX_REQUIRE_OKAY(command.invoke(output, error));

    data_chunk endorsement{};
    BC_REQUIRE(decode_base16(endorsement, trim_copy(output.str())));
    BC_REQUIRE_EQUAL(endorsement.size(), add1(shrincs128::stateless_size));
    BC_REQUIRE_EQUAL(endorsement.back(), chain::coverage::hash_all);

    hash_digest hash{};
    const chain::script leaf{ SHRINCS_SIGN_LEAF };
    const chain::transaction tx{ base16_chunk(SHRINCS_SIGN_TX), true };
    const auto leaf_hash = to_shared<hash_digest>(chain::taproot::leaf_hash(chain::csmux_leaf_version, leaf));
    (*tx.inputs_ptr())[0]->prevout = to_shared<chain::output>(system::config::output{ SHRINCS_SIGN_PREVOUT });
    BC_REQUIRE(tx.signature_hash(hash, tx.inputs_ptr()->begin(), leaf, 42, leaf_hash, chain::script_version::merkle_root, chain::coverage::hash_all, chain::flags::all_rules, chain::key_version::shrincs));

    const data_slice signature{ endorsement.data(), std::prev(endorsement.data() + endorsement.size()) };
    BC_REQUIRE(shrincs128::verify(base16_array(SHRINCS_SIGN_PUBLIC), signature, hash, chain::shrincs_tapscript_context));
}

#define SHRINCS_SIGN_TAPSCRIPT_LEAF "[" SHRINCS_SIGN_PUBLIC "] checkshrincs"

BC_AUTO_TEST_CASE(shrincs_sign__invoke__tapscript_default_sign_type__verified_without_sign_type)
{
    BX_DECLARE_COMMAND(shrincs_sign);
    command.set_tapscript_option(true);
    command.set_sign_type_option({ "default" });
    command.set_prevouts_option({ { SHRINCS_SIGN_PREVOUT } });
    command.set_shrincs_secret_argument({ SHRINCS_SIGN_SECRET });
    command.set_contract_argument({ SHRINCS_SIGN_TAPSCRIPT_LEAF });
    command.set_transaction_argument({ SHRINCS_SIGN_TX });
    BX_REQUIRE_OKAY(command.invoke(output, error));

    data_chunk endorsement{};
    BC_REQUIRE(decode_base16(endorsement, trim_copy(output.str())));
    BC_REQUIRE_EQUAL(endorsement.size(), shrincs128::stateless_size);

    hash_digest hash{};
    const chain::script leaf{ SHRINCS_SIGN_TAPSCRIPT_LEAF };
    const chain::transaction tx{ base16_chunk(SHRINCS_SIGN_TX), true };
    const auto leaf_hash = to_shared<hash_digest>(chain::taproot::leaf_hash(chain::tapscript_version, leaf));
    (*tx.inputs_ptr())[0]->prevout = to_shared<chain::output>(system::config::output{ SHRINCS_SIGN_PREVOUT });
    BC_REQUIRE(tx.signature_hash(hash, tx.inputs_ptr()->begin(), leaf, 42, leaf_hash, chain::script_version::merkle_root, chain::coverage::hash_default, chain::flags::all_rules, chain::key_version::shrincs));
    BC_REQUIRE(shrincs128::verify(base16_array(SHRINCS_SIGN_PUBLIC), endorsement, hash, chain::shrincs_tapscript_context));
}

BC_AUTO_TEST_CASE(shrincs_sign__invoke__tapscript_all__verified_with_sign_type)
{
    BX_DECLARE_COMMAND(shrincs_sign);
    command.set_tapscript_option(true);
    command.set_prevouts_option({ { SHRINCS_SIGN_PREVOUT } });
    command.set_shrincs_secret_argument({ SHRINCS_SIGN_SECRET });
    command.set_contract_argument({ SHRINCS_SIGN_TAPSCRIPT_LEAF });
    command.set_transaction_argument({ SHRINCS_SIGN_TX });
    BX_REQUIRE_OKAY(command.invoke(output, error));

    data_chunk endorsement{};
    BC_REQUIRE(decode_base16(endorsement, trim_copy(output.str())));
    BC_REQUIRE_EQUAL(endorsement.size(), add1(shrincs128::stateless_size));
    BC_REQUIRE_EQUAL(endorsement.back(), chain::coverage::hash_all);

    hash_digest hash{};
    const chain::script leaf{ SHRINCS_SIGN_TAPSCRIPT_LEAF };
    const chain::transaction tx{ base16_chunk(SHRINCS_SIGN_TX), true };
    const auto leaf_hash = to_shared<hash_digest>(chain::taproot::leaf_hash(chain::tapscript_version, leaf));
    (*tx.inputs_ptr())[0]->prevout = to_shared<chain::output>(system::config::output{ SHRINCS_SIGN_PREVOUT });
    BC_REQUIRE(tx.signature_hash(hash, tx.inputs_ptr()->begin(), leaf, 42, leaf_hash, chain::script_version::merkle_root, chain::coverage::hash_all, chain::flags::all_rules, chain::key_version::shrincs));

    const data_slice signature{ endorsement.data(), std::prev(endorsement.data() + endorsement.size()) };
    BC_REQUIRE(shrincs128::verify(base16_array(SHRINCS_SIGN_PUBLIC), signature, hash, chain::shrincs_tapscript_context));
}

BC_AUTO_TEST_CASE(shrincs_sign__invoke__tapscript_default_sign_type_anyone__failure_error)
{
    BX_DECLARE_COMMAND(shrincs_sign);
    command.set_tapscript_option(true);
    command.set_anyone_option(true);
    command.set_sign_type_option({ "default" });
    command.set_prevouts_option({ { SHRINCS_SIGN_PREVOUT } });
    command.set_shrincs_secret_argument({ SHRINCS_SIGN_SECRET });
    command.set_contract_argument({ SHRINCS_SIGN_TAPSCRIPT_LEAF });
    command.set_transaction_argument({ SHRINCS_SIGN_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SHRINCS_SIGN_INVALID_SIGN_TYPE "\n");
}

BC_AUTO_TEST_CASE(shrincs_sign__invoke__invalid_index__failure_error)
{
    BX_DECLARE_COMMAND(shrincs_sign);
    command.set_index_option(1);
    command.set_prevouts_option({ { SHRINCS_SIGN_PREVOUT } });
    command.set_shrincs_secret_argument({ SHRINCS_SIGN_SECRET });
    command.set_contract_argument({ SHRINCS_SIGN_LEAF });
    command.set_transaction_argument({ SHRINCS_SIGN_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SHRINCS_SIGN_INDEX_OUT_OF_RANGE "\n");
}

BC_AUTO_TEST_CASE(shrincs_sign__invoke__missing_prevouts__failure_error)
{
    BX_DECLARE_COMMAND(shrincs_sign);
    command.set_shrincs_secret_argument({ SHRINCS_SIGN_SECRET });
    command.set_contract_argument({ SHRINCS_SIGN_LEAF });
    command.set_transaction_argument({ SHRINCS_SIGN_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SHRINCS_SIGN_PREVOUTS "\n");
}

BC_AUTO_TEST_CASE(shrincs_sign__invoke__short_secret__failure_error)
{
    BX_DECLARE_COMMAND(shrincs_sign);
    command.set_prevouts_option({ { SHRINCS_SIGN_PREVOUT } });
    command.set_shrincs_secret_argument({ "00" });
    command.set_contract_argument({ SHRINCS_SIGN_LEAF });
    command.set_transaction_argument({ SHRINCS_SIGN_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SHRINCS_SIGN_INVALID_SECRET "\n");
}

BC_AUTO_TEST_CASE(shrincs_sign__invoke__default_sign_type__failure_error)
{
    BX_DECLARE_COMMAND(shrincs_sign);
    command.set_sign_type_option({ "default" });
    command.set_prevouts_option({ { SHRINCS_SIGN_PREVOUT } });
    command.set_shrincs_secret_argument({ SHRINCS_SIGN_SECRET });
    command.set_contract_argument({ SHRINCS_SIGN_LEAF });
    command.set_transaction_argument({ SHRINCS_SIGN_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SHRINCS_SIGN_INVALID_SIGN_TYPE "\n");
}

BC_AUTO_TEST_CASE(shrincs_sign__invoke__stateful_leaf__verified)
{
    BX_DECLARE_COMMAND(shrincs_sign);
    command.set_prevouts_option({ { SHRINCS_SIGN_PREVOUT } });
    command.set_depth_option(5);
    command.set_balanced_option(true);
    command.set_count_option(22);
    command.set_shrincs_secret_argument({ SHRINCS_SIGN_SECRET });
    command.set_contract_argument({ SHRINCS_SIGN_STATEFUL_LEAF });
    command.set_transaction_argument({ SHRINCS_SIGN_TX });
    BX_REQUIRE_OKAY(command.invoke(output, error));

    data_chunk endorsement{};
    BC_REQUIRE(decode_base16(endorsement, trim_copy(output.str())));
    BC_REQUIRE_EQUAL(endorsement.size(), add1(shrincs128::signature_size(250)));
    BC_REQUIRE_EQUAL(endorsement.back(), chain::coverage::hash_all);

    hash_digest hash{};
    const chain::script leaf{ SHRINCS_SIGN_STATEFUL_LEAF };
    const chain::transaction tx{ base16_chunk(SHRINCS_SIGN_TX), true };
    const auto leaf_hash = to_shared<hash_digest>(chain::taproot::leaf_hash(chain::csmux_leaf_version, leaf));
    (*tx.inputs_ptr())[0]->prevout = to_shared<chain::output>(system::config::output{ SHRINCS_SIGN_PREVOUT });
    BC_REQUIRE(tx.signature_hash(hash, tx.inputs_ptr()->begin(), leaf, 42, leaf_hash, chain::script_version::merkle_root, chain::coverage::hash_all, chain::flags::all_rules, chain::key_version::shrincs));

    const data_slice signature{ endorsement.data(), std::prev(endorsement.data() + endorsement.size()) };
    BC_REQUIRE(shrincs128::verify(base16_array(SHRINCS_SIGN_STATEFUL_PUBLIC), signature, hash, chain::shrincs_tapscript_context));
}

BC_AUTO_TEST_CASE(shrincs_sign__invoke__stateful_spent__failure_error)
{
    BX_DECLARE_COMMAND(shrincs_sign);
    command.set_prevouts_option({ { SHRINCS_SIGN_PREVOUT } });
    command.set_depth_option(5);
    command.set_balanced_option(true);
    command.set_count_option(32);
    command.set_shrincs_secret_argument({ SHRINCS_SIGN_SECRET });
    command.set_contract_argument({ SHRINCS_SIGN_STATEFUL_LEAF });
    command.set_transaction_argument({ SHRINCS_SIGN_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SHRINCS_SIGN_STATEFUL "\n");
}

BC_AUTO_TEST_CASE(shrincs_sign__invoke__balanced_depth_above_64__failure_error)
{
    BX_DECLARE_COMMAND(shrincs_sign);
    command.set_prevouts_option({ { SHRINCS_SIGN_PREVOUT } });
    command.set_depth_option(65);
    command.set_balanced_option(true);
    command.set_shrincs_secret_argument({ SHRINCS_SIGN_SECRET });
    command.set_contract_argument({ SHRINCS_SIGN_STATEFUL_LEAF });
    command.set_transaction_argument({ SHRINCS_SIGN_TX });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SHRINCS_SIGN_STATEFUL "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

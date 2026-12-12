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
#include <bitcoin/explorer/commands/shrincs-sign.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;

console_result shrincs_sign::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const auto anyone_can_pay = get_anyone_option();
    const auto index = get_index_option();
    const auto sign_type = get_sign_type_option();
    const auto& prevouts = get_prevouts_option();
    const auto depth = get_depth_option();
    const auto balanced = get_balanced_option();
    const auto count = get_count_option();
    const auto tapscript = get_tapscript_option();
    const data_chunk& secret = get_shrincs_secret_argument();
    const chain::script& contract = get_contract_argument();
    const tx_type& tx = get_transaction_argument();

    if (index >= tx.inputs())
    {
        error << BX_SHRINCS_SIGN_INDEX_OUT_OF_RANGE << std::endl;
        return console_result::failure;
    }

    if (prevouts.size() != tx.inputs())
    {
        error << BX_SHRINCS_SIGN_PREVOUTS << std::endl;
        return console_result::failure;
    }

    constexpr auto size = array_count<shrincs128::secret_t>;
    if (secret.size() != size)
    {
        error << BX_SHRINCS_SIGN_INVALID_SECRET << std::endl;
        return console_result::failure;
    }

    uint8_t hash_type = (chain::coverage)sign_type;
    const auto defaulted = (hash_type == chain::coverage::hash_default);
    if (defaulted && (!tapscript || anyone_can_pay))
    {
        error << BX_SHRINCS_SIGN_INVALID_SIGN_TYPE << std::endl;
        return console_result::failure;
    }

    if (anyone_can_pay)
        hash_type |= chain::coverage::anyone_can_pay;

    const auto& ins = *tx.inputs_ptr();
    for (size_t input{}; input < ins.size(); ++input)
        ins[input]->prevout = to_shared<chain::output>(prevouts[input]);

    hash_digest hash{};
    const auto input = std::next(ins.begin(), index);
    const auto leaf = to_shared<hash_digest>(chain::taproot::leaf_hash(
        tapscript ? chain::tapscript_version : chain::csmux_leaf_version,
        contract));

    if (!tx.signature_hash(hash, input, contract, (*input)->prevout->value(),
        leaf, chain::script_version::merkle_root, hash_type,
        chain::flags::all_rules, chain::key_version::shrincs))
    {
        error << BX_SHRINCS_SIGN_FAILED << std::endl;
        return console_result::failure;
    }

    data_chunk signature{};
    const auto hidden = data_slice{ secret }.to_array<size>();
    const auto& context = chain::shrincs_tapscript_context;

    if (is_zero(depth))
    {
        shrincs128::stateless_t stateless{};
        const auto key = shrincs128::to_public(hidden);
        if (!shrincs128::sign(stateless, hidden, key, hash, context))
        {
            error << BX_SHRINCS_SIGN_FAILED << std::endl;
            return console_result::failure;
        }

        signature = to_chunk(stateless);
    }
    else
    {
        const auto tree = balanced ? shrincs128::shape::balanced :
            shrincs128::shape::unbalanced;
        const auto key = shrincs128::to_public(hidden, tree, depth);
        if (!shrincs128::sign(signature, hidden, key, tree, depth, count,
            hash, context))
        {
            error << BX_SHRINCS_SIGN_STATEFUL << std::endl;
            return console_result::failure;
        }
    }

    output << encode_base16(signature);
    if (!defaulted)
        output << encode_base16({ hash_type });

    output << std::endl;

    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

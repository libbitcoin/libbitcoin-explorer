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
#include <bitcoin/explorer/commands/input-sign.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;
using namespace bc::system::config;

// The BX_INPUT_SIGN_FAILED condition uncovered by test.
// This is because a vector to produce the failure is not known.
console_result input_sign::invoke(std::ostream& output, std::ostream& error)
{
    // Bound parameters.
    const auto anyone_can_pay = get_anyone_option();
    const auto index = get_index_option();
    const auto segwit = get_segwit_option();
    const auto sign_type = get_sign_type_option();
    const auto value = get_value_option();
    const auto taproot = get_taproot_option();
    const auto& prevouts = get_prevouts_option();
    const data_chunk& root = get_root_option();
    const data_chunk& auxiliary = get_auxiliary_option();
    const tx_type& tx = get_transaction_argument();
    const ec_secret& private_key = get_ec_private_key_argument();
    const script& contract = get_contract_argument();

    if (index >= tx.inputs())
    {
        error << BX_INPUT_SIGN_INDEX_OUT_OF_RANGE << std::endl;
        return console_result::failure;
    }

    uint8_t hash_type = (chain::coverage)sign_type;
    if (anyone_can_pay)
        hash_type |= chain::coverage::anyone_can_pay;

    if (taproot)
    {
        if (prevouts.size() != tx.inputs())
        {
            error << BX_INPUT_SIGN_PREVOUTS << std::endl;
            return console_result::failure;
        }

        if (!root.empty() && root.size() != hash_size)
        {
            error << BX_INPUT_SIGN_INVALID_ROOT << std::endl;
            return console_result::failure;
        }

        if (!auxiliary.empty() && auxiliary.size() != hash_size)
        {
            error << BX_INPUT_SIGN_INVALID_AUXILIARY << std::endl;
            return console_result::failure;
        }

        const auto& ins = *tx.inputs_ptr();
        for (size_t input{}; input < ins.size(); ++input)
            ins[input]->prevout = to_shared<chain::output>(prevouts[input]);

        // The key path signs with the internal secret tweaked to the output.
        ec_secret secret{ private_key };
        const auto key_path = contract.ops().empty();
        const auto tweaked = !key_path || (root.empty() ?
            chain::taproot::tweak_secret(secret, private_key) :
            chain::taproot::tweak_secret(secret, private_key,
                data_slice{ root }.to_array<hash_size>()));

        const auto random = auxiliary.empty() ? null_hash :
            data_slice{ auxiliary }.to_array<hash_size>();

        endorsement endorse;
        if (!tweaked || !tx.create_endorsement(endorse, secret, contract,
            index, hash_type, random, chain::flags::all_rules))
        {
            error << BX_INPUT_SIGN_FAILED << std::endl;
            return console_result::failure;
        }

        output << base16(endorse) << std::endl;
        return console_result::okay;
    }

    const auto version = segwit ? chain::script_version::segwit :
        chain::script_version::unversioned;

    endorsement endorse;

    if (!tx.create_endorsement(endorse, private_key, contract, index, value,
        hash_type, version, chain::flags::all_rules))
    {
        error << BX_INPUT_SIGN_FAILED << std::endl;
        return console_result::failure;
    }

    output << base16(endorse) << std::endl;
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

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
#include <bitcoin/explorer/commands/input-validate.hpp>

#include <bitcoin/system.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {
using namespace bc::system;
using namespace bc::system::chain;

console_result input_validate::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const auto index = get_index_option();
    const auto segwit = get_segwit_option();
    const auto value = get_value_option();
    const auto strict = false; //// get_strict_option();
    const tx_type& tx = get_transaction_argument();
    const auto& public_key = get_ec_public_key_argument();
    const auto& contract = get_contract_argument();
    const data_chunk& endorse = get_endorsement_argument();

    if (index >= tx.inputs())
    {
        error << BX_INPUT_VALIDATE_INDEX_OUT_OF_RANGE << std::endl;
        return console_result::failure;
    }

    if (endorse.empty() || endorse.size() > max_endorsement_size)
    {
        output << BX_INPUT_VALIDATE_INDEX_INVALID_ENDORSEMENT << std::endl;
        return console_result::invalid;
    }

    data_chunk point;
    ec_signature signature;
    const data_slice der{ endorse.cbegin(), std::prev(endorse.cend()) };
    const auto sighash = endorse.back();
    const auto version = segwit ? chain::script_version::segwit :
        chain::script_version::unversioned;
    constexpr auto flags = chain::flags::all_rules;

    if (!public_key.to_data(point) ||
        !ecdsa::decode_signature(signature, der, strict) ||
        !tx.check_signature(signature, point, contract, index, value,
            sighash, version, flags))
    {
        // We do not return a failure here, as this is a validity test.
        output << BX_INPUT_VALIDATE_INDEX_INVALID_ENDORSEMENT << std::endl;
        return console_result::invalid;
    }

    output << BX_INPUT_VALIDATE_INDEX_VALID_ENDORSEMENT << std::endl;
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

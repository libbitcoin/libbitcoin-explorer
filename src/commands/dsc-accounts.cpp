/**
 * Copyright (c) 2011-2026 libbitcoin developers (see AUTHORS)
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
#include <bitcoin/explorer/commands/dsc-accounts.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;
using namespace bc::system::wallet;

console_result dsc_accounts::invoke(std::ostream& output,
    std::ostream& error)
{
    // Bound parameters.
    const auto index = get_account_option();
    const auto coin = get_coin_option();
    const auto& passphrase = get_passphrase_option();
    const auto secret_version = get_secret_version_option();
    const auto public_version = get_public_version_option();
    const auto& words = get_words_argument();

    auto network = btc_mainnet;
    network.hd = { secret_version, public_version };
    network.coin = coin;

    account::list candidates{};
    if (words.size() == 1u)
    {
        candidates = account::candidates(words.front(), network);
    }
    else
    {
        const electrum seed(words);
        const auto prefix = seed.prefix();
        if (prefix == electrum::seed_prefix::standard ||
            prefix == electrum::seed_prefix::witness)
            candidates = account::candidates(seed, passphrase, network);
        else
            candidates = account::candidates(mnemonic(words), passphrase,
                index, network);
    }

    if (candidates.empty())
    {
        error << BX_DSC_ACCOUNTS_INVALID << std::endl;
        return console_result::failure;
    }

    json::array out{};
    for (const auto& candidate: candidates)
        out.push_back(to_json(candidate, network));

    write_stream(output, out);
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

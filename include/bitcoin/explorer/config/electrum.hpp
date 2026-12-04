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
#ifndef BX_ELECTRUM_HPP
#define BX_ELECTRUM_HPP

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace config {

/// The electrum::seed_prefix words.
struct electrum_words
{
    static constexpr std::array<std::string_view, 7> words
    {
        "old", "bip39", "standard", "witness", "2fa", "2faw", "none"
    };
};

/// Serialization helper for electrum::seed_prefix, defaults to standard.
class electrum
  : public system::config::token<system::wallet::electrum::seed_prefix,
        electrum_words>
{
public:
    using token::token;

    electrum() NOEXCEPT
      : token(type::standard)
    {
    }
};

} // namespace config
} // namespace explorer
} // namespace libbitcoin

#endif

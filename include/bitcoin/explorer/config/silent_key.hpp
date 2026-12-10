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
#ifndef BX_SILENT_KEY_HPP
#define BX_SILENT_KEY_HPP

#include <optional>
#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace config {

// BIP392 spscan or spspend key reader, of any address prefix.

class BCX_API silent_key
{
public:
    struct type
    {
        std::string prefix{};
        system::ec_secret scan{};
        system::ec_compressed spend{};
        std::optional<system::ec_secret> secret{};
    };

    DEFAULT_COPY_MOVE(silent_key);

    silent_key();
    silent_key(const std::string& token);

    operator const type&() const;

    friend BCX_API std::istream& operator>>(std::istream& input,
        silent_key& argument);
    friend BCX_API std::ostream& operator<<(std::ostream& output,
        const silent_key& argument);

private:
    type value_;
};

} // namespace config
} // namespace explorer
} // namespace libbitcoin

#endif

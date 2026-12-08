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
#ifndef BX_WITNESS_PREFIX_HPP
#define BX_WITNESS_PREFIX_HPP

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace config {

// Witness address prefix reader.

class BCX_API witness_prefix
{
public:
    typedef std::string type;

    DEFAULT_COPY_MOVE(witness_prefix);

    witness_prefix();
    witness_prefix(const std::string& token);

    operator const type&() const;

    friend BCX_API std::istream& operator>>(std::istream& input,
        witness_prefix& argument);
    friend BCX_API std::ostream& operator<<(std::ostream& output,
        const witness_prefix& argument);

private:
    type value_;
};

} // namespace config
} // namespace explorer
} // namespace libbitcoin

#endif

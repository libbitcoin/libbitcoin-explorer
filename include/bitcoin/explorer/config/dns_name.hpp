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
#ifndef BX_DNS_NAME_HPP
#define BX_DNS_NAME_HPP

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace config {

// DNS name reader (rfc1123), wildcard leftmost label allowed.

class BCX_API dns_name
{
public:
    typedef std::string type;

    DEFAULT_COPY_MOVE(dns_name);

    dns_name();
    dns_name(const std::string& token);

    operator const type&() const;

    friend BCX_API std::istream& operator>>(std::istream& input,
        dns_name& argument);
    friend BCX_API std::ostream& operator<<(std::ostream& output,
        const dns_name& argument);

private:
    type value_;
};

} // namespace config
} // namespace explorer
} // namespace libbitcoin

#endif

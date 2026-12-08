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
#include <bitcoin/explorer/config/ip_address.hpp>

#include <sstream>
#include <bitcoin/system.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace config {

using namespace bc::system;

ip_address::ip_address()
  : value_{}
{
}

ip_address::ip_address(const std::string& token)
{
    std::stringstream(token) >> *this;
}

ip_address::ip_address(const type& value)
  : value_(value)
{
}

ip_address::operator const type&() const
{
    return value_;
}

std::istream& operator>>(std::istream& input, ip_address& argument)
{
    std::string text{};
    input >> text;

    ip::address address{};
    if (!ip::address::from_string(address, text))
        throw istream_exception(text);

    argument.value_ = address;

    return input;
}

std::ostream& operator<<(std::ostream& output, const ip_address& argument)
{
    output << argument.value_.to_string();
    return output;
}

} // namespace config
} // namespace explorer
} // namespace libbitcoin

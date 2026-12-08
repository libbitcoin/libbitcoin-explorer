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
#include <bitcoin/explorer/config/dns_name.hpp>

#include <sstream>
#include <bitcoin/system.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace config {

using namespace bc::system;

dns_name::dns_name()
  : value_{}
{
}

dns_name::dns_name(const std::string& token)
{
    std::stringstream(token) >> *this;
}

dns_name::operator const type&() const
{
    return value_;
}

std::istream& operator>>(std::istream& input, dns_name& argument)
{
    std::string text{};
    input >> text;

    if (!x509::is_dns_name(text))
        throw istream_exception(text);

    argument.value_ = text;

    return input;
}

std::ostream& operator<<(std::ostream& output, const dns_name& argument)
{
    output << argument.value_;
    return output;
}

} // namespace config
} // namespace explorer
} // namespace libbitcoin

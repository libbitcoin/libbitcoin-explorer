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
#include <bitcoin/explorer/config/descriptor.hpp>

#include <sstream>
#include <bitcoin/system.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace config {

using namespace bc::system;

descriptor::descriptor()
  : value_{}
{
}

descriptor::descriptor(const std::string& token)
{
    std::stringstream(token) >> *this;
}

descriptor::operator const type&() const
{
    return value_;
}

std::istream& operator>>(std::istream& input, descriptor& argument)
{
    const std::istreambuf_iterator<char> begin{ input }, end{};
    const std::string text{ begin, end };

    const auto hash = text.find('#');
    const auto sum = wallet::descriptor::to_checksum(text.substr(zero, hash));
    if (sum.empty() ||
        (hash != std::string::npos && text.substr(add1(hash)) != sum))
        throw istream_exception(text);

    argument.value_ = text;
    return input;
}

std::ostream& operator<<(std::ostream& output, const descriptor& argument)
{
    output << argument.value_;
    return output;
}

} // namespace config
} // namespace explorer
} // namespace libbitcoin

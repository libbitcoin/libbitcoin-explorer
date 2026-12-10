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
#include <bitcoin/explorer/config/silent_address.hpp>

#include <sstream>
#include <bitcoin/system.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace config {

using namespace bc::system;

silent_address::silent_address()
  : value_{}
{
}

silent_address::silent_address(const std::string& token)
{
    std::stringstream(token) >> *this;
}

silent_address::operator const type&() const
{
    return value_;
}

std::istream& operator>>(std::istream& input, silent_address& argument)
{
    std::string text{};
    input >> text;

    using silent = wallet::silent_payment;
    const auto separator = text.rfind('1');

    silent_address::type value{};
    value.prefix = ascii_to_lower(text.substr(zero, separator));
    if (separator == std::string::npos ||
        !silent::from_address(value.scan, value.spend, text, value.prefix))
        throw istream_exception(text);

    argument.value_ = std::move(value);
    return input;
}

std::ostream& operator<<(std::ostream& output,
    const silent_address& argument)
{
    using silent = wallet::silent_payment;
    const auto& value = argument.value_;
    output << silent::to_address(value.scan, value.spend, value.prefix);
    return output;
}

} // namespace config
} // namespace explorer
} // namespace libbitcoin

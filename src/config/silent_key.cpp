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
#include <bitcoin/explorer/config/silent_key.hpp>

#include <sstream>
#include <bitcoin/system.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace config {

using namespace bc::system;

silent_key::silent_key()
  : value_{}
{
}

silent_key::silent_key(const std::string& token)
{
    std::stringstream(token) >> *this;
}

silent_key::operator const type&() const
{
    return value_;
}

std::istream& operator>>(std::istream& input, silent_key& argument)
{
    std::string text{};
    input >> text;

    using silent = wallet::silent_payment;
    const auto separator = text.rfind('1');
    if (separator == std::string::npos)
        throw istream_exception(text);

    silent_key::type value{};
    value.prefix = ascii_to_lower(text.substr(zero, separator));

    ec_secret secret{};
    if (silent::from_spend_key(value.scan, secret, text, value.prefix))
    {
        if (!secret_to_public(value.spend, secret))
            throw istream_exception(text);

        value.secret = secret;
    }
    else if (!silent::from_scan_key(value.scan, value.spend, text,
        value.prefix))
    {
        throw istream_exception(text);
    }

    argument.value_ = std::move(value);
    return input;
}

std::ostream& operator<<(std::ostream& output, const silent_key& argument)
{
    using silent = wallet::silent_payment;
    const auto& value = argument.value_;
    output << (value.secret.has_value() ?
        silent::to_spend_key(value.scan, value.secret.value(), value.prefix) :
        silent::to_scan_key(value.scan, value.spend, value.prefix));

    return output;
}

} // namespace config
} // namespace explorer
} // namespace libbitcoin

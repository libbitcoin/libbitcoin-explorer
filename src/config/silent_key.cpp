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

constexpr std::string_view scan_suffix{ "scan" };
constexpr std::string_view spend_suffix{ "spend" };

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
    const auto hrp = ascii_to_lower(text.substr(zero, separator));

    silent_key::type value{};
    auto valid = false;
    if (hrp.ends_with(spend_suffix))
    {
        ec_secret secret{};
        value.prefix = hrp.substr(zero, hrp.size() - spend_suffix.size());
        valid = !value.prefix.empty() && silent::from_spend_key(value.scan,
            secret, text, value.prefix) &&
            secret_to_public(value.spend, secret);

        value.secret = secret;
    }
    else if (hrp.ends_with(scan_suffix))
    {
        value.prefix = hrp.substr(zero, hrp.size() - scan_suffix.size());
        valid = !value.prefix.empty() && silent::from_scan_key(value.scan,
            value.spend, text, value.prefix);
    }

    if (separator == std::string::npos || !valid)
        throw istream_exception(text);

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

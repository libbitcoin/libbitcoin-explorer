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
#include <bitcoin/explorer/config/sighash.hpp>

#include <sstream>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace config {

constexpr auto sighash_default = "default";
constexpr auto sighash_all = "all";
constexpr auto sighash_none = "none";
constexpr auto sighash_single = "single";

sighash::sighash()
  : value_(type::hash_all)
{
}

sighash::sighash(const std::string& token)
{
    std::stringstream(token) >> *this;
}

sighash::sighash(const type& value)
  : value_(value)
{
}

sighash::operator const type&() const
{
    return value_;
}

std::istream& operator>>(std::istream& input, sighash& argument)
{
    std::string text;
    input >> text;

    if (text == sighash_default)
        argument.value_ = sighash::type::hash_default;
    else if (text == sighash_all)
        argument.value_ = sighash::type::hash_all;
    else if (text == sighash_none)
        argument.value_ = sighash::type::hash_none;
    else if (text == sighash_single)
        argument.value_ = sighash::type::hash_single;
    else
        throw istream_exception(text);

    return input;
}

std::ostream& operator<<(std::ostream& output, const sighash& argument)
{
    std::string text;

    switch (argument.value_)
    {
        case sighash::type::hash_default:
            text = sighash_default;
            break;
        case sighash::type::hash_all:
            text = sighash_all;
            break;
        case sighash::type::hash_none:
            text = sighash_none;
            break;
        case sighash::type::hash_single:
            text = sighash_single;
            break;
        LCOV_EXCL_START("Unreachable with a valid enumeration value.")
        default:
            throw ostream_exception("sighash");
        LCOV_EXCL_STOP()
    }

    output << text;
    return output;
}

} // namespace config
} // namespace explorer
} // namespace libbitcoin

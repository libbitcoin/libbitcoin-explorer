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
#include <bitcoin/explorer/config/rolls.hpp>

#include <sstream>
#include <bitcoin/system.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace config {

using namespace bc::system;

static constexpr std::string_view digits{ "0123456789abcdef" };

rolls::rolls()
  : value_{}
{
}

rolls::rolls(const std::string& token)
{
    std::stringstream(token) >> *this;
}

rolls::rolls(const type& value)
  : value_(value)
{
}

rolls::operator const type&() const
{
    return value_;
}

std::istream& operator>>(std::istream& input, rolls& argument)
{
    const std::istreambuf_iterator<char> begin{ input }, end{};
    const std::string text{ begin, end };

    rolls::type faces{};
    faces.reserve(text.size());
    for (const auto character: text)
    {
        const auto face = digits.find(character);
        if (face == std::string_view::npos)
            throw istream_exception(text);

        faces.push_back(narrow_cast<uint8_t>(face));
    }

    argument.value_ = std::move(faces);
    return input;
}

std::ostream& operator<<(std::ostream& output, const rolls& argument)
{
    for (const auto face: argument.value_)
        output << digits.at(face);

    return output;
}

} // namespace config
} // namespace explorer
} // namespace libbitcoin

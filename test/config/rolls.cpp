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
#include <bitcoin/explorer.hpp>

using namespace bc;
using namespace bc::system;

BC_AUTO_TEST_SUITE(config)
BC_AUTO_TEST_SUITE(config__rolls)

using rolls = explorer::config::rolls;

BC_AUTO_TEST_CASE(rolls__construct__default__empty)
{
    const rolls::type value = rolls();
    BC_REQUIRE(value.empty());
}

BC_AUTO_TEST_CASE(rolls__construct__token__face_values)
{
    const rolls::type value = rolls("09af");
    const rolls::type expected{ 0, 9, 10, 15 };
    BC_REQUIRE(value == expected);
}

BC_AUTO_TEST_CASE(rolls__stream_out__value__digits)
{
    std::stringstream text;
    text << rolls(rolls::type{ 0, 9, 10, 15 });
    BC_REQUIRE_EQUAL(text.str(), "09af");
}

BC_AUTO_TEST_CASE(rolls__deserialize__whitespace__trimmed)
{
    rolls instance;
    BC_REQUIRE(deserialize(instance, " 012\n"));
    const rolls::type value = instance;
    const rolls::type expected{ 0, 1, 2 };
    BC_REQUIRE(value == expected);
}

BC_AUTO_TEST_CASE(rolls__construct__uppercase__throws_istream_exception)
{
    BC_REQUIRE_THROW(rolls("A0"), istream_exception);
}

BC_AUTO_TEST_CASE(rolls__construct__embedded_space__throws_istream_exception)
{
    BC_REQUIRE_THROW(rolls("01 23"), istream_exception);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

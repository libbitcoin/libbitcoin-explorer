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
BC_AUTO_TEST_SUITE(config__json)

using json = explorer::config::json;

BC_AUTO_TEST_CASE(json__construct__default__null)
{
    const json::type value = json();
    BC_REQUIRE(value.is_null());
}

BC_AUTO_TEST_CASE(json__construct__object__expected)
{
    const json::type value = json("{\"version\":1}");
    BC_REQUIRE(value.is_object());
    BC_REQUIRE_EQUAL(value.as_object().at("version").as_int64(), 1);
}

BC_AUTO_TEST_CASE(json__stream_out__array__round_trips)
{
    std::stringstream text;
    text << json("[42,\"a\"]");
    BC_REQUIRE_EQUAL(text.str(), "[42,\"a\"]");
}

BC_AUTO_TEST_CASE(json__deserialize__multiline__expected)
{
    json instance;
    BC_REQUIRE(deserialize(instance, " {\n\"version\": 1\n}\n"));
    std::stringstream text;
    text << instance;
    BC_REQUIRE_EQUAL(text.str(), "{\"version\":1}");
}

BC_AUTO_TEST_CASE(json__construct__truncated__throws_istream_exception)
{
    BC_REQUIRE_THROW(json("{\"version\":"), istream_exception);
}

BC_AUTO_TEST_CASE(json__construct__trailing_text__throws_istream_exception)
{
    BC_REQUIRE_THROW(json("{} x"), istream_exception);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

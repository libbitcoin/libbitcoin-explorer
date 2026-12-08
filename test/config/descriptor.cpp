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
BC_AUTO_TEST_SUITE(config__descriptor)

using descriptor = explorer::config::descriptor;

BC_AUTO_TEST_CASE(descriptor__construct__default__empty)
{
    const descriptor::type value = descriptor();
    BC_REQUIRE(value.empty());
}

BC_AUTO_TEST_CASE(descriptor__construct__no_checksum__expected)
{
    const descriptor::type value = descriptor("wpkh(0279be667ef9dcbbac55a06295ce870b07029bfcdb2dce28d959f2815b16f81798)");
    BC_REQUIRE_EQUAL(value, "wpkh(0279be667ef9dcbbac55a06295ce870b07029bfcdb2dce28d959f2815b16f81798)");
}

BC_AUTO_TEST_CASE(descriptor__stream_out__checksum__round_trips)
{
    std::stringstream text;
    text << descriptor("wpkh(0279be667ef9dcbbac55a06295ce870b07029bfcdb2dce28d959f2815b16f81798)#ucxz0gak");
    BC_REQUIRE_EQUAL(text.str(), "wpkh(0279be667ef9dcbbac55a06295ce870b07029bfcdb2dce28d959f2815b16f81798)#ucxz0gak");
}

BC_AUTO_TEST_CASE(descriptor__deserialize__whitespace__trimmed)
{
    descriptor instance;
    BC_REQUIRE(deserialize(instance, " wpkh(0279be667ef9dcbbac55a06295ce870b07029bfcdb2dce28d959f2815b16f81798)#ucxz0gak\n"));
    const descriptor::type value = instance;
    BC_REQUIRE_EQUAL(value, "wpkh(0279be667ef9dcbbac55a06295ce870b07029bfcdb2dce28d959f2815b16f81798)#ucxz0gak");
}

BC_AUTO_TEST_CASE(descriptor__construct__invalid_checksum__throws_istream_exception)
{
    BC_REQUIRE_THROW(descriptor("wpkh(0279be667ef9dcbbac55a06295ce870b07029bfcdb2dce28d959f2815b16f81798)#qqqqqqqq"), istream_exception);
}

BC_AUTO_TEST_CASE(descriptor__construct__invalid_character__throws_istream_exception)
{
    BC_REQUIRE_THROW(descriptor("wpkh(0279be667ef9dcbbac55a06295ce870b07029bfcdb2dce28d959f2815b16f81798)\n"), istream_exception);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

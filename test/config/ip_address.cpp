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
BC_AUTO_TEST_SUITE(config__ip_address)

using ip_address = explorer::config::ip_address;

BC_AUTO_TEST_CASE(ip_address__construct__ipv4__expected)
{
    const ip_address::type value = ip_address("127.0.0.1");
    BC_REQUIRE(value.is_v4());
    BC_REQUIRE(value.is_loopback());
}

BC_AUTO_TEST_CASE(ip_address__construct__ipv6__expected)
{
    const ip_address::type value = ip_address("::1");
    BC_REQUIRE(value.is_v6());
    BC_REQUIRE(value.is_loopback());
}

BC_AUTO_TEST_CASE(ip_address__stream_out__ipv4__round_trips)
{
    std::stringstream text;
    text << ip_address("192.168.0.1");
    BC_REQUIRE_EQUAL(text.str(), "192.168.0.1");
}

BC_AUTO_TEST_CASE(ip_address__construct__octet_above_255__throws_istream_exception)
{
    BC_REQUIRE_THROW(ip_address("127.0.0.256"), istream_exception);
}

BC_AUTO_TEST_CASE(ip_address__construct__host_name__throws_istream_exception)
{
    BC_REQUIRE_THROW(ip_address("localhost"), istream_exception);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

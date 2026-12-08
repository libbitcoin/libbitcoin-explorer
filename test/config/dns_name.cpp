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
BC_AUTO_TEST_SUITE(config__dns_name)

using dns_name = explorer::config::dns_name;

BC_AUTO_TEST_CASE(dns_name__construct__default__empty)
{
    const dns_name::type value = dns_name();
    BC_REQUIRE(value.empty());
}

BC_AUTO_TEST_CASE(dns_name__construct__host__expected)
{
    const dns_name::type value = dns_name("mainnet.libbitcoin.org");
    BC_REQUIRE_EQUAL(value, "mainnet.libbitcoin.org");
}

BC_AUTO_TEST_CASE(dns_name__stream_out__wildcard__round_trips)
{
    std::stringstream text;
    text << dns_name("*.libbitcoin.org");
    BC_REQUIRE_EQUAL(text.str(), "*.libbitcoin.org");
}

BC_AUTO_TEST_CASE(dns_name__construct__underscore__throws_istream_exception)
{
    BC_REQUIRE_THROW(dns_name("lib_bitcoin.org"), istream_exception);
}

BC_AUTO_TEST_CASE(dns_name__construct__trailing_dot__throws_istream_exception)
{
    BC_REQUIRE_THROW(dns_name("libbitcoin.org."), istream_exception);
}

BC_AUTO_TEST_CASE(dns_name__construct__ip_address__throws_istream_exception)
{
    BC_REQUIRE_THROW(dns_name("127.0.0.1"), istream_exception);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

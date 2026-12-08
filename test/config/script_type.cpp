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
BC_AUTO_TEST_SUITE(config__script_type)

using script_type = explorer::config::script_type;

BC_AUTO_TEST_CASE(script_type__construct__p2sh_p2wpkh__expected)
{
    const script_type::type value = script_type("p2sh-p2wpkh");
    BC_REQUIRE(value == wallet::script_type::p2sh_p2wpkh);
}

BC_AUTO_TEST_CASE(script_type__stream_out__p2tr__round_trips)
{
    std::stringstream text;
    text << script_type("p2tr");
    BC_REQUIRE_EQUAL(text.str(), "p2tr");
}

BC_AUTO_TEST_CASE(script_type__construct__unknown__throws_istream_exception)
{
    BC_REQUIRE_THROW(script_type("p2sh"), istream_exception);
}

BC_AUTO_TEST_CASE(script_type__construct__uppercase__throws_istream_exception)
{
    BC_REQUIRE_THROW(script_type("P2WPKH"), istream_exception);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

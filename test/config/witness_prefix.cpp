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
BC_AUTO_TEST_SUITE(config__witness_prefix)

using witness_prefix = explorer::config::witness_prefix;

BC_AUTO_TEST_CASE(witness_prefix__construct__default__empty)
{
    const witness_prefix::type value = witness_prefix();
    BC_REQUIRE(value.empty());
}

BC_AUTO_TEST_CASE(witness_prefix__construct__tb__expected)
{
    const witness_prefix::type value = witness_prefix("tb");
    BC_REQUIRE_EQUAL(value, "tb");
}

BC_AUTO_TEST_CASE(witness_prefix__stream_out__bcrt__round_trips)
{
    std::stringstream text;
    text << witness_prefix("bcrt");
    BC_REQUIRE_EQUAL(text.str(), "bcrt");
}

BC_AUTO_TEST_CASE(witness_prefix__construct__too_long__throws_istream_exception)
{
    BC_REQUIRE_THROW(witness_prefix(std::string(81, 'a')), istream_exception);
}

BC_AUTO_TEST_CASE(witness_prefix__construct__mixed_case__throws_istream_exception)
{
    BC_REQUIRE_THROW(witness_prefix("bC"), istream_exception);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

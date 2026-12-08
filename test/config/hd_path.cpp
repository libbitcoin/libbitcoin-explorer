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
BC_AUTO_TEST_SUITE(config__hd_path)

using hd_path = explorer::config::hd_path;

constexpr auto hard = wallet::hd_first_hardened_key;

BC_AUTO_TEST_CASE(hd_path__construct__default__empty)
{
    const hd_path::type value = hd_path();
    BC_REQUIRE(value.empty());
}

BC_AUTO_TEST_CASE(hd_path__construct__bip84__expected)
{
    const hd_path::type value = hd_path("m/84'/0'/0'/0/5");
    BC_REQUIRE(value == hd_path::type({ 84 + hard, 0 + hard, 0 + hard, 0, 5 }));
}

BC_AUTO_TEST_CASE(hd_path__stream_out__hardened__normalized)
{
    std::stringstream text;
    text << hd_path("m/84'/0h/5");
    BC_REQUIRE_EQUAL(text.str(), "m/84h/0h/5");
}

BC_AUTO_TEST_CASE(hd_path__construct__no_master__throws_istream_exception)
{
    BC_REQUIRE_THROW(hd_path("84'/0'"), istream_exception);
}

BC_AUTO_TEST_CASE(hd_path__construct__uppercase_marker__throws_istream_exception)
{
    BC_REQUIRE_THROW(hd_path("m/84H"), istream_exception);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

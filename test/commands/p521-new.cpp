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
#include "command.hpp"

BX_USING_NAMESPACES()

BC_AUTO_TEST_SUITE(offline)
BC_AUTO_TEST_SUITE(p521_new__invoke)

BC_AUTO_TEST_CASE(p521_new__invoke__secret_entropy__okay_unchanged)
{
    BX_DECLARE_COMMAND(p521_new);
    command.set_entropy_argument({ "0042ea1882caaa1477fd449c7e8b01096c3c626bc8ab2d251ca626e3643276a75bb32eaee92a1e500310cae508e61e00c4ea1fd101f6a63452755ecb458d6d79eba4" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("0042ea1882caaa1477fd449c7e8b01096c3c626bc8ab2d251ca626e3643276a75bb32eaee92a1e500310cae508e61e00c4ea1fd101f6a63452755ecb458d6d79eba4\n");
}

BC_AUTO_TEST_CASE(p521_new__invoke__high_bits_and_excess_entropy__okay_masked_truncated)
{
    BX_DECLARE_COMMAND(p521_new);
    command.set_entropy_argument({ "fe42ea1882caaa1477fd449c7e8b01096c3c626bc8ab2d251ca626e3643276a75bb32eaee92a1e500310cae508e61e00c4ea1fd101f6a63452755ecb458d6d79eba4baadf00d" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("0042ea1882caaa1477fd449c7e8b01096c3c626bc8ab2d251ca626e3643276a75bb32eaee92a1e500310cae508e61e00c4ea1fd101f6a63452755ecb458d6d79eba4\n");
}

BC_AUTO_TEST_CASE(p521_new__invoke__short_entropy__failure_error)
{
    BX_DECLARE_COMMAND(p521_new);
    command.set_entropy_argument({ "42ea1882caaa1477fd449c7e8b01096c3c626bc8ab2d251ca626e3643276a75bb32eaee92a1e500310cae508e61e00c4ea1fd101f6a63452755ecb458d6d79eba4" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_P521_NEW_SHORT_ENTROPY "\n");
}

BC_AUTO_TEST_CASE(p521_new__invoke__zero_entropy__failure_error)
{
    BX_DECLARE_COMMAND(p521_new);
    command.set_entropy_argument({ "000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_P521_NEW_INVALID_SECRET "\n");
}

BC_AUTO_TEST_CASE(p521_new__invoke__ones_entropy__failure_error)
{
    BX_DECLARE_COMMAND(p521_new);
    command.set_entropy_argument({ "ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_P521_NEW_INVALID_SECRET "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

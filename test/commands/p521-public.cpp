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
BC_AUTO_TEST_SUITE(p521_public__invoke)

// github.com/rbitcoin-org/bips/blob/e763b36efe/bip-p521-schnorr/test-vectors.csv (1)

BC_AUTO_TEST_CASE(p521_public__invoke__vector__okay_output)
{
    BX_DECLARE_COMMAND(p521_public);
    command.set_p521_secret_argument({ "0042ea1882caaa1477fd449c7e8b01096c3c626bc8ab2d251ca626e3643276a75bb32eaee92a1e500310cae508e61e00c4ea1fd101f6a63452755ecb458d6d79eba4" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("0151e8d91095023f14b08b15834b42f153be2a8ca68610645d7d90b1401836b20823e11d4a3e750ab3865c614d82233067baaf62843a61165d0423d18897bc0bfa02\n");
}

BC_AUTO_TEST_CASE(p521_public__invoke__short_secret__failure_error)
{
    BX_DECLARE_COMMAND(p521_public);
    command.set_p521_secret_argument({ "00" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_P521_PUBLIC_INVALID_SECRET "\n");
}

BC_AUTO_TEST_CASE(p521_public__invoke__zero_secret__failure_error)
{
    BX_DECLARE_COMMAND(p521_public);
    command.set_p521_secret_argument({ "000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_P521_PUBLIC_SECRET_OUT_OF_RANGE "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

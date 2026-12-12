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
BC_AUTO_TEST_SUITE(shrincs_public__invoke)

// SHRINCS/shrincs-bip tools/gen_test_vectors.py keygen seed "bxmss-5"

BC_AUTO_TEST_CASE(shrincs_public__invoke__keygen_seed__okay_output)
{
    BX_DECLARE_COMMAND(shrincs_public);
    command.set_shrincs_secret_argument({ "659f1db58b8e2d879fc3915ba778c93b62262cbc144bf4707d0705780ba2e2e8fd88bc133af444b91aa77bcd01bd27dd" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("fd88bc133af444b91aa77bcd01bd27dda8750154f486a3e00a563d51d96729ad00000000000000000000000000000000\n");
}

BC_AUTO_TEST_CASE(shrincs_public__invoke__short_secret__failure_error)
{
    BX_DECLARE_COMMAND(shrincs_public);
    command.set_shrincs_secret_argument({ "00" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SHRINCS_PUBLIC_INVALID_SECRET "\n");
}

BC_AUTO_TEST_CASE(shrincs_public__invoke__balanced_depth_five__okay_output)
{
    BX_DECLARE_COMMAND(shrincs_public);
    command.set_depth_option(5);
    command.set_balanced_option(true);
    command.set_shrincs_secret_argument({ "659f1db58b8e2d879fc3915ba778c93b62262cbc144bf4707d0705780ba2e2e8fd88bc133af444b91aa77bcd01bd27dd" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("fd88bc133af444b91aa77bcd01bd27dda8750154f486a3e00a563d51d96729add5dab9e1d2e67006791e40f0a8e5f1a9\n");
}

BC_AUTO_TEST_CASE(shrincs_public__invoke__balanced_depth_above_64__failure_error)
{
    BX_DECLARE_COMMAND(shrincs_public);
    command.set_depth_option(65);
    command.set_balanced_option(true);
    command.set_shrincs_secret_argument({ "659f1db58b8e2d879fc3915ba778c93b62262cbc144bf4707d0705780ba2e2e8fd88bc133af444b91aa77bcd01bd27dd" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SHRINCS_PUBLIC_INVALID_DEPTH "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

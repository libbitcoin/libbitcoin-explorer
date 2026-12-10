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
BC_AUTO_TEST_SUITE(ec_add_points__invoke)

BC_AUTO_TEST_CASE(ec_add_points__invoke__two_points__okay_output)
{
    BX_DECLARE_COMMAND(ec_add_points);
    command.set_points_argument({ { "025a1e61f898173040e20616d43e9f496fba90338a39faa1ed98fcbaeee4dd9be5" }, { "03bd85685d03d111699b15d046319febe77f8de5286e9e512703cdee1bf3be3792" } });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("032562c1ab2d6bd45d7ca4d78f569999e5333dffd3ac5263924fd00d00dedc4bee\n");
}

BC_AUTO_TEST_CASE(ec_add_points__invoke__one_point__okay_output)
{
    BX_DECLARE_COMMAND(ec_add_points);
    command.set_points_argument({ { "025a1e61f898173040e20616d43e9f496fba90338a39faa1ed98fcbaeee4dd9be5" } });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("025a1e61f898173040e20616d43e9f496fba90338a39faa1ed98fcbaeee4dd9be5\n");
}

BC_AUTO_TEST_CASE(ec_add_points__invoke__negated_point__failure_error)
{
    BX_DECLARE_COMMAND(ec_add_points);
    command.set_points_argument({ { "025a1e61f898173040e20616d43e9f496fba90338a39faa1ed98fcbaeee4dd9be5" }, { "035a1e61f898173040e20616d43e9f496fba90338a39faa1ed98fcbaeee4dd9be5" } });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_EC_ADD_POINTS_OUT_OF_RANGE "\n");
}

BC_AUTO_TEST_CASE(ec_add_points__invoke__no_points__failure_error)
{
    BX_DECLARE_COMMAND(ec_add_points);
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_EC_ADD_POINTS_OUT_OF_RANGE "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

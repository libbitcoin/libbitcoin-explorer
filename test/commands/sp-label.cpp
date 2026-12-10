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
BC_AUTO_TEST_SUITE(sp_label__invoke)

BC_AUTO_TEST_CASE(sp_label__invoke__default_label__okay_output)
{
    BX_DECLARE_COMMAND(sp_label);
    command.set_scan_secret_argument({ "0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("3f505fe3328c28f4e338f9f168df3a4110e66c9e7e9ec3340819dad07910dbf4\n");
}

BC_AUTO_TEST_CASE(sp_label__invoke__label_one__okay_output)
{
    BX_DECLARE_COMMAND(sp_label);
    command.set_label_option(1);
    command.set_scan_secret_argument({ "0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6991cb5ce09ab332d7067838bd183f4da1e9b633743f8616a03fb6cdd8956825\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

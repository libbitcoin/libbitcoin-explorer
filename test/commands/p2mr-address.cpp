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
BC_AUTO_TEST_SUITE(p2mr_address__invoke)

// bitcoin/bips bip-0360 p2mr_construction.json

BC_AUTO_TEST_CASE(p2mr_address__invoke__single_leaf_script_tree__okay_output)
{
    BX_DECLARE_COMMAND(p2mr_address);
    command.set_prefix_argument({ "bc" });
    command.set_root_argument({ "c525714a7f49c28aedbbba78c005931a81c234b2f6c99a73e4d06082adc8bf2b" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("bc1zc5jhzjnlf8pg4mdmhfuvqpvnr2quyd9j7mye5uly6psg9twghu4ssr0v9k\n");
}

BC_AUTO_TEST_CASE(p2mr_address__invoke__different_version_leaves__okay_output)
{
    BX_DECLARE_COMMAND(p2mr_address);
    command.set_prefix_argument({ "bc" });
    command.set_root_argument({ "6c2dc106ab816b73f9d07e3cd1ef2c8c1256f519748e0813e4edd2405d277bef" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("bc1zdskuzp4ts94h87ws0c7drmev3sf9dagewj8qsylyahfyqhf800hsam4d6e\n");
}

BC_AUTO_TEST_CASE(p2mr_address__invoke__short_root__failure_error)
{
    BX_DECLARE_COMMAND(p2mr_address);
    command.set_prefix_argument({ "bc" });
    command.set_root_argument({ "00" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_P2MR_ADDRESS_INVALID_ROOT "\n");
}

BC_AUTO_TEST_CASE(p2mr_address__invoke__invalid_prefix__failure_error)
{
    BX_DECLARE_COMMAND(p2mr_address);
    command.set_prefix_argument({ "" });
    command.set_root_argument({ "c525714a7f49c28aedbbba78c005931a81c234b2f6c99a73e4d06082adc8bf2b" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_P2MR_ADDRESS_INVALID_PREFIX "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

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
BC_AUTO_TEST_SUITE(sp_shared__invoke)

// "Simple send: two inputs"
BC_AUTO_TEST_CASE(sp_shared__invoke__scan_secret_summary__okay_output)
{
    BX_DECLARE_COMMAND(sp_shared);
    command.set_secret_argument({ "0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c" });
    command.set_public_key_argument({ "024ac253c216532e961988e2a8ce266a447c894c781e52ef6cee902361db960004" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("f438b40179a3c4262de12986c0e6cce0634007cdc79c1dcd3e20b9ebc2e7eef6\n");
}

BC_AUTO_TEST_CASE(sp_shared__invoke__index_one__okay_output)
{
    BX_DECLARE_COMMAND(sp_shared);
    command.set_index_option(1);
    command.set_secret_argument({ "0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c" });
    command.set_public_key_argument({ "024ac253c216532e961988e2a8ce266a447c894c781e52ef6cee902361db960004" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("e606ab11d4c6c8aaa2d2ad075d4ee1c915105c04a64ee6f6dc4e23fff04531f8\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

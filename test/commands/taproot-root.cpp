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
BC_AUTO_TEST_SUITE(taproot_root__invoke)

BC_AUTO_TEST_CASE(taproot_root__invoke__first_leaf__okay_output)
{
    BX_DECLARE_COMMAND(taproot_root);
    command.set_version_option(192);
    command.set_paths_option({ { "f224a923cd0021ab202ab139cc56802ddb92dcfc172b9212261a539df79a112a" } });
    command.set_script_argument({ "[387671353e273264c495656e27e39ba899ea8fee3bb69fb2a680e22093447d48] checksig" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6c2dc106ab816b73f9d07e3cd1ef2c8c1256f519748e0813e4edd2405d277bef\n");
}

BC_AUTO_TEST_CASE(taproot_root__invoke__second_leaf__okay_output)
{
    BX_DECLARE_COMMAND(taproot_root);
    command.set_version_option(250);
    command.set_paths_option({ { "8ad69ec7cf41c2a4001fd1f738bf1e505ce2277acdcaa63fe4765192497f47a7" } });
    command.set_script_argument({ "[424950333431]" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6c2dc106ab816b73f9d07e3cd1ef2c8c1256f519748e0813e4edd2405d277bef\n");
}

BC_AUTO_TEST_CASE(taproot_root__invoke__no_path__leaf_hash)
{
    BX_DECLARE_COMMAND(taproot_root);
    command.set_version_option(192);
    command.set_script_argument({ "[387671353e273264c495656e27e39ba899ea8fee3bb69fb2a680e22093447d48] checksig" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("8ad69ec7cf41c2a4001fd1f738bf1e505ce2277acdcaa63fe4765192497f47a7\n");
}

BC_AUTO_TEST_CASE(taproot_root__invoke__odd_version__failure_error)
{
    BX_DECLARE_COMMAND(taproot_root);
    command.set_version_option(193);
    command.set_script_argument({ "[387671353e273264c495656e27e39ba899ea8fee3bb69fb2a680e22093447d48] checksig" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_TAPROOT_ROOT_INVALID_VERSION "\n");
}

BC_AUTO_TEST_CASE(taproot_root__invoke__short_path__failure_error)
{
    BX_DECLARE_COMMAND(taproot_root);
    command.set_version_option(192);
    command.set_paths_option({ { "00" } });
    command.set_script_argument({ "[387671353e273264c495656e27e39ba899ea8fee3bb69fb2a680e22093447d48] checksig" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_TAPROOT_ROOT_INVALID_PATH "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

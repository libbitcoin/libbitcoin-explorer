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
BC_AUTO_TEST_SUITE(ec_to_taproot__invoke)

BC_AUTO_TEST_CASE(ec_to_taproot__invoke__bip341_vector_0__okay_output)
{
    BX_DECLARE_COMMAND(ec_to_taproot);
    command.set_prefix_argument({ "bc" });
    command.set_ec_public_key_argument({ "02d6889cb081036e0faefa3a35157ad71086b123b2b144b649798b494c300a961d" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("bc1p2wsldez5mud2yam29q22wgfh9439spgduvct83k3pm50fcxa5dps59h4z5\n");
}

BC_AUTO_TEST_CASE(ec_to_taproot__invoke__bip341_vector_1__okay_output)
{
    BX_DECLARE_COMMAND(ec_to_taproot);
    command.set_prefix_argument({ "bc" });
    command.set_root_option({ "5b75adecf53548f3ec6ad7d78383bf84cc57b55a3127c72b9a2481752dd88b21" });
    command.set_ec_public_key_argument({ "02187791b6f712a8ea41c8ecdd0ee77fab3e85263b37e1ec18a3651926b3a6cf27" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("bc1pz37fc4cn9ah8anwm4xqqhvxygjf9rjf2resrw8h8w4tmvcs0863sa2e586\n");
}

BC_AUTO_TEST_CASE(ec_to_taproot__invoke__bip341_vector_3__okay_output)
{
    BX_DECLARE_COMMAND(ec_to_taproot);
    command.set_prefix_argument({ "bc" });
    command.set_root_option({ "6c2dc106ab816b73f9d07e3cd1ef2c8c1256f519748e0813e4edd2405d277bef" });
    command.set_ec_public_key_argument({ "02ee4fe085983462a184015d1f782d6a5f8b9c2b60130aff050ce221ecf3786592" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("bc1pwyjywgrd0ffr3tx8laflh6228dj98xkjj8rum0zfpd6h0e930h6saqxrrm\n");
}

BC_AUTO_TEST_CASE(ec_to_taproot__invoke__odd_internal_key__same_address)
{
    BX_DECLARE_COMMAND(ec_to_taproot);
    command.set_prefix_argument({ "bc" });
    command.set_ec_public_key_argument({ "03d6889cb081036e0faefa3a35157ad71086b123b2b144b649798b494c300a961d" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("bc1p2wsldez5mud2yam29q22wgfh9439spgduvct83k3pm50fcxa5dps59h4z5\n");
}

BC_AUTO_TEST_CASE(ec_to_taproot__invoke__short_root__failure_error)
{
    BX_DECLARE_COMMAND(ec_to_taproot);
    command.set_prefix_argument({ "bc" });
    command.set_root_option({ "00" });
    command.set_ec_public_key_argument({ "02d6889cb081036e0faefa3a35157ad71086b123b2b144b649798b494c300a961d" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_EC_TO_TAPROOT_INVALID_ROOT "\n");
}

BC_AUTO_TEST_CASE(ec_to_taproot__invoke__invalid_prefix__failure_error)
{
    BX_DECLARE_COMMAND(ec_to_taproot);
    command.set_prefix_argument({ "bC" });
    command.set_ec_public_key_argument({ "02d6889cb081036e0faefa3a35157ad71086b123b2b144b649798b494c300a961d" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_EC_TO_TAPROOT_INVALID_PREFIX "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

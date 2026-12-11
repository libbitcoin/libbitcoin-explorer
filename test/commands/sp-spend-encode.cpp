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
BC_AUTO_TEST_SUITE(sp_spend_encode__invoke)

BC_AUTO_TEST_CASE(sp_spend_encode__invoke__mainnet__okay_output)
{
    BX_DECLARE_COMMAND(sp_spend_encode);
    command.set_spend_prefix_option({ "spspend" });
    command.set_scan_secret_argument({ "0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c" });
    command.set_spend_secret_argument({ "9d6ad855ce3417ef84e836892e5a56392bfba05fa5d97ccea30e266f540e08b3" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("spspend1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukf66kc2h8rg9l0sn5rdzfwtftrj2lm5p06tktue63sufn02s8q3vch3lrh8\n");
}

BC_AUTO_TEST_CASE(sp_spend_encode__invoke__invalid_prefix__failure_error)
{
    BX_DECLARE_COMMAND(sp_spend_encode);
    command.set_spend_prefix_option({ "bC" });
    command.set_scan_secret_argument({ "0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c" });
    command.set_spend_secret_argument({ "9d6ad855ce3417ef84e836892e5a56392bfba05fa5d97ccea30e266f540e08b3" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SP_SPEND_ENCODE_INVALID "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

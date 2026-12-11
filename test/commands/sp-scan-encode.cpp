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
BC_AUTO_TEST_SUITE(sp_scan_encode__invoke)

BC_AUTO_TEST_CASE(sp_scan_encode__invoke__mainnet__okay_output)
{
    BX_DECLARE_COMMAND(sp_scan_encode);
    command.set_scan_prefix_option({ "spscan" });
    command.set_scan_secret_argument({ "0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c" });
    command.set_spend_key_argument({ "025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("spscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnekj2vrpm\n");
}

BC_AUTO_TEST_CASE(sp_scan_encode__invoke__testnet__okay_output)
{
    BX_DECLARE_COMMAND(sp_scan_encode);
    command.set_scan_prefix_option({ "tspscan" });
    command.set_scan_secret_argument({ "0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c" });
    command.set_spend_key_argument({ "025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("tspscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnek52ph3p\n");
}

BC_AUTO_TEST_CASE(sp_scan_encode__invoke__uncompressed_spend_key__failure_error)
{
    BX_DECLARE_COMMAND(sp_scan_encode);
    command.set_scan_prefix_option({ "spscan" });
    command.set_scan_secret_argument({ "0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c" });
    command.set_spend_key_argument({ "045cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36de94eae05bf9b0487bcb518adebce6fb6d1c8798358f7ae6ccfdf91fe305d7e0" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SP_SCAN_ENCODE_UNCOMPRESSED "\n");
}

BC_AUTO_TEST_CASE(sp_scan_encode__invoke__invalid_prefix__failure_error)
{
    BX_DECLARE_COMMAND(sp_scan_encode);
    command.set_scan_prefix_option({ "bC" });
    command.set_scan_secret_argument({ "0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c" });
    command.set_spend_key_argument({ "025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SP_SCAN_ENCODE_INVALID "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

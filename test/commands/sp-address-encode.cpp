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
BC_AUTO_TEST_SUITE(sp_address_encode__invoke)

BC_AUTO_TEST_CASE(sp_address_encode__invoke__mainnet__okay_output)
{
    BX_DECLARE_COMMAND(sp_address_encode);
    command.set_silent_prefix_option({ "sp" });
    command.set_scan_key_argument({ "0220bcfac5b99e04ad1a06ddfb016ee13582609d60b6291e98d01a9bc9a16c96d4" });
    command.set_spend_key_argument({ "025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("sp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc9pkqwv\n");
}

BC_AUTO_TEST_CASE(sp_address_encode__invoke__testnet__okay_output)
{
    BX_DECLARE_COMMAND(sp_address_encode);
    command.set_silent_prefix_option({ "tsp" });
    command.set_scan_key_argument({ "0220bcfac5b99e04ad1a06ddfb016ee13582609d60b6291e98d01a9bc9a16c96d4" });
    command.set_spend_key_argument({ "025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("tsp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc3wk4yh\n");
}

BC_AUTO_TEST_CASE(sp_address_encode__invoke__labeled_spend_key__okay_output)
{
    BX_DECLARE_COMMAND(sp_address_encode);
    command.set_silent_prefix_option({ "sp" });
    command.set_scan_key_argument({ "0220bcfac5b99e04ad1a06ddfb016ee13582609d60b6291e98d01a9bc9a16c96d4" });
    command.set_spend_key_argument({ "03a6739499dc667d308baefea4de0c4a85cc72aece181bc05712d3919662610ff1" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("sp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqaxww2fnhrx05cghth75n0qcj59e3e2anscr0q9wyknjxtxycg07y3pevyj\n");
}

BC_AUTO_TEST_CASE(sp_address_encode__invoke__uncompressed_spend_key__failure_error)
{
    BX_DECLARE_COMMAND(sp_address_encode);
    command.set_silent_prefix_option({ "sp" });
    command.set_scan_key_argument({ "0220bcfac5b99e04ad1a06ddfb016ee13582609d60b6291e98d01a9bc9a16c96d4" });
    command.set_spend_key_argument({ "045cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36de94eae05bf9b0487bcb518adebce6fb6d1c8798358f7ae6ccfdf91fe305d7e0" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SP_ADDRESS_ENCODE_UNCOMPRESSED "\n");
}

BC_AUTO_TEST_CASE(sp_address_encode__invoke__invalid_prefix__failure_error)
{
    BX_DECLARE_COMMAND(sp_address_encode);
    command.set_silent_prefix_option({ "bC" });
    command.set_scan_key_argument({ "0220bcfac5b99e04ad1a06ddfb016ee13582609d60b6291e98d01a9bc9a16c96d4" });
    command.set_spend_key_argument({ "025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SP_ADDRESS_ENCODE_INVALID_PREFIX "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

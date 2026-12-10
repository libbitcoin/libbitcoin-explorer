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
BC_AUTO_TEST_SUITE(sp_address_decode__invoke)

BC_AUTO_TEST_CASE(sp_address_decode__invoke__mainnet__okay_output)
{
    BX_DECLARE_COMMAND(sp_address_decode);
    command.set_address_argument({ "sp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc9pkqwv" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"silent\":{\"prefix\":\"sp\",\"scan\":\"0220bcfac5b99e04ad1a06ddfb016ee13582609d60b6291e98d01a9bc9a16c96d4\",\"spend\":\"025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36\"}}\n");
}

BC_AUTO_TEST_CASE(sp_address_decode__invoke__testnet__okay_output)
{
    BX_DECLARE_COMMAND(sp_address_decode);
    command.set_address_argument({ "tsp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc3wk4yh" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"silent\":{\"prefix\":\"tsp\",\"scan\":\"0220bcfac5b99e04ad1a06ddfb016ee13582609d60b6291e98d01a9bc9a16c96d4\",\"spend\":\"025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36\"}}\n");
}

BC_AUTO_TEST_CASE(sp_address_decode__invoke__version_one__okay_output)
{
    BX_DECLARE_COMMAND(sp_address_decode);
    command.set_address_argument({ "sp1pqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xm02m0h0shlamj" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"silent\":{\"prefix\":\"sp\",\"scan\":\"0220bcfac5b99e04ad1a06ddfb016ee13582609d60b6291e98d01a9bc9a16c96d4\",\"spend\":\"025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36\"}}\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

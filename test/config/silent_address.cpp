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
#include <bitcoin/explorer.hpp>

using namespace bc;
using namespace bc::system;

BC_AUTO_TEST_SUITE(config)
BC_AUTO_TEST_SUITE(config__silent_address)

using silent_address = explorer::config::silent_address;

BC_AUTO_TEST_CASE(silent_address__construct__mainnet__expected)
{
    const silent_address::type value = silent_address("sp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc9pkqwv");
    BC_REQUIRE_EQUAL(value.prefix, "sp");
    BC_REQUIRE_EQUAL(encode_base16(value.scan), "0220bcfac5b99e04ad1a06ddfb016ee13582609d60b6291e98d01a9bc9a16c96d4");
    BC_REQUIRE_EQUAL(encode_base16(value.spend), "025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36");
}

BC_AUTO_TEST_CASE(silent_address__construct__testnet__expected)
{
    const silent_address::type value = silent_address("tsp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc3wk4yh");
    BC_REQUIRE_EQUAL(value.prefix, "tsp");
    BC_REQUIRE_EQUAL(encode_base16(value.scan), "0220bcfac5b99e04ad1a06ddfb016ee13582609d60b6291e98d01a9bc9a16c96d4");
    BC_REQUIRE_EQUAL(encode_base16(value.spend), "025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36");
}

BC_AUTO_TEST_CASE(silent_address__stream_out__testnet__round_trips)
{
    std::stringstream text;
    text << silent_address("tsp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc3wk4yh");
    BC_REQUIRE_EQUAL(text.str(), "tsp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc3wk4yh");
}

BC_AUTO_TEST_CASE(silent_address__construct__scan_key__throws_istream_exception)
{
    BC_REQUIRE_THROW(silent_address("spscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnekj2vrpm"), istream_exception);
}

BC_AUTO_TEST_CASE(silent_address__construct__bad_checksum__throws_istream_exception)
{
    BC_REQUIRE_THROW(silent_address("sp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc9pkqwq"), istream_exception);
}

BC_AUTO_TEST_CASE(silent_address__construct__no_separator__throws_istream_exception)
{
    BC_REQUIRE_THROW(silent_address("spqqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgq"), istream_exception);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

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
BC_AUTO_TEST_SUITE(config__silent_key)

using silent_key = explorer::config::silent_key;

BC_AUTO_TEST_CASE(silent_key__construct__scan_key__expected)
{
    const silent_key::type value = silent_key("spscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnekj2vrpm");
    BC_REQUIRE_EQUAL(value.prefix, "spscan");
    BC_REQUIRE_EQUAL(encode_base16(value.scan), "0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c");
    BC_REQUIRE_EQUAL(encode_base16(value.spend), "025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36");
    BC_REQUIRE(!value.secret.has_value());
}

BC_AUTO_TEST_CASE(silent_key__construct__spend_key__expected)
{
    const silent_key::type value = silent_key("spspend1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukf66kc2h8rg9l0sn5rdzfwtftrj2lm5p06tktue63sufn02s8q3vch3lrh8");
    BC_REQUIRE_EQUAL(value.prefix, "spspend");
    BC_REQUIRE_EQUAL(encode_base16(value.spend), "025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36");
    BC_REQUIRE(value.secret.has_value());
    BC_REQUIRE_EQUAL(encode_base16(value.secret.value()), "9d6ad855ce3417ef84e836892e5a56392bfba05fa5d97ccea30e266f540e08b3");
}

BC_AUTO_TEST_CASE(silent_key__construct__custom_prefix_scan_key__expected)
{
    const silent_key::type value = silent_key("custom1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnek8dsugq");
    BC_REQUIRE_EQUAL(value.prefix, "custom");
    BC_REQUIRE_EQUAL(encode_base16(value.scan), "0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c");
    BC_REQUIRE_EQUAL(encode_base16(value.spend), "025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36");
    BC_REQUIRE(!value.secret.has_value());
}

BC_AUTO_TEST_CASE(silent_key__stream_out__testnet_scan_key__round_trips)
{
    std::stringstream text;
    text << silent_key("tspscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnek52ph3p");
    BC_REQUIRE_EQUAL(text.str(), "tspscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnek52ph3p");
}

BC_AUTO_TEST_CASE(silent_key__stream_out__spend_key__round_trips)
{
    std::stringstream text;
    text << silent_key("spspend1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukf66kc2h8rg9l0sn5rdzfwtftrj2lm5p06tktue63sufn02s8q3vch3lrh8");
    BC_REQUIRE_EQUAL(text.str(), "spspend1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukf66kc2h8rg9l0sn5rdzfwtftrj2lm5p06tktue63sufn02s8q3vch3lrh8");
}

BC_AUTO_TEST_CASE(silent_key__construct__address__throws_istream_exception)
{
    BC_REQUIRE_THROW(silent_key("sp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc9pkqwv"), istream_exception);
}

BC_AUTO_TEST_CASE(silent_key__construct__bad_checksum__throws_istream_exception)
{
    BC_REQUIRE_THROW(silent_key("spscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnekj2vrpq"), istream_exception);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

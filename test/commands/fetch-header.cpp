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
#include "../fixture/http_server.hpp"

BX_USING_NAMESPACES()

BC_AUTO_TEST_SUITE(offline)
BC_AUTO_TEST_SUITE(fetch_header__invoke)

BC_AUTO_TEST_CASE(fetch_header__invoke__unreachable__failure_error)
{
    BX_DECLARE_COMMAND(fetch_header);
    command.set_server_urls_setting({ { "http://127.0.0.1:1" } });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BC_REQUIRE(!error.str().empty());
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

BC_AUTO_TEST_SUITE(online)
BC_AUTO_TEST_SUITE(fetch_header__invoke)

BC_AUTO_TEST_CASE(fetch_header__invoke__height__confirmed_target)
{
    const http_server server{ network::http::status::ok, "{}" };
    BX_DECLARE_COMMAND(fetch_header);
    command.set_server_connect_timeout_seconds_setting(10);
    command.set_server_url_argument({ server.url() });
    command.set_height_option(42);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BC_REQUIRE_EQUAL(server.target(), "/v1/block/confirmed/42/header?format=json");
}

BC_AUTO_TEST_CASE(fetch_header__invoke__candidate_height__candidate_target)
{
    const http_server server{ network::http::status::ok, "{}" };
    BX_DECLARE_COMMAND(fetch_header);
    command.set_server_connect_timeout_seconds_setting(10);
    command.set_server_url_argument({ server.url() });
    command.set_height_option(42);
    command.set_candidate_option(true);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BC_REQUIRE_EQUAL(server.target(), "/v1/block/candidate/42/header?format=json");
}

BC_AUTO_TEST_CASE(fetch_header__invoke__context__context_target)
{
    const http_server server{ network::http::status::ok, "{}" };
    BX_DECLARE_COMMAND(fetch_header);
    command.set_server_connect_timeout_seconds_setting(10);
    command.set_server_url_argument({ server.url() });
    command.set_height_option(42);
    command.set_context_option(true);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BC_REQUIRE_EQUAL(server.target(), "/v1/block/confirmed/42/header/context?format=json");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

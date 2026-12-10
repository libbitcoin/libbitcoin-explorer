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
BC_AUTO_TEST_SUITE(sp_input_hash__invoke)

// "Simple send: two inputs"
BC_AUTO_TEST_CASE(sp_input_hash__invoke__simple_send__okay_output)
{
    BX_DECLARE_COMMAND(sp_input_hash);
    command.set_points_option({ { "f4184fc596403b9d638783cf57adfe4c75c605f6356fbc91338530e9831e9e16:0" }, { "a1075db55d416d3ca199f55b6084e2115b9345e16c5cf302fc80e9d5fbf5d48d:0" } });
    command.set_public_key_argument({ "032562c1ab2d6bd45d7ca4d78f569999e5333dffd3ac5263924fd00d00dedc4bee" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("5bfe5321d759e01a2ac9292f0f396ff9c3d8b58d89ccb21a6922e84bb7ad0668\n");
}

BC_AUTO_TEST_CASE(sp_input_hash__invoke__reversed_points__okay_output)
{
    BX_DECLARE_COMMAND(sp_input_hash);
    command.set_points_option({ { "a1075db55d416d3ca199f55b6084e2115b9345e16c5cf302fc80e9d5fbf5d48d:0" }, { "f4184fc596403b9d638783cf57adfe4c75c605f6356fbc91338530e9831e9e16:0" } });
    command.set_public_key_argument({ "032562c1ab2d6bd45d7ca4d78f569999e5333dffd3ac5263924fd00d00dedc4bee" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("5bfe5321d759e01a2ac9292f0f396ff9c3d8b58d89ccb21a6922e84bb7ad0668\n");
}

BC_AUTO_TEST_CASE(sp_input_hash__invoke__uncompressed_public_key__failure_error)
{
    BX_DECLARE_COMMAND(sp_input_hash);
    command.set_points_option({ { "f4184fc596403b9d638783cf57adfe4c75c605f6356fbc91338530e9831e9e16:0" } });
    command.set_public_key_argument({ "045cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36de94eae05bf9b0487bcb518adebce6fb6d1c8798358f7ae6ccfdf91fe305d7e0" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SP_INPUT_HASH_UNCOMPRESSED "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

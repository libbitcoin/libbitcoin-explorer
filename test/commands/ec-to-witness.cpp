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
BC_AUTO_TEST_SUITE(ec_to_witness__invoke)

using namespace bc::system::wallet;

#define PUBLIC_KEY1 "0279be667ef9dcbbac55a06295ce870b07029bfcdb2dce28d959f2815b16f81798"
#define PUBLIC_KEY2 "038262a6c6cec93c2d3ecd6c6072efea86d02ff8e3328bbd0242b20af3425990ac"

struct test_vector
{
    std::string public_key;
    std::string prefix;
    std::string output;
};

const std::vector<test_vector> test_vectors =
{
    { PUBLIC_KEY1, "bc", "bc1qw508d6qejxtdg4y5r3zarvary0c5xw7kv8f3t4\n" },
    { PUBLIC_KEY1, "tb", "tb1qw508d6qejxtdg4y5r3zarvary0c5xw7kxpjzsx\n" },
    { PUBLIC_KEY2, "bc", "bc1qr47dd36u96r0fjle36hdygdnp0v6pwfg2lppam\n" },
    { PUBLIC_KEY2, "tb", "tb1qr47dd36u96r0fjle36hdygdnp0v6pwfgqe6jxg\n" }
};

BC_AUTO_TEST_CASE(ec_to_witness__invoke__test_list__valid_expected)
{
    for (const auto& test: test_vectors)
    {
        BX_DECLARE_COMMAND(ec_to_witness);
        command.set_ec_public_key_argument({ test.public_key });
        command.set_prefix_argument({ test.prefix });
        BX_REQUIRE_OKAY(command.invoke(output, error));
        BX_REQUIRE_OUTPUT(test.output);
    }
}

BC_AUTO_TEST_CASE(ec_to_witness__invoke__invalid_prefix__failure_error)
{
    BX_DECLARE_COMMAND(ec_to_witness);
    command.set_ec_public_key_argument({ PUBLIC_KEY1 });
    command.set_prefix_argument({ "bC" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_EC_TO_WITNESS_INVALID_PREFIX "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

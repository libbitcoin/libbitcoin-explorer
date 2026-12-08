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
BC_AUTO_TEST_SUITE(hd_convert__invoke)

BC_AUTO_TEST_CASE(hd_convert__invoke__xprv_p2pkh__okay_output)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2pkh");
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3nyWMZVjzGL4KKAE1zahmhTHuV5pdw4eK3o3igC5QywgQG7UTRe6TGBniPDpPFWzXMeMUFbBj8uYsfXGjyMmF54wdNt8QBm" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("xprv9s21ZrQH143K3nyWMZVjzGL4KKAE1zahmhTHuV5pdw4eK3o3igC5QywgQG7UTRe6TGBniPDpPFWzXMeMUFbBj8uYsfXGjyMmF54wdNt8QBm\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__xpub_p2pkh__okay_output)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2pkh");
    command.set_hd_key_argument({ "xpub661MyMwAqRbcGH3yTb2kMQGnsLziRTJZ8vNthsVSCGbdBr8CGDWKxnGAFYgyKTzBtwvPPmfVAWJuFmxRXjSbUTg87wDkWQ5GmzpfUcN9t8Z" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("xpub661MyMwAqRbcGH3yTb2kMQGnsLziRTJZ8vNthsVSCGbdBr8CGDWKxnGAFYgyKTzBtwvPPmfVAWJuFmxRXjSbUTg87wDkWQ5GmzpfUcN9t8Z\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__xprv_p2sh_p2wpkh__okay_output)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2sh-p2wpkh");
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3nyWMZVjzGL4KKAE1zahmhTHuV5pdw4eK3o3igC5QywgQG7UTRe6TGBniPDpPFWzXMeMUFbBj8uYsfXGjyMmF54wdNt8QBm" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("yprvABrGsX5C9janu6AdBvHNCMRZVHJfxcaCgoyWgsyi1wSXN9cGyLMe33bpRU54TLJ1ruJbTrpNqusYQeFvBx1CXNb9k1DhKtBFWo8b1sLbXhN\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__xpub_p2sh_p2wpkh__okay_output)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2sh-p2wpkh");
    command.set_hd_key_argument({ "xpub661MyMwAqRbcGH3yTb2kMQGnsLziRTJZ8vNthsVSCGbdBr8CGDWKxnGAFYgyKTzBtwvPPmfVAWJuFmxRXjSbUTg87wDkWQ5GmzpfUcN9t8Z" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("ypub6QqdH2c5z7967aF6HwpNZVNJ3K9AN5J442u7VGPKaGyWEwwRWsftaqvJGkeZKNe7Jb3C9FG3dAfT94ZzFRrcGhMizGvB6Jtm3itJsEFhxMC\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__xprv_p2wpkh__okay_output)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2wpkh");
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3nyWMZVjzGL4KKAE1zahmhTHuV5pdw4eK3o3igC5QywgQG7UTRe6TGBniPDpPFWzXMeMUFbBj8uYsfXGjyMmF54wdNt8QBm" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("zprvAWgYBBk7JR8GkPMk2H4zQSX4fFT7uEZhbvVjUGsbPwpQRFRWDzXCf7FxSg2eTEwwGYRQDLQwJaE6HvsUueRDKcGkcLv7unzjnXCEQVWhrF9\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__xpub_p2wpkh__okay_output)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2wpkh");
    command.set_hd_key_argument({ "xpub661MyMwAqRbcGH3yTb2kMQGnsLziRTJZ8vNthsVSCGbdBr8CGDWKxnGAFYgyKTzBtwvPPmfVAWJuFmxRXjSbUTg87wDkWQ5GmzpfUcN9t8Z" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("zpub6jftahH18ngZxsSD8JbzmaToDHHcJhHYy9RLGfHCxHMPJ3kemXqTCuaSHxc9KHJ2iE9ztirc5q212MBYy8Gd4w3KrccbgDiFKSwxFpYKEH6\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__xprv_p2tr__okay_output)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2tr");
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3nyWMZVjzGL4KKAE1zahmhTHuV5pdw4eK3o3igC5QywgQG7UTRe6TGBniPDpPFWzXMeMUFbBj8uYsfXGjyMmF54wdNt8QBm" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("xprv9s21ZrQH143K3nyWMZVjzGL4KKAE1zahmhTHuV5pdw4eK3o3igC5QywgQG7UTRe6TGBniPDpPFWzXMeMUFbBj8uYsfXGjyMmF54wdNt8QBm\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__xpub_p2tr__okay_output)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2tr");
    command.set_hd_key_argument({ "xpub661MyMwAqRbcGH3yTb2kMQGnsLziRTJZ8vNthsVSCGbdBr8CGDWKxnGAFYgyKTzBtwvPPmfVAWJuFmxRXjSbUTg87wDkWQ5GmzpfUcN9t8Z" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("xpub661MyMwAqRbcGH3yTb2kMQGnsLziRTJZ8vNthsVSCGbdBr8CGDWKxnGAFYgyKTzBtwvPPmfVAWJuFmxRXjSbUTg87wDkWQ5GmzpfUcN9t8Z\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__xprv_p2sh_p2wsh__okay_output)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2sh-p2wsh");
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3nyWMZVjzGL4KKAE1zahmhTHuV5pdw4eK3o3igC5QywgQG7UTRe6TGBniPDpPFWzXMeMUFbBj8uYsfXGjyMmF54wdNt8QBm" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("YprvANkMzkodih9AKfL18akM2RmND5LwAyFo15dBc9FFPiGvzLBBjjjv8ATkEB2Y1mWv6NNaLSpVj8G3XosgVBA9frhpaUL6jHeFQXQTbqVPcv2\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__xpub_p2sh_p2wsh__okay_output)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2sh-p2wsh");
    command.set_hd_key_argument({ "xpub661MyMwAqRbcGH3yTb2kMQGnsLziRTJZ8vNthsVSCGbdBr8CGDWKxnGAFYgyKTzBtwvPPmfVAWJuFmxRXjSbUTg87wDkWQ5GmzpfUcN9t8Z" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("Ypub6bjiQGLXZ4hTY9QUEcHMPZi6m7BRaRyeNJYnQXerx3ous8WLHH4AfxnE5Tc2sos1Y47B1qGAWP3xGEBkYf1ZRBUPpk2aViMkwTABT6qoiBb\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__xprv_p2wsh__okay_output)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2wsh");
    command.set_hd_key_argument({ "xprv9s21ZrQH143K3nyWMZVjzGL4KKAE1zahmhTHuV5pdw4eK3o3igC5QywgQG7UTRe6TGBniPDpPFWzXMeMUFbBj8uYsfXGjyMmF54wdNt8QBm" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("ZprvAhadJRUYsNgeAxX7xwXyEWrsP3VP7bFHvC9QPY98miep3RzQzPuUkE7tFNz81gAqW1VP5vR4BncbR6VFCsaAU6PRSp2XKCTjgFU6zRpk6Xp\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__xpub_p2wsh__okay_output)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2wsh");
    command.set_hd_key_argument({ "xpub661MyMwAqRbcGH3yTb2kMQGnsLziRTJZ8vNthsVSCGbdBr8CGDWKxnGAFYgyKTzBtwvPPmfVAWJuFmxRXjSbUTg87wDkWQ5GmzpfUcN9t8Z" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("Zpub6vZyhw1ShkEwPSbb4y4ybeobw5KsX3y9HR51BvYkL4BnvEKZXwDjJ2SN6fZcsiWvwhDymJriy3QW9WoKGMRaDR9zh5j15dBFDBDpqjK1ekQ\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__zpub_p2pkh__okay_output)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2pkh");
    command.set_hd_key_argument({ "zpub6jftahH18ngZxsSD8JbzmaToDHHcJhHYy9RLGfHCxHMPJ3kemXqTCuaSHxc9KHJ2iE9ztirc5q212MBYy8Gd4w3KrccbgDiFKSwxFpYKEH6" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("xpub661MyMwAqRbcGH3yTb2kMQGnsLziRTJZ8vNthsVSCGbdBr8CGDWKxnGAFYgyKTzBtwvPPmfVAWJuFmxRXjSbUTg87wDkWQ5GmzpfUcN9t8Z\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__testnet_upub_p2pkh__okay_output)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(70615956);
    command.set_public_version_option(70617039);
    command.set_type_option("p2pkh");
    command.set_hd_key_argument({ "upub5EFU65HtV5TeiSHmZZm7FUffBGy8UKeqp7vw43jYbvZPpoVsgU93oac7Wk3u6moKegAEWtGNF8DehrnHtv21XXEMYRUocHqguyjknFHYfgY" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("tpubDD7tXK8KeQ3YY83yWq755fHY2JW8Ha8Q765tknUM5rSvjPcGWfUppDFMpQ1ScziKfW3ZNtZvAD7M3u7bSs7HofjTD3KP3YxPK7X6hwV8Rk2\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__invalid_type__failure_error)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2sh");
    command.set_hd_key_argument({ "xpub661MyMwAqRbcGH3yTb2kMQGnsLziRTJZ8vNthsVSCGbdBr8CGDWKxnGAFYgyKTzBtwvPPmfVAWJuFmxRXjSbUTg87wDkWQ5GmzpfUcN9t8Z" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_HD_CONVERT_INVALID_TYPE "\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__invalid_key__failure_error)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(76066276);
    command.set_public_version_option(76067358);
    command.set_type_option("p2wpkh");
    command.set_hd_key_argument({ "xpub661MyMwAqRbcGH3yTb2kMQGnsLziRTJZ8vNthsVSCGbdBr8CGDWKxnGAFYgyKTzBtwvPPmfVAWJuFmxRXjSbUTg87wDkWQ5GmzpfUcN9t8a" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_HD_CONVERT_INVALID_KEY "\n");
}

BC_AUTO_TEST_CASE(hd_convert__invoke__other_network_key__failure_error)
{
    BX_DECLARE_COMMAND(hd_convert);
    command.set_secret_version_option(70615956);
    command.set_public_version_option(70617039);
    command.set_type_option("p2wpkh");
    command.set_hd_key_argument({ "xpub661MyMwAqRbcGH3yTb2kMQGnsLziRTJZ8vNthsVSCGbdBr8CGDWKxnGAFYgyKTzBtwvPPmfVAWJuFmxRXjSbUTg87wDkWQ5GmzpfUcN9t8Z" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_HD_CONVERT_INVALID_KEY "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

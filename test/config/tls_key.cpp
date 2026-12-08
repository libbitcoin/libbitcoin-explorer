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
BC_AUTO_TEST_SUITE(config__tls_key)

using tls_key = explorer::config::tls_key;

#define TLS_KEY "-----BEGIN PRIVATE KEY-----\nMIGTAgEAMBMGByqGSM49AgEGCCqGSM49AwEHBHkwdwIBAQQgXasIfmJKikt54X+L\ng4AO5m87sSkmGLb9HC+LJ/+I4OugCgYIKoZIzj0DAQehRANCAARI+NtMTx129/9E\nW4QLyhGU1Tx7uhrkZq2qLFks2349vOVTGxcu/SxtCaZI+8lKIIzOsbcZ4nYbU3Ot\nCKV047vP\n-----END PRIVATE KEY-----\n"
#define TLS_KEY384 "-----BEGIN PRIVATE KEY-----\nMIG/AgEAMBAGByqGSM49AgEGBSuBBAAiBIGnMIGkAgEBBDBr/Gzh7xvrQuy2A2Ak\nLp76tkGJsSd8VitY7trTs1hv9ZAXlCX2I72VMuvTCR6zy7WgBwYFK4EEACKhZANi\nAAQI5CSzYoVl1G1BaiWI9QVX1uHIVqfbPVH6y61Purd9OxMcrZ9RnED0dm+uIxkc\nQoQjN0hNtoFVd8VSeEflbdSJTY/kKY4Lq/BEQCCm2GcbxBXEn5GpPuyd9x4NrtOX\nbyI=\n-----END PRIVATE KEY-----\n"

BC_AUTO_TEST_CASE(tls_key__construct__p256__expected)
{
    const tls_key::type value = tls_key(TLS_KEY);
    BC_REQUIRE(std::holds_alternative<x509::secret>(value));
}

BC_AUTO_TEST_CASE(tls_key__construct__p384__expected)
{
    const tls_key::type value = tls_key(TLS_KEY384);
    BC_REQUIRE(std::holds_alternative<x509::secret384>(value));
}

BC_AUTO_TEST_CASE(tls_key__stream_out__p256__round_trips)
{
    std::stringstream text;
    text << tls_key(TLS_KEY);
    BC_REQUIRE_EQUAL(text.str(), TLS_KEY);
}

BC_AUTO_TEST_CASE(tls_key__stream_out__p384__round_trips)
{
    std::stringstream text;
    text << tls_key(TLS_KEY384);
    BC_REQUIRE_EQUAL(text.str(), TLS_KEY384);
}

BC_AUTO_TEST_CASE(tls_key__construct__not_pem__throws_istream_exception)
{
    BC_REQUIRE_THROW(tls_key("baadf00d"), istream_exception);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

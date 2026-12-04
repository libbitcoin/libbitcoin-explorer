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
BC_AUTO_TEST_SUITE(tls_new__invoke)

#define TLS_NEW_KEY "-----BEGIN PRIVATE KEY-----\nMIGTAgEAMBMGByqGSM49AgEGCCqGSM49AwEHBHkwdwIBAQQgXasIfmJKikt54X+L\ng4AO5m87sSkmGLb9HC+LJ/+I4OugCgYIKoZIzj0DAQehRANCAARI+NtMTx129/9E\nW4QLyhGU1Tx7uhrkZq2qLFks2349vOVTGxcu/SxtCaZI+8lKIIzOsbcZ4nYbU3Ot\nCKV047vP\n-----END PRIVATE KEY-----\n"
#define TLS_NEW_KEY384 "-----BEGIN PRIVATE KEY-----\nMIG/AgEAMBAGByqGSM49AgEGBSuBBAAiBIGnMIGkAgEBBDBr/Gzh7xvrQuy2A2Ak\nLp76tkGJsSd8VitY7trTs1hv9ZAXlCX2I72VMuvTCR6zy7WgBwYFK4EEACKhZANi\nAAQI5CSzYoVl1G1BaiWI9QVX1uHIVqfbPVH6y61Purd9OxMcrZ9RnED0dm+uIxkc\nQoQjN0hNtoFVd8VSeEflbdSJTY/kKY4Lq/BEQCCm2GcbxBXEn5GpPuyd9x4NrtOX\nbyI=\n-----END PRIVATE KEY-----\n"

BC_AUTO_TEST_CASE(tls_new__invoke__p256_256_bit_entropy__okay_output)
{
    BX_DECLARE_COMMAND(tls_new);
    command.set_curve_option(x509::curve::secp256r1);
    command.set_entropy_argument({ "5dab087e624a8a4b79e17f8b83800ee66f3bb1292618b6fd1c2f8b27ff88e0eb" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(TLS_NEW_KEY);
}

BC_AUTO_TEST_CASE(tls_new__invoke__p256_excess_entropy__okay_first_256_bits)
{
    BX_DECLARE_COMMAND(tls_new);
    command.set_curve_option(x509::curve::secp256r1);
    command.set_entropy_argument({ "5dab087e624a8a4b79e17f8b83800ee66f3bb1292618b6fd1c2f8b27ff88e0ebff" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(TLS_NEW_KEY);
}

BC_AUTO_TEST_CASE(tls_new__invoke__p256_128_bit_entropy__failure_error)
{
    BX_DECLARE_COMMAND(tls_new);
    command.set_curve_option(x509::curve::secp256r1);
    command.set_entropy_argument({ "baadf00dbaadf00dbaadf00dbaadf00d" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_TLS_NEW_SHORT_ENTROPY "\n");
}

BC_AUTO_TEST_CASE(tls_new__invoke__p256_entropy_above_order__failure_error)
{
    BX_DECLARE_COMMAND(tls_new);
    command.set_curve_option(x509::curve::secp256r1);
    command.set_entropy_argument({ "ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_TLS_NEW_INVALID_KEY "\n");
}

BC_AUTO_TEST_CASE(tls_new__invoke__p384_384_bit_entropy__okay_output)
{
    BX_DECLARE_COMMAND(tls_new);
    command.set_curve_option(x509::curve::secp384r1);
    command.set_entropy_argument({ "6bfc6ce1ef1beb42ecb60360242e9efab64189b1277c562b58eedad3b3586ff590179425f623bd9532ebd3091eb3cbb5" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(TLS_NEW_KEY384);
}

BC_AUTO_TEST_CASE(tls_new__invoke__p384_256_bit_entropy__failure_error)
{
    BX_DECLARE_COMMAND(tls_new);
    command.set_curve_option(x509::curve::secp384r1);
    command.set_entropy_argument({ "5dab087e624a8a4b79e17f8b83800ee66f3bb1292618b6fd1c2f8b27ff88e0eb" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_TLS_NEW_SHORT_ENTROPY "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

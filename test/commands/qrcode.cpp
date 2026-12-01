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
BC_AUTO_TEST_SUITE(qrcode__invoke)

// The inflated image data (scanlines) of a png of one image data chunk.
static data_chunk scanlines(const data_chunk& png)
{
    constexpr size_t field = sizeof(uint32_t);
    const std::string type{ "IDAT" };
    const auto it = std::search(png.cbegin(), png.cend(), type.cbegin(),
        type.cend());

    const data_chunk length(std::prev(it, field), it);
    const auto begin = std::next(it, field);
    const auto end = std::next(begin, from_big_endian<uint32_t>(length));

    data_chunk out{};
    zlib_inflate(out, data_chunk(begin, end));
    return out;
}

BC_AUTO_TEST_CASE(qrcode__invoke__pixels_0__failure_error)
{
    BX_DECLARE_COMMAND(qrcode);

    // This module size will create an empty image.
    command.set_pixels_option(0);
    command.set_text_argument("12u8rC4Pxih4m59eApanRDodXcPxWiaKgg");
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_QRCODE_MINIMUM_SIZE "\n");
}

BC_AUTO_TEST_CASE(qrcode__invoke__invalid_pixels__failure_error)
{
    BX_DECLARE_COMMAND(qrcode);

    // This module size will create an oversized image.
    command.set_pixels_option(max_uint16);
    command.set_text_argument("12u8rC4Pxih4m59eApanRDodXcPxWiaKgg");
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_QRCODE_MAXIMUM_SIZE "\n");
}

BC_AUTO_TEST_CASE(qrcode__invoke__invalid_text__failure_error)
{
    BX_DECLARE_COMMAND(qrcode);

    // This text will create an oversized image.
    command.set_text_argument(std::string(max_uint16, 's'));
    command.set_pixels_option(8);
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_QRCODE_MAXIMUM_SIZE "\n");
}

BC_AUTO_TEST_CASE(qrcode__invoke__invalid_margin__failure_error)
{
    BX_DECLARE_COMMAND(qrcode);

    // This margin size will create an oversized image.
    command.set_margin_option(max_uint16);
    command.set_text_argument("12u8rC4Pxih4m59eApanRDodXcPxWiaKgg");
    command.set_pixels_option(8);
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_QRCODE_MAXIMUM_SIZE "\n");
}

BC_AUTO_TEST_CASE(qrcode__invoke__invalid_version__failure_error)
{
    BX_DECLARE_COMMAND(qrcode);

    // Tha maximum version is 40, so this addition does not overflow.
    command.set_version_option(wallet::qr_code::maximum_version + 1u);
    command.set_text_argument("12u8rC4Pxih4m59eApanRDodXcPxWiaKgg");
    command.set_pixels_option(8);
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_QRCODE_MAXIMUM_VERSION "\n");
}

BC_AUTO_TEST_CASE(qrcode__invoke__non_default_values__success_expected_size)
{
    BX_DECLARE_COMMAND(qrcode);

    command.set_margin_option(4);
    command.set_pixels_option(4);
    command.set_version_option(4);
    command.set_text_argument("shitcoin:12u8rC4Pxih4m59eApanRDodXcPxWiaKgg");
    BX_REQUIRE_OKAY(command.invoke(output, error));

    system::read::bytes::istream reader(output);
    BC_REQUIRE_EQUAL(scanlines(reader.read_bytes()).size(), 2660u);
}

BC_AUTO_TEST_CASE(qrcode__invoke__minimal_size__success_expected)
{
    BX_DECLARE_COMMAND(qrcode);

    static const data_chunk expected
    {
        // PNG signature, header, image data and trailer.
        0x89, 0x50, 0x4e, 0x47,
        0x0d, 0x0a, 0x1a, 0x0a,
        0x00, 0x00, 0x00, 0x0d,
        0x49, 0x48, 0x44, 0x52,
        0x00, 0x00, 0x00, 0x1d,
        0x00, 0x00, 0x00, 0x1d,
        0x01, 0x00, 0x00, 0x00,
        0x00, 0x7e, 0xe8, 0x5a,
        0xa2, 0x00, 0x00, 0x00,
        0x9a, 0x49, 0x44, 0x41,
        0x54, 0x78, 0x9c, 0x63,
        0x60, 0xdc, 0xcc, 0xc3,
        0xce, 0x50, 0x7b, 0xc4,
        0xf7, 0x3b, 0x83, 0xab,
        0x60, 0xad, 0x38, 0x83,
        0x6b, 0xc7, 0x59, 0x20,
        0x71, 0xf7, 0xae, 0x38,
        0x43, 0xed, 0xee, 0xde,
        0xef, 0x0c, 0x8c, 0xa1,
        0x21, 0xec, 0x0c, 0xff,
        0x05, 0xed, 0xff, 0x33,
        0x08, 0xf8, 0x54, 0xde,
        0x67, 0x38, 0xee, 0x73,
        0x70, 0x3a, 0x83, 0xe4,
        0xee, 0xcb, 0xe1, 0x0c,
        0x8f, 0xdf, 0x9b, 0xff,
        0x67, 0xb0, 0x2c, 0x57,
        0x59, 0xce, 0xf0, 0x3c,
        0xd9, 0x64, 0x3b, 0x43,
        0xcb, 0xd1, 0x99, 0xe9,
        0x0c, 0xc9, 0x81, 0x7c,
        0xe9, 0x0c, 0x29, 0x67,
        0x4b, 0xaf, 0x33, 0xec,
        0x5e, 0x2b, 0xba, 0x9d,
        0x21, 0xa1, 0xfa, 0x9a,
        0x39, 0xc3, 0xfc, 0xf5,
        0xeb, 0xec, 0x19, 0x2a,
        0xae, 0x19, 0x98, 0x33,
        0xfc, 0x4f, 0x0a, 0x2f,
        0x67, 0x60, 0x64, 0x3d,
        0x1a, 0xce, 0x50, 0x6b,
        0xb0, 0x3d, 0x9d, 0xc1,
        0xd5, 0xb7, 0x00, 0x68,
        0xd1, 0x59, 0x39, 0x75,
        0x06, 0x57, 0xeb, 0x6d,
        0x40, 0x31, 0xbf, 0xbe,
        0xf7, 0x0c, 0x8c, 0x65,
        0x8a, 0xcb, 0x01, 0x45,
        0x5a, 0x35, 0x29, 0x00,
        0x41, 0xaf, 0x05, 0x00,
        0x00, 0x00, 0x00, 0x49,
        0x45, 0x4e, 0x44, 0xae,
        0x42, 0x60, 0x82
    };

    command.set_margin_option(0);
    command.set_pixels_option(1);
    command.set_version_option(0);
    command.set_text_argument("12u8rC4Pxih4m59eApanRDodXcPxWiaKgg");
    BX_REQUIRE_OKAY(command.invoke(output, error));

    system::read::bytes::istream reader(output);

    // Encode as base16 so that failure message is intelligible.
    BC_REQUIRE_EQUAL(encode_base16(reader.read_bytes()), encode_base16(expected));
}

BC_AUTO_TEST_CASE(qrcode__invoke__whitespace__trimmed)
{
    BX_DECLARE_COMMAND(qrcode);
    command.set_margin_option(0);
    command.set_pixels_option(1);
    command.set_version_option(0);
    command.set_text_argument("12u8rC4Pxih4m59eApanRDodXcPxWiaKgg");
    BX_REQUIRE_OKAY(command.invoke(output, error));

    std::stringstream trimmed;
    std::stringstream trimmed_error;
    command.set_text_argument(" 12u8rC4Pxih4m59eApanRDodXcPxWiaKgg\n");
    BX_REQUIRE_OKAY(command.invoke(trimmed, trimmed_error));
    BC_REQUIRE_EQUAL(encode_base16(to_chunk(trimmed.str())), encode_base16(to_chunk(output.str())));
}

BC_AUTO_TEST_CASE(qrcode__invoke__witness_address__upper_case_encoding)
{
    BX_DECLARE_COMMAND(qrcode);
    command.set_margin_option(0);
    command.set_pixels_option(1);
    command.set_text_argument("bc1qw508d6qejxtdg4y5r3zarvary0c5xw7kv8f3t4");
    BX_REQUIRE_OKAY(command.invoke(output, error));

    std::stringstream upper;
    std::stringstream upper_error;
    command.set_text_argument("BC1QW508D6QEJXTDG4Y5R3ZARVARY0C5XW7KV8F3T4");
    BX_REQUIRE_OKAY(command.invoke(upper, upper_error));
    BC_REQUIRE_EQUAL(encode_base16(to_chunk(upper.str())), encode_base16(to_chunk(output.str())));
}

BC_AUTO_TEST_CASE(qrcode__invoke__witness_address__smaller_than_text)
{
    BX_DECLARE_COMMAND(qrcode);
    command.set_margin_option(0);
    command.set_pixels_option(1);
    command.set_text_argument("bc1qw508d6qejxtdg4y5r3zarvary0c5xw7kv8f3t4");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    system::read::bytes::istream witness_reader(output);
    const auto witness = scanlines(witness_reader.read_bytes()).size();

    std::stringstream text;
    std::stringstream text_error;
    command.set_text_argument("bc1qw508d6qejxtdg4y5r3zarvary0c5xw7kv8f3t5");
    BX_REQUIRE_OKAY(command.invoke(text, text_error));
    system::read::bytes::istream text_reader(text);
    BC_REQUIRE_LT(witness, scanlines(text_reader.read_bytes()).size());
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()

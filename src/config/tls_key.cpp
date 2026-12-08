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
#include <bitcoin/explorer/config/tls_key.hpp>

#include <sstream>
#include <bitcoin/system.hpp>
#include <bitcoin/explorer/utility.hpp>

namespace libbitcoin {
namespace explorer {
namespace config {

using namespace bc::system;

tls_key::tls_key()
  : value_{}
{
}

tls_key::tls_key(const std::string& token)
{
    std::stringstream(token) >> *this;
}

tls_key::tls_key(const type& value)
  : value_(value)
{
}

tls_key::operator const type&() const
{
    return value_;
}

std::istream& operator>>(std::istream& input, tls_key& argument)
{
    const std::istreambuf_iterator<char> begin{ input }, end{};
    const std::string text{ begin, end };

    x509::secret secret{};
    x509::secret384 secret384{};
    if (x509::decode_private_key(secret, text))
        argument.value_ = secret;
    else if (x509::decode_private_key(secret384, text))
        argument.value_ = secret384;
    else
        throw istream_exception(text);

    return input;
}

std::ostream& operator<<(std::ostream& output, const tls_key& argument)
{
    std::visit([&](const auto& secret)
    {
        output << x509::encode_private_key(secret);
    }, argument.value_);

    return output;
}

} // namespace config
} // namespace explorer
} // namespace libbitcoin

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
#ifndef BX_TLS_KEY_HPP
#define BX_TLS_KEY_HPP

#include <variant>
#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace config {

// PEM P-256 or P-384 private key reader.

class BCX_API tls_key
{
public:
    typedef std::variant<system::x509::secret, system::x509::secret384> type;

    DEFAULT_COPY_MOVE(tls_key);

    tls_key();
    tls_key(const std::string& token);
    tls_key(const type& value);

    operator const type&() const;

    friend BCX_API std::istream& operator>>(std::istream& input,
        tls_key& argument);
    friend BCX_API std::ostream& operator<<(std::ostream& output,
        const tls_key& argument);

private:
    type value_;
};

} // namespace config
} // namespace explorer
} // namespace libbitcoin

#endif

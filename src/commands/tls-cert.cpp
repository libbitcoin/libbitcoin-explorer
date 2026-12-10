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

#include <bitcoin/explorer/commands/tls-cert.hpp>

#include <chrono>
#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;

constexpr uint64_t seconds_per_day = 86400;
constexpr uint64_t year_10000 = 253402300800;

static uint64_t now() NOEXCEPT
{
    using namespace std::chrono;
    const auto elapsed = system_clock::now().time_since_epoch();
    return sign_cast<uint64_t>(duration_cast<seconds>(elapsed).count());
}

static data_chunk to_bytes(const ip::address& address) NOEXCEPT
{
    return address.is_v4() ? to_chunk(address.to_v4().to_bytes()) :
        to_chunk(address.to_v6().to_bytes());
}

template <typename Curve>
static bool certify(data_chunk& out, const typename Curve::secret_t& secret,
    x509::subject& subject) NOEXCEPT
{
    typename Curve::point_t point{};
    if (!Curve::public_key(point, secret))
        return false;

    const auto hash = sha256_hash(point);
    std::copy_n(hash.cbegin(), subject.serial.size(), subject.serial.begin());
    return x509::build_self_signed(out, secret, subject);
}

static bool certify(data_chunk& out, const x509::secret& secret,
    x509::subject& subject) NOEXCEPT
{
    return certify<secp256r1>(out, secret, subject);
}

static bool certify(data_chunk& out, const x509::secret384& secret,
    x509::subject& subject) NOEXCEPT
{
    return certify<secp384r1>(out, secret, subject);
}

console_result tls_cert::invoke(std::ostream& output, std::ostream& error)
{
    // Bound parameters.
    const explorer::config::tls_key::type& key = get_private_key_argument();
    const auto& name = get_name_option();
    const auto& hosts = get_hosts_option();
    const auto& ips = get_ips_option();
    const auto not_before = get_not_before_option();
    const auto days = get_days_option();

    if (name.empty() && hosts.empty() && ips.empty())
    {
        error << BX_TLS_CERT_UNNAMED << std::endl;
        return console_result::failure;
    }

    x509::subject subject{};
    subject.common_name = name;
    for (const auto& host: hosts)
    {
        if (!x509::is_dns_name(host))
        {
            error << BX_TLS_CERT_INVALID_HOST << std::endl;
            return console_result::failure;
        }

        subject.dns_names.push_back(host);
    }

    for (const ip::address& address: ips)
        subject.ip_addresses.push_back(to_bytes(address));

    subject.not_before = is_zero(not_before) ? now() : not_before;
    subject.not_after = ceilinged_add(subject.not_before,
        days * seconds_per_day);
    if (subject.not_after >= year_10000)
    {
        error << BX_TLS_CERT_INVALID_VALIDITY << std::endl;
        return console_result::failure;
    }

    data_chunk certificate{};
    const auto certified = std::visit([&](const auto& secret) NOEXCEPT
    {
        return certify(certificate, secret, subject);
    }, key);

    if (!certified)
    {
        error << BX_TLS_CERT_INVALID_KEY << std::endl;
        return console_result::failure;
    }

    output << x509::encode_certificate(certificate);
    return console_result::okay;
}

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

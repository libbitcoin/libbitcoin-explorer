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
#ifndef BX_UTILITY_HPP
#define BX_UTILITY_HPP

#include <bitcoin/explorer/config/config.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {

/**
 * If the variable is not yet loaded, load from stdin as fallback.
 * @param      <Value>    The type of the parameter to load.
 * @param[in]  name       The parameter name.
 * @param[in]  variables  The loaded variables.
 * @param[in]  input      The input stream for loading the parameter.
 */
template <typename Value>
void load_input(Value& parameter, const std::string& name,
    po::variables_map& variables, std::istream& input);

/**
 * If the shares are not yet loaded, load from stdin as fallback, one per line.
 * @param[out] parameter  The shares to load.
 * @param[in]  name       The parameter name.
 * @param[in]  variables  The loaded variables.
 * @param[in]  input      The input stream for loading the parameter.
 */
BCX_API void load_input(std::vector<config::share>& parameter,
    const std::string& name, po::variables_map& variables,
    std::istream& input);

/**
 * Load file contents as parameter fallback. Obtain the path from the parameter
 * in the variables map.
 * @param      <Value>    The type of the parameter to load.
 * @param[in]  name       The parameter name.
 * @param[in]  variables  The loaded variables.
 */
template <typename Value>
void load_path(Value& parameter, const std::string& name,
    po::variables_map& variables);

/**
 * Write a value to a file in the specified path and otherwise to the
 * specified stream. Not unit testable due to embedded file i/o.
 * @param      Instance   The type of the instance to write.
 * @param[out] output     The fallback out stream.
 * @param[in]  path       The file path or stdio sentinel or empty.
 * @param[in]  terminate  Indicates /n should be added (defaults to true).
 * @param[in]  instance   The instance to serialize.
 */
template <typename Instance>
void write_file(std::ostream& output, const std::string& path,
    const Instance& instance, bool terminate=true);

/**
 * Serialize a json value.
 * @param[out] output  The output stream to write to.
 * @param[in]  value   The json value to serialize.
 * @return             The output stream (for convenience).
 */
BCX_API std::ostream& write_stream(std::ostream& output,
    const system::json::value& value);

/**
 * The number of rolls of a die for the given bytes of entropy, the count
 * least likely to be rejected for bias, preferring fewer rolls.
 * @param[in]  sides  The number of sides on the die.
 * @param[in]  bytes  The number of bytes of entropy.
 * @return            The number of rolls, zero if sides or bytes is invalid.
 */
BCX_API size_t roll_count(uint8_t sides, size_t bytes) NOEXCEPT;

/**
 * Determine if an Electrum prefix is that of an Electrum seed.
 * @param[in]  prefix  The Electrum prefix.
 * @return             True if standard, witness, 2fa or 2faw.
 */
BCX_API bool is_seedable(system::wallet::electrum::seed_prefix prefix) NOEXCEPT;

/**
 * Serialize an account.
 * @param[in]  account  The account.
 * @param[in]  context  The network of the account.
 * @return              The type, SLIP-132 key (single key), threshold
 *                      (multisig), and receive and change descriptors.
 */
BCX_API system::json::object to_json(
    const system::wallet::account& account,
    const system::wallet::context& context);

} // namespace explorer
} // namespace libbitcoin

#include <bitcoin/explorer/impl/utility.ipp>

#endif

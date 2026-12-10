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
#include <bitcoin/explorer/commands/uri-encode.hpp>

#include <bitcoin/system.hpp>
#include <bitcoin/explorer/define.hpp>

namespace libbitcoin {
namespace explorer {
namespace commands {

using namespace bc::system;
using namespace bc::system::wallet;

 console_result uri_encode::invoke(std::ostream& output, std::ostream& error)
 {
     // Bound parameters.
     const auto& amount = get_amount_option();
     const auto& label = get_label_option();
     const auto& message = get_message_option();
     const auto& request = get_request_option();
     const auto& address = get_address_argument();

     if (address.is_silent())
     {
         error << BX_URI_ENCODE_SILENT_ADDRESS << std::endl;
         return console_result::failure;
     }

     bitcoin_uri uri;
     if (address)
         /* bool */ uri.set_address(address.encoded());

     if (amount > 0)
         uri.set_amount(amount);

     if (!label.empty())
         uri.set_label(label);

     if (!message.empty())
         uri.set_message(message);

     if (!request.empty())
         uri.set_r(request);

     output << uri.encoded() << std::endl;
     return console_result::okay;
 }

} //namespace commands
} //namespace explorer
} //namespace libbitcoin

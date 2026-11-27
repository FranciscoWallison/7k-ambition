/*
 * Seven Kingdoms: Ambition
 *
 * Copyright 2025–2026 Tim Sviridov
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

/**
 * @file
 *
 * Header file for Ambition::Remote.
 */

#pragma once

#include <chrono>
#include <string>
#include <vector>

class DynArray;


namespace Ambition {

namespace Remote {

struct LobbyChatMessage {
  std::string sender;
  std::string contents;
};


std::vector<LobbyChatMessage> decode7kaaMessageList(
  DynArray& _7kaaMessageList
);

std::chrono::hh_mm_ss<std::chrono::minutes> extractSenderTimestamp(
  std::string_view sender
);

bool messageIsPlayerNotification(
  std::string_view sender,
  std::string_view contents
);

bool messageIsPlayerNotification(
  std::string_view sender,
  std::string_view contents
);

} // namespace Ambition::Remote

void printSyncError();

namespace Remote {

bool senderHasTimestamp(
  std::string_view sender
);

void sendLobbyChatHistory(
  const int _7kaaPlayerId,
  DynArray& messageList
);

void sendLobbyChatMessage(
  const std::string from,
  const std::string contents,
  DynArray& messageList
);

} // namespace Ambition::Remote

} // namespace Ambition

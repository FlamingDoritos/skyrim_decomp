// Source exposure: mixed (this project's unit for 0x1420400; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// NotificationSender_14206f0: GUESS(low) STANDIN
// Swap64_146e780, a_value, g_format1b12ef0, kCommandSize14206f0, LogA_14206f0, a_level, a_format, a_system, a_message, a_target, LogB_14206f0, Send, a_callback, a_context, buffer, system, message, target, span: GUESS(low)
// Self_1420400, Ret_1420400, Span_1420400, Swap16_146e810, LogDisabled_128c360, LogEnabledA_128c380, GetLogLevel_128c340, LogEnabledB_128c1a0, Send_14189c0, g_logChannel_20d5020: from the included headers, labelled there
#pragma once

#include "FreeFunction_1420400.h"

#include <cstddef>
#include <cstdint>

std::uint64_t Swap64_146e780(std::uint64_t a_value);  // callee at 0x146e780

extern const char g_format1b12ef0[];  // data at 0x1b12ef0

// The size of the command in bytes; its numbers have their highest byte first.
constexpr std::size_t kCommandSize14206f0 = 14;

void LogA_14206f0(std::int32_t a_level, const char* a_format, std::uint32_t a_system, std::uint32_t a_message, std::uint32_t a_target);  // callee at 0x12f8170
void LogB_14206f0(std::int32_t a_level, const char* a_format, std::uint32_t a_system, std::uint32_t a_message, std::uint32_t a_target);  // callee at 0x12f81e0

class NotificationSender_14206f0 : public Self_1420400
{
public:
    // Builds the command and sends it.
    Ret_1420400 Send(std::uint16_t a_system, std::uint16_t a_message, std::uint64_t a_target, void* a_callback, void* a_context);  // compared: 0x14206f0
};

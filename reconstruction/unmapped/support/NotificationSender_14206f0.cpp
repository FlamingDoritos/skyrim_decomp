// Source exposure: mixed (this project's unit for 0x1420400; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
// 0x14206f0 NotificationSender_14206f0::Send
#include "NotificationSender_14206f0.h"

#include <cstring>

// Packs the numbers into a command, writes a line to each log that is on, and sends the command.
Ret_1420400 NotificationSender_14206f0::Send(std::uint16_t a_system, std::uint16_t a_message, std::uint64_t a_target, void* a_callback, void* a_context)
{
    std::uint8_t buffer[kCommandSize14206f0];
    buffer[0] = 1;
    const std::uint16_t system = Swap16_146e810(a_system);
    std::memcpy(&buffer[1], &system, sizeof(system));
    const std::uint16_t message = Swap16_146e810(a_message);
    std::memcpy(&buffer[3], &message, sizeof(message));
    const std::uint64_t target = Swap64_146e780(a_target);
    buffer[13] = 1;
    std::memcpy(&buffer[5], &target, sizeof(target));

    if (!LogDisabled_128c360(g_logChannel_20d5020, 1)) {
        if (LogEnabledA_128c380() && GetLogLevel_128c340(g_logChannel_20d5020) <= 1) {
            LogA_14206f0(1, g_format1b12ef0, a_system, a_message, static_cast<std::uint32_t>(a_target));
        }
        if (LogEnabledB_128c1a0(1, g_logChannel_20d5020)) {
            LogB_14206f0(1, g_format1b12ef0, a_system, a_message, static_cast<std::uint32_t>(a_target));
        }
    }
    const Span_1420400 span{ buffer, sizeof(buffer) };
    return Send_14189c0(span, a_callback, a_context);
}

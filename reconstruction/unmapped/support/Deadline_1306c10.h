// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Deadline_1306c10: GUESS(low) STANDIN
// chrono, milliseconds, g_timeout20d5e40, Start, unk00, expired, steady_clock, time_point, deadline, timeout, now: GUESS(low)
#pragma once

#include <chrono>
#include <cstdint>

extern std::chrono::milliseconds g_timeout20d5e40;

class Deadline_1306c10
{
public:
    void Start();  // compared: 0x1306c10

    std::uint64_t                         unk00[5];  // 00
    bool                                  expired;   // 28
    std::chrono::steady_clock::time_point deadline;  // 30
};

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x1306c10 Deadline_1306c10::Start
#include "Deadline_1306c10.h"

// Lets the time run again from now.
void Deadline_1306c10::Start()
{
    const std::chrono::milliseconds timeout = g_timeout20d5e40;
    deadline = std::chrono::steady_clock::now() + timeout;
    expired = false;
}

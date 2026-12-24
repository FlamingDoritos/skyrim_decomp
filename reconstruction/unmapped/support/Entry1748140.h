// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry1748140: GUESS(low) STANDIN
// unk00, g_entries31db5d0: GUESS(low)
#pragma once

#include <cstdint>

class Entry1748140
{
public:
    Entry1748140();
    ~Entry1748140();  // callee at 0x2a8ba0

    std::uint32_t unk00[5];  // 00
};

extern Entry1748140 g_entries31db5d0[725];

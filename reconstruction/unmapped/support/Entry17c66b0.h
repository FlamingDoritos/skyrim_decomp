// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17c66b0: GUESS(low) STANDIN
// unk00, g_entries3693a00: GUESS(low)
#pragma once

#include <cstdint>

class Entry17c66b0
{
public:
    Entry17c66b0();
    ~Entry17c66b0();  // callee at 0x155dd40

    std::uint64_t unk00[5];  // 00
};

extern Entry17c66b0 g_entries3693a00[512];

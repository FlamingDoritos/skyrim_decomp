// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17b83b0: GUESS(low) STANDIN
// unk00, g_entries3356180: GUESS(low)
#pragma once

#include <cstdint>

class Entry17b83b0
{
public:
    Entry17b83b0();
    ~Entry17b83b0();  // callee at 0x12cdb30

    std::uint64_t unk00[4];  // 00
};

extern Entry17b83b0 g_entries3356180[15];

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17b83d0: GUESS(low) STANDIN
// unk00, g_entries3355c60: GUESS(low)
#pragma once

#include <cstdint>

class Entry17b83d0
{
public:
    Entry17b83d0();
    ~Entry17b83d0();  // callee at 0x12cdb50

    std::uint64_t unk00[4];  // 00
};

extern Entry17b83d0 g_entries3355c60[41];

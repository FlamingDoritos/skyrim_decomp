// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17b84e0: GUESS(low) STANDIN
// unk00, g_entries33563a0: GUESS(low)
#pragma once

#include <cstdint>

class Entry17b84e0
{
public:
    Entry17b84e0();
    ~Entry17b84e0();  // callee at 0x12ed2f0

    std::uint64_t unk00[3];  // 00
};

extern Entry17b84e0 g_entries33563a0[19];

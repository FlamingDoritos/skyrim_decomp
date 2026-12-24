// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17b1a60: GUESS(low) STANDIN
// unk00, g_entries33018d0: GUESS(low)
#pragma once

#include <cstdint>

class Entry17b1a60
{
public:
    Entry17b1a60();
    ~Entry17b1a60();  // callee at 0xebdbd0

    std::uint64_t unk00[335];  // 00
};

extern Entry17b1a60 g_entries33018d0[32];

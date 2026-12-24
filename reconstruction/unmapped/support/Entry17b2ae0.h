// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17b2ae0: GUESS(low) STANDIN
// unk00, g_entries332e480: GUESS(low)
#pragma once

#include <cstdint>

class Entry17b2ae0
{
public:
    Entry17b2ae0();
    ~Entry17b2ae0();  // callee at 0xff72a0

    std::uint64_t unk00[25];  // 00
};

extern Entry17b2ae0 g_entries332e480[32];

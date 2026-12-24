// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry108d90: GUESS(low) STANDIN
// unk00, g_entries3693a00: GUESS(low)
#pragma once

#include <cstdint>

class Entry108d90
{
public:
    Entry108d90();   // callee at 0x1561cf0
    ~Entry108d90();  // callee at 0x155dd40

    std::uint8_t unk00[0x28];  // 00
};

extern Entry108d90 g_entries3693a00[512];

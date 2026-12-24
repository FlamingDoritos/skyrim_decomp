// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Shared2c4f10: GUESS(low) STANDIN
// g_object31def38, unk00, unk118, g_shared21a05e8, Function2c4f10, a_object: GUESS(low)
#pragma once

#include <cstdint>

extern const void* g_object31def38;

class Shared2c4f10
{
public:
    std::uint8_t unk00[0x118];  // 00
    const void* unk118;  // 118
};

extern Shared2c4f10* g_shared21a05e8;

void Function2c4f10(const void* a_object);

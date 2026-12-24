// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry1010c80, Owner1010c80: GUESS(low) STANDIN
// unk00, unk08, unk48, g_current3331a84, g_entries3334790, Function1010c80, a_result: GUESS(low)
#pragma once

#include <cstdint>

struct Entry1010c80
{
    void* unk00;  // 00
    std::uint8_t unk08[0x40];  // 08
    void* unk48;  // 48
};

extern std::uint32_t g_current3331a84;
extern Entry1010c80 g_entries3334790[6];

class Owner1010c80
{
public:
    bool Function1010c80(void*& a_result);
};

// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object117d840, Owner117d840: GUESS(low) STANDIN
// Function1194080, Function117d840, unk00, unk98, unkC0, unkC8, guard: GUESS(low)
#pragma once

#include "unmapped/support/Owner117d290.h"

#include <cstdint>

class Object117d840
{
public:
    std::uint64_t Function1194080();  // callee at 0x1194080
};

class Owner117d840
{
public:
    std::uint64_t Function117d840();

    std::uint8_t unk00[0x98];  // 00
    Lock117d290 unk98;  // 98
    std::uint8_t unkC0[0x8];  // C0
    Object117d840* unkC8;  // C8
};

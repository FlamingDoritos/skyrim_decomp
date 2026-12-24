// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pointer5047b0, Owner5047b0: GUESS(low) STANDIN
// a_other, unk00, unk08, unk0C, unk10, unk18: GUESS(low)
#pragma once

#include <cstdint>
#include <utility>

// partial: the destructor that gives the reference back is not declared
struct Pointer5047b0
{
    Pointer5047b0(Pointer5047b0&& a_other) :
        unk00(a_other.unk00)
    {
        a_other.unk00 = nullptr;
    }

    void* unk00;  // 00
};

class Owner5047b0
{
public:
    Owner5047b0(Owner5047b0&& a_other);

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Pointer5047b0 unk10;  // 10
    Pointer5047b0 unk18;  // 18
};

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner4e4260, Value4e4550: GUESS(low) STANDIN
// g_swap21a3803, a_value, unk10, unk00, Write: GUESS(low)
#pragma once

#include "bscore/ByteOrder.h"

#include <cstdint>
#include <cstring>

extern bool g_swap21a3803;  // guess: set while the saved data have the other byte order

class Owner4e4260
{
public:
    // Writes one value at the next place, turned around when the other byte order is wanted.
    template <class T>
    bool Write(T a_value)
    {
        if (g_swap21a3803) {
            ByteOrder::Swap(a_value);
        }
        memcpy_s(unk10, sizeof(a_value), &a_value, sizeof(a_value));
        unk10 += sizeof(a_value);
        return true;
    }

    std::uint8_t unk00[0x10];  // 00
    std::uint8_t* unk10;  // 10; the next place
};

struct Value4e4550
{
    std::uint32_t unk00;  // 00
};

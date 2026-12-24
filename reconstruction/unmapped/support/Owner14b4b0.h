// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part14b4b0, Source14b4b0, Owner14b4b0: GUESS(low) STANDIN
// Function31e710, a_index, unk00, unk50, Function14b4b0, a_other, unkF8, unk100, unk108, part: GUESS(low)
#pragma once

#include <cstdint>

class Part14b4b0
{
public:
    void* Function31e710(std::uint32_t a_index);  // callee at 0x31e710
};

class Source14b4b0
{
public:
    std::uint8_t unk00[0x50];  // 00
    Part14b4b0* unk50;  // 50
};

class Owner14b4b0
{
public:
    void* Function14b4b0(bool a_other, std::uint32_t a_index);

    std::uint8_t unk00[0xF8];  // 00
    Part14b4b0* unkF8;  // F8
    std::uint8_t unk100[0x8];  // 100
    Source14b4b0* unk108;  // 108
};

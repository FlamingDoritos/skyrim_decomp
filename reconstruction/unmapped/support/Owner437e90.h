// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part437e90, Owner437e90: GUESS(low) STANDIN
// Function15a4eb0, a_first, a_index, Function15a5140, Function437e90, unk00, unk10, kFirstEntries437e90: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::uint32_t kFirstEntries437e90 = 176;

class Part437e90
{
public:
    void* Function15a4eb0(std::uint32_t a_first, std::uint32_t a_index);  // callee at 0x15a4eb0
    void* Function15a5140(std::uint32_t a_first, std::uint32_t a_index);  // callee at 0x15a5140
};

class Owner437e90
{
public:
    void* Function437e90(std::uint32_t a_first, std::uint32_t a_index);

    std::uint8_t unk00[0x10];  // 00
    Part437e90* unk10;  // 10
};

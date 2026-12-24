// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part2ad040, World2ad040, Owner2ad040: GUESS(low) STANDIN
// unk00, unk49B8, unk49BC, Function2bc660, a_first, a_second, Function2ad040, unk30, unk38, unk40: GUESS(low)
#pragma once

#include <cstdint>

struct Part2ad040
{
    std::uint8_t unk00[0x49B8];  // 00
    std::int32_t unk49B8;  // 49B8
    std::int32_t unk49BC;  // 49BC
};

class World2ad040
{
public:
    void Function2bc660(std::int32_t& a_first, std::int32_t& a_second);  // callee at 0x2bc660
};

class Owner2ad040
{
public:
    void Function2ad040(std::int32_t& a_first, std::int32_t& a_second);

    std::uint8_t unk00[0x30];  // 00
    World2ad040* unk30;  // 30
    std::uint8_t unk38[0x8];  // 38
    Part2ad040* unk40;  // 40
};

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object55bac0, Part55bac0, Owner55bac0: GUESS(low) STANDIN
// unk00, unkF4, unk30, Function55bac0, a_on, unk60: GUESS(low)
#pragma once

#include <cstdint>

class Object55bac0
{
public:
    std::uint8_t unk00[0xF4];  // 00
    std::uint32_t unkF4;  // F4
};

class Part55bac0
{
public:
    std::uint8_t unk00[0x30];  // 00
    Object55bac0* unk30;  // 30
};

class Owner55bac0
{
public:
    void Function55bac0(bool a_on);

    std::uint8_t unk00[0x60];  // 00
    Part55bac0* unk60;  // 60
};

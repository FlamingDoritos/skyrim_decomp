// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Source7ff130, Part7ff130, Owner7ff130: GUESS(low) STANDIN
// unk00, unk1F8, Function14b780, a_first, Function7ff130, unk170, unk178, unk1B8, unk1C0, unk1D4_0, unk1D4_28, unk1D4_29: GUESS(low)
#pragma once

#include <cstdint>

class Source7ff130
{
public:
    std::uint8_t unk00[0x1F8];  // 00
    void* unk1F8;  // 1F8
};

class Part7ff130
{
public:
    void* Function14b780(bool a_first);  // callee at 0x14b780
};

class Owner7ff130
{
public:
    void* Function7ff130() const;

    std::uint8_t unk00[0x170];  // 00
    Part7ff130* unk170;  // 170
    std::uint8_t unk178[0x40];  // 178
    Source7ff130* unk1B8;  // 1B8
    std::uint8_t unk1C0[0x14];  // 1C0
    std::uint32_t unk1D4_0 : 28;  // 1D4
    std::uint32_t unk1D4_28 : 1;
    std::uint32_t unk1D4_29 : 3;  // 1D4
};

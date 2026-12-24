// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object24f780, Shared24f780, Owner24f780: GUESS(low) STANDIN
// Function30dc50, a_on, unk00, unkDA8, g_object219ded8, unk10, Function24f780, a_object, unk14, unk30, Flag: GUESS(low)
#pragma once

#include <cstdint>

class Object24f780
{
public:
    void Function30dc50(bool a_on);  // callee at 0x30dc50
};

class Shared24f780
{
public:
    std::uint8_t unk00[0xDA8];  // 00
    bool unkDA8;  // DA8
};

extern Shared24f780* g_object219ded8;

class Owner24f780
{
public:
    // Tells whether the flag with number six is set.
    bool Flag() const
    {
        return ((unk10 >> 6) & 1) != 0;
    }
    void Function24f780(Object24f780* a_object);

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;  // 10
    std::uint8_t unk14[0x1C];  // 14
    Object24f780* unk30;  // 30
};

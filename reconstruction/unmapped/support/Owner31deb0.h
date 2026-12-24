// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Text31deb0, Part31deb0, Owner31deb0: GUESS(low) STANDIN
// g_text207e420, Function32e050, a_text, unk00, unkC0, Function31deb0, unk5C, unk5D, unk60, unk68, unk88, text: GUESS(low)
#pragma once

#include <cstdint>

extern const char g_text207e420[1];  // an empty text

class Text31deb0
{
public:
    void Function32e050(const char* a_text);  // callee at 0x32e050

    void* unk00;  // 00
};

class Part31deb0
{
public:
    std::uint8_t unk00[0xC0];  // 00
    const char* unkC0;  // C0
};

class Owner31deb0
{
public:
    void Function31deb0();

    std::uint8_t unk00[0x5C];  // 00
    std::uint8_t unk5C;  // 5C
    std::uint8_t unk5D[0x3];  // 5D
    Part31deb0* unk60;  // 60
    std::uint8_t unk68[0x20];  // 68
    Text31deb0 unk88;  // 88
};

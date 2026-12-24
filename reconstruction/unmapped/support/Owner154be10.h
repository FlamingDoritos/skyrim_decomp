// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Shader154be10, Source154be10, Light154be10, Owner154be10: GUESS(low) STANDIN
// unk00, unk40, unk50, unk14C, unk30, unk34, unk60, unk68, unk90, unk94, g_shader20cff50, Function154bfe0, a_light, unk08, value: GUESS(low)
#pragma once

#include <cstdint>

// guess: tells where each constant lies in the block of numbers.
class Shader154be10
{
public:
    std::uint8_t unk00[0x40];  // 00
    std::uint8_t unk40[0x10];  // 40
    std::uint8_t unk50[0x20];  // 50
};

class Source154be10
{
public:
    std::uint8_t unk00[0x14C];  // 00
    float unk14C;  // 14C
};

class Light154be10
{
public:
    std::uint8_t unk00[0x30];  // 00
    float unk30;  // 30
    std::uint8_t unk34[0x2C];  // 34
    const Source154be10* unk60;  // 60
    std::uint8_t unk68[0x28];  // 68
    float unk90;  // 90
    float unk94;  // 94
};

extern Shader154be10* g_shader20cff50;

class Owner154be10
{
public:
    void Function154bfe0(const Light154be10& a_light);

    void* unk00;  // 00
    float* unk08;  // 08
};

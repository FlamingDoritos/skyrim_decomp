// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Partdf2e00, Ownerdf2e00: GUESS(low) STANDIN
// Functiondf5750, a_name, a_second, a_third, a_flags, Functiondf2e00, unk00, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstdint>

class Partdf2e00
{
public:
    bool Functiondf5750(const char* a_name, void* a_second, void* a_third, std::uint32_t a_flags);  // callee at 0xdf5750
};

class Ownerdf2e00
{
public:
    bool Functiondf2e00(const char* a_name, void* a_second, void* a_third, std::uint32_t a_flags);

    std::uint8_t unk00[0x8];  // 00
    Partdf2e00* unk08;  // 08
    std::uint8_t unk10[0x8];  // 10
    std::uint32_t unk18;  // 18
};

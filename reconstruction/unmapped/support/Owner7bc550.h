// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handle7bc550, Owner7bc550: GUESS(low) STANDIN
// a_value, unk00, g_none219e55c, Function7bc550, unk18, unk20, unk28, unk2C, unk30, unk34, unk38, next: GUESS(low)
#pragma once

#include <cstdint>

struct Handle7bc550
{
    explicit Handle7bc550(std::uint32_t a_value) :
        unk00(a_value)
    {
    }

    std::uint32_t unk00;  // 00
};

extern std::uint32_t g_none219e55c;

class Owner7bc550
{
public:
    Handle7bc550 Function7bc550() const;

    std::uint8_t unk00[0x18];  // 00
    Handle7bc550* unk18;  // 18
    std::uint8_t unk20[0x8];  // 20
    std::uint32_t unk28;  // 28
    std::uint8_t unk2C[0x4];  // 2C
    std::uint32_t unk30;  // 30
    std::uint8_t unk34[0x4];  // 34
    std::uint32_t unk38;  // 38
};

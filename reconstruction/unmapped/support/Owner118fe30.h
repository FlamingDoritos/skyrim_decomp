// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner118fe30: GUESS(low) STANDIN
// Function118fe30, a_object, a_value, a_kind, unk00, unk20, unk28, unk30, unk34, unk38, unk3C, unk61: GUESS(low)
#pragma once

#include <cstdint>

class Owner118fe30
{
public:
    void Function118fe30(void* a_object, std::uint32_t a_value, std::int32_t a_kind);

    std::uint8_t unk00[0x20];  // 00
    void* unk20;  // 20
    std::uint8_t unk28[0x8];  // 28
    std::uint32_t unk30;  // 30
    std::uint8_t unk34[0x4];  // 34
    std::uint32_t unk38;  // 38
    std::uint8_t unk3C[0x25];  // 3C
    bool unk61;  // 61
};

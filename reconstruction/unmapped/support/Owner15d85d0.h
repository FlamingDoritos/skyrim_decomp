// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner15d85d0: GUESS(low) STANDIN
// Function15d8600, a_flags, Function15d85d0, a_data, a_size, a_unused, unk00, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstdint>

class Owner15d85d0
{
public:
    void Function15d8600(std::uint32_t a_flags);  // callee at 0x15d8600
    void Function15d85d0(const std::uint8_t* a_data, std::int32_t a_size, void* a_unused, std::uint32_t a_flags);

    std::uint8_t unk00[0x18];  // 00
    const std::uint8_t* unk18;  // 18
    const std::uint8_t* unk20;  // 20
    const std::uint8_t* unk28;  // 28
    std::uint32_t unk30;  // 30
};

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner15de4b0: GUESS(low) STANDIN
// a_user, a_data, a_size, Function15de4b0, unk00, unk10, unk18, unk28, unk30, unk34, unk38, unkB8, unkC0, Read15de4b0, count: GUESS(low)
#pragma once

#include <cstdint>

using Read15de4b0 = int (*)(void* a_user, char* a_data, int a_size);

class Owner15de4b0
{
public:
    void Function15de4b0();

    std::uint8_t unk00[0x10];  // 00
    Read15de4b0 unk10;  // 10
    std::uint8_t unk18[0x10];  // 18
    void* unk28;  // 28
    std::int32_t unk30;  // 30
    std::int32_t unk34;  // 34
    std::uint8_t unk38[128];  // 38
    std::uint8_t* unkB8;  // B8
    std::uint8_t* unkC0;  // C0
};

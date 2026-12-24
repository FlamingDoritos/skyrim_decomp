// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1259750: GUESS(low) STANDIN
// unk00, unk10, unk20, unk30, unk40: GUESS(low)
#pragma once

#include "unmapped/support/Owner12ac6f0.h"

#include <cstdint>

class Owner1259750
{
public:
    ~Owner1259750();

    std::uint8_t unk00[0x10];  // 00
    Optional12ac6f0<std::uint64_t> unk10;  // 10
    Optional12ac6f0<std::uint64_t> unk20;  // 20
    std::uint8_t unk30[0x10];  // 30
    void* unk40;  // 40
};

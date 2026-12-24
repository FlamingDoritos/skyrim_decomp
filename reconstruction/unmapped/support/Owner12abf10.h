// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner12abf10: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk218, unk220, unk228, unk428, unk430: GUESS(low)
#pragma once

#include <cstdint>

class Owner12abf10
{
public:
    Owner12abf10();

    std::int64_t unk00;  // 00
    std::uint8_t unk08[0x8];  // 08
    std::uint64_t unk10;  // 10
    char unk18[512];  // 18
    std::uint8_t unk218[0x8];  // 218
    std::uint64_t unk220;  // 220
    char unk228[512];  // 228
    char unk428[8];  // 428
    std::uint64_t unk430;  // 430
};

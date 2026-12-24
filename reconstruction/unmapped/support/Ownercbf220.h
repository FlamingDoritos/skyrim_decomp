// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entrycbf220, Ownercbf220: GUESS(low) STANDIN
// unk00, unk08, Functioncbf220, unk0C, index: GUESS(low)
#pragma once

#include <cstdint>

struct Entrycbf220
{
    std::int64_t unk00;  // 00
    std::uint64_t unk08[2];  // 08
};

class Ownercbf220
{
public:
    std::int64_t Functioncbf220() const;

    Entrycbf220* unk00;  // 00
    std::uint8_t unk08[0x4];  // 08
    std::int32_t unk0C;  // 0C
};

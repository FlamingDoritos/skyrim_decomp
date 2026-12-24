// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node12cc340, Owner12cc340: GUESS(low) STANDIN
// unk00, unk08, unk18, Function12cc340, a_name, unk28, GetName, node: GUESS(low)
#pragma once

#include <cstdint>

struct Node12cc340
{
    const char* GetName() const { return unk00 ? unk00 : ""; }

    const char* unk00;         // 00
    std::uint64_t unk08[2];    // 08
    const Node12cc340* unk18;  // 18
};

class Owner12cc340
{
public:
    bool Function12cc340(const char* a_name) const;

    std::uint8_t unk00[0x28];  // 00
    const Node12cc340* unk28;  // 28
};

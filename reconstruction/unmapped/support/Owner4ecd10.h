// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node4ecd10, Owner4ecd10: GUESS(low) STANDIN
// unk00, unk40, unk48, Function4ecd10, a_node: GUESS(low)
#pragma once

#include <cstdint>

struct Node4ecd10
{
    std::uint8_t unk00[0x40];  // 00
    Node4ecd10** unk40;  // 40
    Node4ecd10* unk48;  // 48
};

class Owner4ecd10
{
public:
    void Function4ecd10(Node4ecd10* a_node);
};

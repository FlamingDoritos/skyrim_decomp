// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node4e6990, Owner4e6990: GUESS(low) STANDIN
// unk00, unk48, unk50, Function4e6990, a_node: GUESS(low)
#pragma once

#include <cstdint>

struct Node4e6990
{
    std::uint8_t unk00[0x48];  // 00
    Node4e6990** unk48;  // 48
    Node4e6990* unk50;  // 50
};

class Owner4e6990
{
public:
    void Function4e6990(Node4e6990* a_node);
};

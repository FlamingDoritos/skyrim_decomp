// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node4ea7e0, Owner4ea7e0: GUESS(low) STANDIN
// unk00, unk50, unk58, Function4ea7e0, a_node: GUESS(low)
#pragma once

#include <cstdint>

struct Node4ea7e0
{
    std::uint8_t unk00[0x50];  // 00
    Node4ea7e0** unk50;  // 50
    Node4ea7e0* unk58;  // 58
};

class Owner4ea7e0
{
public:
    void Function4ea7e0(Node4ea7e0* a_node);
};

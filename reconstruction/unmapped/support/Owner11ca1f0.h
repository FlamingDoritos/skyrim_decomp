// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node11ca1f0, Owner11ca1f0: GUESS(low) STANDIN
// unk00, unk28, unk30, Function11ca1f0, a_node: GUESS(low)
#pragma once

#include <cstdint>

struct Node11ca1f0
{
    std::uint8_t unk00[0x28];  // 00
    Node11ca1f0** unk28;  // 28
    Node11ca1f0* unk30;  // 30
};

class Owner11ca1f0
{
public:
    void Function11ca1f0(Node11ca1f0* a_node);
};

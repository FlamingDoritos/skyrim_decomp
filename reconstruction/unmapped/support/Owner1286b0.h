// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node1286b0, Iterator1286b0, Owner1286b0: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk19, unk20, a_node, Function1286b0, a_key, node, next: GUESS(low)
#pragma once

#include <cstdint>

struct Node1286b0
{
    Node1286b0* unk00;  // 00; guess: the smaller side
    Node1286b0* unk08;  // 08; guess: the parent
    Node1286b0* unk10;  // 10; guess: the larger side
    std::uint8_t unk18;  // 18
    bool unk19;  // 19; set in the end mark
    std::uint64_t unk20;  // 20; the key
};

struct Iterator1286b0
{
    explicit Iterator1286b0(Node1286b0* a_node) :
        unk00(a_node)
    {
    }

    Node1286b0* unk00;  // 00
};

class Owner1286b0
{
public:
    Iterator1286b0 Function1286b0(const std::uint64_t& a_key);

    Node1286b0* unk00;  // 00
};

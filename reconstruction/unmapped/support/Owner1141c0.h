// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node1141c0, Iterator1141c0, Tree1141c0, Owner1141c0: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk19, unk20, a_node, g_tree369ad38, a_key, Function1141c0, Function1156c0, Find1141c0, node, next: GUESS(low)
#pragma once

#include <cstdint>

struct Node1141c0
{
    Node1141c0* unk00;  // 00; guess: the smaller side
    Node1141c0* unk08;  // 08; guess: the parent
    Node1141c0* unk10;  // 10; guess: the larger side
    std::uint8_t unk18;  // 18
    bool unk19;  // 19; set in the end mark
    std::uint64_t unk20;  // 20; the key
};

struct Iterator1141c0
{
    explicit Iterator1141c0(Node1141c0* a_node) :
        unk00(a_node)
    {
    }

    Node1141c0* unk00;  // 00
};

struct Tree1141c0
{
    Node1141c0* unk00;  // 00; the end mark
};

extern Tree1141c0 g_tree369ad38;

// Finds the first node of the shared tree whose key is not below the given one.
inline Node1141c0* Find1141c0(std::uint64_t a_key)
{
    Node1141c0* node = g_tree369ad38.unk00;
    Node1141c0* next = node->unk08;
    while (!next->unk19) {
        if (next->unk20 < a_key) {
            next = next->unk10;
        }
        else {
            node = next;
            next = next->unk00;
        }
    }
    return node;
}

class Owner1141c0
{
public:
    Iterator1141c0 Function1141c0(const std::uint64_t& a_key);
    Node1141c0* Function1156c0(const std::uint64_t& a_key);
};

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1141c0 Owner1141c0::Function1141c0
// CI hash: 0x1141c0 ?Function1141c0@Owner1141c0@@QEAA?AUIterator1141c0@@AEB_K@Z
// 0x1156c0 Owner1141c0::Function1156c0
// CI hash: 0x1156c0 ?Function1156c0@Owner1141c0@@QEAAPEAUNode1141c0@@AEB_K@Z
#include "Owner1141c0.h"

// Finds the first entry of the shared tree whose key is not below the given one.
// guess: a member function, as its first argument is not used.
Iterator1141c0 Owner1141c0::Function1141c0(const std::uint64_t& a_key)
{
    Node1141c0* node = g_tree369ad38;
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
    return Iterator1141c0(node);
}

// Finds the same entry and gives its node.
// guess: a member function, as its first argument is not used.
Node1141c0* Owner1141c0::Function1156c0(const std::uint64_t& a_key)
{
    Node1141c0* node = g_tree369ad38;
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

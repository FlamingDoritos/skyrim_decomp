// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1286b0 Owner1286b0::Function1286b0
// CI hash: 0x1286b0 ?Function1286b0@Owner1286b0@@QEAA?AUIterator1286b0@@AEB_K@Z
#include "Owner1286b0.h"

// Finds the first entry whose key is not below the given one.
Iterator1286b0 Owner1286b0::Function1286b0(const std::uint64_t& a_key)
{
    Node1286b0* node = unk00;
    Node1286b0* next = node->unk08;
    while (!next->unk19) {
        if (next->unk20 < a_key) {
            next = next->unk10;
        }
        else {
            node = next;
            next = next->unk00;
        }
    }
    return Iterator1286b0(node);
}

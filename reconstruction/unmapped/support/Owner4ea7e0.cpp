// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4ea7e0 Owner4ea7e0::Function4ea7e0
// CI hash: 0x4ea7e0 ?Function4ea7e0@Owner4ea7e0@@QEAAXPEAUNode4ea7e0@@@Z
#include "Owner4ea7e0.h"

// Takes a node out of its list.
void Owner4ea7e0::Function4ea7e0(Node4ea7e0* a_node)
{
    if (a_node->unk50) {
        *a_node->unk50 = a_node->unk58;
    }
    if (a_node->unk58) {
        a_node->unk58->unk50 = a_node->unk50;
    }
    a_node->unk50 = nullptr;
    a_node->unk58 = nullptr;
}

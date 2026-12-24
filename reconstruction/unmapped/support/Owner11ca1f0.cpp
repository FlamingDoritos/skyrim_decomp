// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11ca1f0 Owner11ca1f0::Function11ca1f0
// CI hash: 0x11ca1f0 ?Function11ca1f0@Owner11ca1f0@@QEAAXPEAUNode11ca1f0@@@Z
#include "Owner11ca1f0.h"

// Takes a node out of its list.
void Owner11ca1f0::Function11ca1f0(Node11ca1f0* a_node)
{
    if (a_node->unk28) {
        *a_node->unk28 = a_node->unk30;
    }
    if (a_node->unk30) {
        a_node->unk30->unk28 = a_node->unk28;
    }
    a_node->unk28 = nullptr;
    a_node->unk30 = nullptr;
}

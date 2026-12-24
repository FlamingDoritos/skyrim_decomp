// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4ecd10 Owner4ecd10::Function4ecd10
// CI hash: 0x4ecd10 ?Function4ecd10@Owner4ecd10@@QEAAXPEAUNode4ecd10@@@Z
#include "Owner4ecd10.h"

// Takes a node out of its list.
void Owner4ecd10::Function4ecd10(Node4ecd10* a_node)
{
    if (a_node->unk40) {
        *a_node->unk40 = a_node->unk48;
    }
    if (a_node->unk48) {
        a_node->unk48->unk40 = a_node->unk40;
    }
    a_node->unk40 = nullptr;
    a_node->unk48 = nullptr;
}

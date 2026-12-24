// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4e6990 Owner4e6990::Function4e6990
// CI hash: 0x4e6990 ?Function4e6990@Owner4e6990@@QEAAXPEAUNode4e6990@@@Z
#include "Owner4e6990.h"

// Takes a node out of its list.
void Owner4e6990::Function4e6990(Node4e6990* a_node)
{
    if (a_node->unk48) {
        *a_node->unk48 = a_node->unk50;
    }
    if (a_node->unk50) {
        a_node->unk50->unk48 = a_node->unk48;
    }
    a_node->unk48 = nullptr;
    a_node->unk50 = nullptr;
}

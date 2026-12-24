// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12cc340 Owner12cc340::Function12cc340
// CI hash: 0x12cc340 ?Function12cc340@Owner12cc340@@QEBA_NPEBD@Z
#include "Owner12cc340.h"

#include <cstring>

// Checks whether the list has the name.
bool Owner12cc340::Function12cc340(const char* a_name) const
{
    const Node12cc340* node = unk28;
    if (node) {
        do {
            if (std::strcmp(node->GetName(), a_name) == 0) {
                break;
            }
            node = node->unk18;
        } while (node);
        return node != nullptr;
    }
    return false;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x418620 Owner418620::Function418620
// CI hash: 0x418620 ?Function418620@Owner418620@@QEAAXXZ
#include "Owner418620.h"

// Cuts the object off from its owner and lets it go.
void Owner418620::Function418620()
{
    if (!unk00) {
        return;
    }
    unk00->unk30 = nullptr;
    Object418620* object = unk00;
    if (object) {
        unk00 = nullptr;
        object->Release();
    }
}

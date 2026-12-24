// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x160bd80 Owner160bd80::Function160bd80
// CI hash: 0x160bd80 ?Function160bd80@Owner160bd80@@QEBAPEBDXZ
#include "Owner160bd80.h"

// Gives the text of its last item, or an empty one.
const char* Owner160bd80::Function160bd80() const
{
    if (unk00 == 0) {
        return unk28[unk28.size() - 1]->unk58.c_str();
    }
    return g_text1b58020;
}

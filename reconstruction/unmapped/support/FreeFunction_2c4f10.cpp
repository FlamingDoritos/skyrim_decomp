// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2c4f10 Function2c4f10
// CI hash: 0x2c4f10 ?Function2c4f10@@YAXPEBX@Z
#include "FreeFunction_2c4f10.h"

// Forgets the object in the two places that may name it.
// // NOTE: the first pointer is written in any case, also when it stays the same.
void Function2c4f10(const void* a_object)
{
    if (a_object) {
        g_object31def38 = a_object == g_object31def38 ? nullptr : g_object31def38;
        if (g_shared21a05e8->unk118 == a_object) {
            g_shared21a05e8->unk118 = nullptr;
        }
    }
}

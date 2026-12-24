// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x218680 Owner218680::Function218680
// CI hash: 0x218680 ?Function218680@Owner218680@@QEAAPEAXPEBX@Z
// 0x2186f0 Owner218680::Function2186f0
// CI hash: 0x2186f0 ?Function2186f0@Owner218680@@QEAAPEAUEntry218680@@PEBX@Z
#include "Owner218680.h"

// Finds an entry by its second pointer and gives the first one.
void* Owner218680::Function218680(const void* a_key)
{
    if (a_key) {
        for (std::int32_t i = 0; i < kEntries218680; ++i) {
            if (unk10[i].unk20 == a_key) {
                return unk10[i].unk00;
            }
        }
    }
    return nullptr;
}

// Finds an entry by its first pointer.
Entry218680* Owner218680::Function2186f0(const void* a_key)
{
    if (a_key) {
        for (std::int32_t i = 0; i < kEntries218680; ++i) {
            if (unk10[i].unk00 == a_key) {
                return &unk10[i];
            }
        }
    }
    return nullptr;
}

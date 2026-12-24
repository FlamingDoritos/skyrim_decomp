// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xee7a70 Owneree7a70::Functionee7a70
// CI hash: 0xee7a70 ?Functionee7a70@Owneree7a70@@QEBAHAEBQEBX@Z
#include "Owneree7a70.h"

// Gives the index of the item in its table, or -1.
std::int32_t Owneree7a70::Functionee7a70(const void* const& a_item) const
{
    const void* const item = a_item;
    if (item) {
        for (std::uint32_t i = 0; i < unk28C; ++i) {
            if (item == unk280[i]) {
                return i;
            }
        }
    }
    return -1;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xcbf220 Ownercbf220::Functioncbf220
// CI hash: 0xcbf220 ?Functioncbf220@Ownercbf220@@QEBA_JXZ
#include "Ownercbf220.h"

// Gives the first place whose number is not -1, or the place after the last one.
// guess: such a place is in use.
std::int64_t Ownercbf220::Functioncbf220() const
{
    std::int32_t index = 0;
    while (index <= unk0C && unk00[index].unk00 == -1) {
        ++index;
    }
    return index;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x13c900 Owner13c900::Function13c900
// CI hash: 0x13c900 ?Function13c900@Owner13c900@@QEAA_NPEBE0@Z
#include "Owner13c900.h"

// Marks every value that occurs in the range.
bool Owner13c900::Function13c900(const std::uint8_t* a_first, const std::uint8_t* a_last)
{
    for (; a_first != a_last; ++a_first) {
        unk00[*a_first] = true;
    }
    return true;
}

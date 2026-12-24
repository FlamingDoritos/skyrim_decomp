// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3b2b50 Owner3b2b50::Function3b2b50
// CI hash: 0x3b2b50 ?Function3b2b50@Owner3b2b50@@QEAAXHE@Z
#include "Owner3b2b50.h"

// Sets the value for the key; the first 18 keys share one table.
void Owner3b2b50::Function3b2b50(std::int32_t a_key, std::uint8_t a_value)
{
    if (static_cast<std::uint32_t>(a_key - 6) <= 17) {
        unk56[a_key - 6] = a_value;
    }
    else if (static_cast<std::uint32_t>(a_key - 24) <= 2) {
        switch (a_key) {
        case 24:
            unk70 = a_value;
            break;
        case 25:
            unk71 = a_value;
            break;
        case 26:
            unk72 = a_value;
            break;
        }
    }
}

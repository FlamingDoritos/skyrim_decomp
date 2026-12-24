// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x118fe30 Owner118fe30::Function118fe30
// CI hash: 0x118fe30 ?Function118fe30@Owner118fe30@@QEAAXPEAXIH@Z
#include "Owner118fe30.h"

// Keeps the values and sets the number for the kind.
void Owner118fe30::Function118fe30(void* a_object, std::uint32_t a_value, std::int32_t a_kind)
{
    unk20 = a_object;
    unk38 = a_value;
    unk61 = false;
    switch (a_kind) {
    case 0:
        unk30 = 0;
        break;
    case 1:
        unk30 = 57;
        break;
    case 2:
        unk30 = 42;
        break;
    }
}

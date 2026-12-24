// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1427fd0 Owner1427fd0::Owner1427fd0
// CI hash: 0x1427fd0 ??0Owner1427fd0@@QEAA@$$QEAV0@@Z
#include "Owner1427fd0.h"

// Takes the object of another one over.
Owner1427fd0::Owner1427fd0(Owner1427fd0&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk08 = nullptr;
    a_other.Reset();
}

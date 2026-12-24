// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x13d1b0 Owner13d1b0::Owner13d1b0
// CI hash: 0x13d1b0 ??0Owner13d1b0@@QEAA@$$QEAV0@@Z
#include "Owner13d1b0.h"

// Takes the three pointers over from the other one.
// guess: a vector.
Owner13d1b0::Owner13d1b0(Owner13d1b0&& a_other) :
    unk00(nullptr),
    unk08(nullptr),
    unk10(nullptr)
{
    unk00 = a_other.unk00;
    unk08 = a_other.unk08;
    unk10 = a_other.unk10;
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
    a_other.unk10 = nullptr;
}

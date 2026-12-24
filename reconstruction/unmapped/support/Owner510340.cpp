// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x510340 Owner510340::Owner510340
// CI hash: 0x510340 ??0Owner510340@@QEAA@$$QEAV0@@Z
#include "Owner510340.h"

// Takes the members over from the other one.
Owner510340::Owner510340(Owner510340&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08),
    unk0C(a_other.unk0C),
    unk10(std::move(a_other.unk10)),
    unk18(std::move(a_other.unk18))
{
}

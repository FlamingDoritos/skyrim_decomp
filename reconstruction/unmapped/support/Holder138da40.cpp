// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x138da40 Holder138da40::Holder138da40
// CI hash: 0x138da40 ??0Holder138da40@@QEAA@$$QEAUShared138da40@@@Z
#include "Holder138da40.h"

// Takes the object over from the other pointer.
Holder138da40::Holder138da40(Shared138da40&& a_object) :
    Base138da40(std::move(a_object))
{
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x138da80 Holder138da80::Holder138da80
// CI hash: 0x138da80 ??0Holder138da80@@QEAA@$$QEAUShared138da80@@@Z
#include "Holder138da80.h"

// Takes the object over from the other pointer.
Holder138da80::Holder138da80(Shared138da80&& a_object) :
    Base138da80(std::move(a_object))
{
}

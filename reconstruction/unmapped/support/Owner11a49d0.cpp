// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11a49d0 Owner11a49d0::Function11a49d0
// CI hash: 0x11a49d0 ?Function11a49d0@Owner11a49d0@@QEAAXAEBUHolder11a49d0@@@Z
#include "Owner11a49d0.h"

// Takes the link out of its list and hands it to the shared object.
// guess: this frees it.
// guess: a member function, as its first argument is not used.
void Owner11a49d0::Function11a49d0(const Holder11a49d0& a_holder)
{
    Link11a49d0* const link = a_holder.unk08;
    link->unk00->unk08 = link->unk08;
    link->unk08->unk00 = link->unk00;
    link->unk00 = nullptr;
    link->unk08 = nullptr;
    g_heap3275ae0->Unk_0C(link);
}

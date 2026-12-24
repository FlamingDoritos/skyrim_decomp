// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11a3ce0 Item11a3ce0::Item11a3ce0
// CI hash: 0x11a3ce0 ??0Item11a3ce0@@QEAA@PEAXPEAULink11a3ce0@@0I0@Z
#include "Item11a3ce0.h"

// Puts itself into the list in front of the other link and keeps the values.
// guess: one argument is not used; it is there because the later ones are.
Item11a3ce0::Item11a3ce0(void* a_unused, Link11a3ce0* a_next, void* a_first, std::uint32_t a_second, void* a_third)
{
    unk08 = a_next->unk08;
    unk00 = a_next;
    a_next->unk08->unk00 = this;
    a_next->unk08 = this;
    unk20 = a_second;
    unk10 = a_third;
    unk18 = a_first;
}

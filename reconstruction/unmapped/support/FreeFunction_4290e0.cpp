// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4290e0 Function4290e0
// CI hash: 0x4290e0 ?Function4290e0@@YAX_N@Z
#include "FreeFunction_4290e0.h"

// Adds the group twice when it is on, else once.
void Function4290e0(bool a_on)
{
    g_switch31e1180->Function42d4a0(a_on);
    Manager4290e0* const manager = g_manager31e1178;
    Group4290e0* group = &manager->unk0D0;
    if (a_on) {
        for (std::size_t i = 0; i < 2; ++i) {
            manager->unk0D0.unk128.Function429970(group);
        }
    } else {
        group->unk128.Function429970(group);
    }
}

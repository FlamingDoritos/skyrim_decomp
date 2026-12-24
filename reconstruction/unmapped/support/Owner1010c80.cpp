// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1010c80 Owner1010c80::Function1010c80
// CI hash: 0x1010c80 ?Function1010c80@Owner1010c80@@QEAA_NAEAPEAX@Z
#include "Owner1010c80.h"

// Gives the object of the next entry; six entries are used in turn.
// guess: a member function, as its first argument is not used.
bool Owner1010c80::Function1010c80(void*& a_result)
{
    a_result = g_entries3334790[(g_current3331a84 + 1) % 6].unk00;
    return true;
}

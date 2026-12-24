// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x14ebf40 Function14ebf40
// CI hash: 0x14ebf40 ?Function14ebf40@@YAXXZ
#include "FreeFunction_14ebf40.h"

// Sets the shared distance for the current mode, and its square.
void Function14ebf40()
{
    g_distance34869a8 = g_flag20d68f4 ? g_setting20d9030.unk08_number : g_setting20d9450.unk08_number;
    g_square34869ac = g_distance34869a8 * g_distance34869a8;
}

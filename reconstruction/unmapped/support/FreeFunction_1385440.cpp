// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1385440 Function1385440
// CI hash: 0x1385440 ?Function1385440@@YAPEBDH_N@Z
#include "FreeFunction_1385440.h"

// Gives one of four shared names, or an empty text.
const char* Function1385440(std::int32_t a_kind, bool a_other)
{
    switch (a_kind) {
    case 0:
        return a_other ? g_name20d6020 : g_name20d6018;
    case 1:
        return a_other ? g_name20d6030 : g_name20d6028;
    default:
        return g_text1b58020;
    }
}

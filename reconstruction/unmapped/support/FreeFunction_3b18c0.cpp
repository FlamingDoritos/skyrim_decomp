// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3b1c60 Function3b1c60
// CI hash: 0x3b1c60 ?Function3b1c60@@YAPEBDH@Z
#include "FreeFunction_3b18c0.h"

// Gives the name of the kind; two shared texts stand for no kind and for a wrong one.
const char* Function3b1c60(std::int32_t a_kind)
{
    if (a_kind == kNone3b18c0) {
        return g_text17e3be0;
    }
    if (static_cast<std::uint32_t>(a_kind) <= 183) {
        return g_entries209a6c0[a_kind].unk00;
    }
    return g_text185b240;
}

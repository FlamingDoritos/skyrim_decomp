// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1d7df0 Function1d7df0
// CI hash: 0x1d7df0 ?Function1d7df0@@YA_NI@Z
#include "FreeFunction_1d7df0.h"

// Tells whether the type is one of six; each is the text IDL and a letter, read as a number.
bool Function1d7df0(std::uint32_t a_type)
{
    return a_type == 'FLDI' || a_type == 'ALDI' || a_type == 'BLDI' || a_type == 'CLDI' || a_type == 'NLDI' || a_type == 'TLDI';
}

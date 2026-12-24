// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10f8f0 Owner10f8f0::Function10f8f0
// CI hash: 0x10f8f0 ?Function10f8f0@Owner10f8f0@@QEAAXIPEAXAEBQEBD@Z
// 0x10f920 Owner10f8f0::Function10f920
// CI hash: 0x10f920 ?Function10f920@Owner10f8f0@@QEAAXIPEAXAEBQEBD@Z
#include "Owner10f8f0.h"

// Starts one entry of the first table with a text.
// guess: one argument is not used; it is there because the later ones are.
void Owner10f8f0::Function10f8f0(std::uint32_t a_index, void* a_unused, const char* const& a_text)
{
    Text10f8f0& text = unk00[a_index];
    text.unk00 = nullptr;
    text.unk08 = 0;
    text.Function10d710(a_text ? a_text : g_text1b58020, 0);
}

// Starts one entry of the second table with a text.
// guess: one argument is not used; it is there because the later ones are.
void Owner10f8f0::Function10f920(std::uint32_t a_index, void* a_unused, const char* const& a_text)
{
    Text10f8f0& text = unk08[a_index];
    text.unk00 = nullptr;
    text.unk08 = 0;
    text.Function10d710(a_text ? a_text : g_text1b58020, 0);
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1791420 Owner1791420::g_pointers3210e40 (teardown)
// CI hash: 0x1791420 ??__F?g_pointers3210e40@Owner1791420@@2V?$vector@PEAXV?$allocator@PEAX@std@@@std@@A@@YAXXZ
#include "Owner1791420.h"

// Frees the list when the program ends.
std::vector<void*> Owner1791420::g_pointers3210e40;

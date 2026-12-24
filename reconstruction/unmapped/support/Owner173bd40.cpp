// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x173bd40 Owner173bd40::g_pointers369adc8 (teardown)
// CI hash: 0x173bd40 ??__F?g_pointers369adc8@Owner173bd40@@2V?$vector@PEAXV?$allocator@PEAX@std@@@std@@A@@YAXXZ
#include "Owner173bd40.h"

// Frees the list when the program ends.
std::vector<void*> Owner173bd40::g_pointers369adc8;

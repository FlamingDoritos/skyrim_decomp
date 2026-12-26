// Source exposure: mixed (this project's unit for 0x12c3220; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x133be20 Counted_133be20::DestroyContent
// CI hash: 0x133be20 ?DestroyContent@Counted_133be20@@QEAAXXZ
#include "Counted_133be20.h"

// guess: destroys the object that is shared; the owners are counted beside it.
void Counted_133be20::DestroyContent() noexcept
{
    content.~Content_133be20();
}

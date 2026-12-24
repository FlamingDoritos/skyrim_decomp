// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x91e660 Owner91e660::Function91e660
// CI hash: 0x91e660 ?Function91e660@Owner91e660@@QEAAIAEBI@Z
#include "Owner91e660.h"

#include <new>

// Adds an item and gives its place.
std::uint32_t Owner91e660::Function91e660(const std::uint32_t& a_item)
{
    const Functor91e660<SmallStorage91e660<12>> functor(&unk00);
    const std::uint32_t index = unk18.Functionce0a20(functor, unk00.GetCapacity(), sizeof(a_item));
    if (index != 0xFFFFFFFF) {
        new (&unk00.GetItems()[index]) std::uint32_t(a_item);
    }
    return index;
}

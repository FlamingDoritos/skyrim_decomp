// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1245450 Owner1245450::Function1245450
// CI hash: 0x1245450 ?Function1245450@Owner1245450@@QEAAIAEBI@Z
#include "Owner1245450.h"

#include <new>

// Adds an item and gives its place.
std::uint32_t Owner1245450::Function1245450(const std::uint32_t& a_item)
{
    const Functor1245450<SmallStorage1245450<4>> functor(&unk00);
    const std::uint32_t index = unk10.Functionce0a20(functor, unk00.GetCapacity(), sizeof(a_item));
    if (index != 0xFFFFFFFF) {
        new (&unk00.GetItems()[index]) std::uint32_t(a_item);
    }
    return index;
}

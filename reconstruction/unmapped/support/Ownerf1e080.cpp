// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf1e080 Ownerf1e080::Functionf1e080
// CI hash: 0xf1e080 ?Functionf1e080@Ownerf1e080@@QEAAXIII@Z
#include "Ownerf1e080.h"

// Sets the values of one entry and marks the change.
void Ownerf1e080::Functionf1e080(std::uint32_t a_index, std::uint32_t a_first, std::uint32_t a_second)
{
    unk138[a_index].unk00 = a_first;
    unk138[a_index].unk04 = a_second;
    unk138[a_index].unk0C = a_second;
    unk148 = true;
}

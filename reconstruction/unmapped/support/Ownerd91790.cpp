// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xd91790 Ownerd91790::Functiond91790
// CI hash: 0xd91790 ?Functiond91790@Ownerd91790@@QEBAPEBUEntryd91790@@PEBU2@@Z
#include "Ownerd91790.h"

// Gives the next entry of the table when it has the same second value.
const Entryd91790* Ownerd91790::Functiond91790(const Entryd91790* a_entry) const
{
    const std::uint64_t index = a_entry - unk18;
    if (index + 1 < unk20 && unk18[index + 1].unk04 == a_entry->unk04) {
        return &unk18[index + 1];
    }
    return nullptr;
}

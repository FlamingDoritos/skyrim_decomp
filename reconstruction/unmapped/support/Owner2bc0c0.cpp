// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2bc0c0 Owner2bc0c0::Function2bc0c0
// CI hash: 0x2bc0c0 ?Function2bc0c0@Owner2bc0c0@@QEBAMXZ
// 0x2bcbb0 Owner2bc0c0::Function2bcbb0
// CI hash: 0x2bcbb0 ?Function2bcbb0@Owner2bc0c0@@QEBAPEBXXZ
#include "Owner2bc0c0.h"

// guess: gives one light value of its own or of its template.
float Owner2bc0c0::Function2bc0c0() const
{
    if ((unk40 & 1) && unk68) {
        if ((unk68->unk58 & 0x40) && unk138) {
            return unk138->Function295760();
        }
        return unk68->unk1C;
    }
    return 1.0F;
}

// guess: gives a block of light values of its own or of its template.
const void* Owner2bc0c0::Function2bcbb0() const
{
    if ((unk40 & 1) && unk68) {
        if ((unk68->unk58 & 1) && unk138) {
            return unk138->unk80;
        }
        return unk68->unk28;
    }
    return nullptr;
}

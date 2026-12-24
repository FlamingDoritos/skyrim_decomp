// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x124fb60 Owner124fb60::Function124fb60
// CI hash: 0x124fb60 ?Function124fb60@Owner124fb60@@QEAA_NAEBUContact124fb60@@@Z
#include "Owner124fb60.h"

// guess: tells whether the pair of bodies is to be left out.
// guess: a member function, as its first argument is not used.
bool Owner124fb60::Function124fb60(const Contact124fb60& a_contact)
{
    const Body124fb60* const first = a_contact.unk00;
    const std::uint8_t firstMode = first->unk02;
    if (!firstMode && first->unk06) {
        return true;
    }
    const Body124fb60* const second = a_contact.unk08;
    const std::uint8_t secondMode = second->unk02;
    if (!secondMode && second->unk06) {
        return true;
    }
    return firstMode && secondMode && a_contact.unk18 != 1;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf7a110 Ownerf7a110::Functionf7a110
// CI hash: 0xf7a110 ?Functionf7a110@Ownerf7a110@@QEBAMG@Z
// 0xf7a150 Ownerf7a110::Functionf7a150
// CI hash: 0xf7a150 ?Functionf7a150@Ownerf7a110@@QEBAMG@Z
#include "Ownerf7a110.h"

#include <cfloat>

// guess: gives the time of one of the three keys.
float Ownerf7a110::Functionf7a110(std::uint16_t a_index) const
{
    switch (a_index) {
    case 0:
        return unk60;
    case 1:
        return unk68;
    case 2:
        return unk70;
    default:
        return FLT_MAX;
    }
}

// guess: gives the value of one of the three keys.
float Ownerf7a110::Functionf7a150(std::uint16_t a_index) const
{
    switch (a_index) {
    case 0:
        return unk64;
    case 1:
        return unk6C;
    case 2:
        return unk74;
    default:
        return FLT_MAX;
    }
}

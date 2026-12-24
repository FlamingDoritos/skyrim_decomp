// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xa840d0 Ownera840d0::Functiona840d0
// CI hash: 0xa840d0 ?Functiona840d0@Ownera840d0@@QEBA?AUResulta840d0@@XZ
// 0xa84100 Ownera840d0::Functiona84100
// CI hash: 0xa84100 ?Functiona84100@Ownera840d0@@QEBA?AUResulta840d0@@XZ
#include "Ownera840d0.h"

// Gives the pointer that its value names; the flag tells that there is none.
Resulta840d0 Ownera840d0::Functiona840d0() const
{
    if (unk08 >= 6 && unk08 <= 7 && unk00) {
        return Resulta840d0(*unk00, false);
    }
    return Resulta840d0(nullptr, true);
}

// Does the same as the function before it.
Resulta840d0 Ownera840d0::Functiona84100() const
{
    if (unk08 >= 6 && unk08 <= 7 && unk00) {
        return Resulta840d0(*unk00, false);
    }
    return Resulta840d0(nullptr, true);
}

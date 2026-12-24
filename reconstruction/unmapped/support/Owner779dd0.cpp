// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x779dd0 Owner779dd0::Function779dd0
// CI hash: 0x779dd0 ?Function779dd0@Owner779dd0@@QEAAPEAUPart779dd0@@I@Z
#include "Owner779dd0.h"

// Gives a part of the reference with this number.
// guess: 0x3E is the kind of a reference.
Part779dd0* Owner779dd0::Function779dd0(std::uint32_t a_id)
{
    Part779dd0* part = nullptr;
    Form779dd0* const form = Function1e5860(a_id);
    if (form && form->unk1A == 0x3E) {
        Pointer779dd0 reference(static_cast<Reference779dd0*>(form));
        part = &reference.unk00->unkC0;
    }
    return part;
}

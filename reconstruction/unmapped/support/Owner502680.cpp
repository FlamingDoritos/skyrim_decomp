// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x502680 Owner502680::Function502680
// CI hash: 0x502680 ?Function502680@Owner502680@@QEBAXAEAUVector502680@@@Z
#include "Owner502680.h"

// guess: gives the place of the object; an actor is asked for it in another way.
void Owner502680::Function502680(Vector502680& a_position) const
{
    const Form502680* form = unk00;
    if (!form) {
        return;
    }
    const Form502680* actor = form->unk1A == kActorType502680 ? form : nullptr;
    if (actor) {
        actor->unkC0.Function11d6040(a_position);
        return;
    }
    a_position = form->unk48;
}

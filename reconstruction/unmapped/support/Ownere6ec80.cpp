// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xe6ec80 Ownere6ec80::Functione6ec80
// CI hash: 0xe6ec80 ?Functione6ec80@Ownere6ec80@@QEAAHXZ
#include "Ownere6ec80.h"

// Asks the state under its lock.
int Ownere6ec80::Functione6ec80()
{
    int result = 0;
    if (Statee6ec80* const state = unk58) {
        const Guarde6ec80 guard(state->unkEB0);
        result = state->unk090.Functione9ee40();
    }
    return result;
}

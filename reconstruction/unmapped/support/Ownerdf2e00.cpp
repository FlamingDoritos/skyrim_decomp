// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xdf2e00 Ownerdf2e00::Functiondf2e00
// CI hash: 0xdf2e00 ?Functiondf2e00@Ownerdf2e00@@QEAA_NPEBDPEAX1I@Z
#include "Ownerdf2e00.h"

// Passes the call on with its own flags added, when the name and the object are there.
bool Ownerdf2e00::Functiondf2e00(const char* a_name, void* a_second, void* a_third, std::uint32_t a_flags)
{
    if (!a_name || !*a_name || !a_second || !unk08) {
        return false;
    }
    return unk08->Functiondf5750(a_name, a_second, a_third, a_flags | unk18);
}

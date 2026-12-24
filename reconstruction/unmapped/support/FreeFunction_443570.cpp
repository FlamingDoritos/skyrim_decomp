// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x443570 Function443570
// CI hash: 0x443570 ?Function443570@@YAXHI_N@Z
#include "FreeFunction_443570.h"

// guess: sets or clears flags of one actor value.
void Function443570(std::int32_t a_index, std::uint32_t a_flags, bool a_on)
{
    if (static_cast<std::uint32_t>(a_index) <= 163) {
        Info443570* const info = g_list219dec8->unk08[a_index];
        if (info) {
            if (a_on) {
                info->unk60 |= a_flags;
            }
            else {
                info->unk60 &= ~a_flags;
            }
        }
    }
}

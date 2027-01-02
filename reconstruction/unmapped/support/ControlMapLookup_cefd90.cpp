// Source exposure: mixed (the pinned image listing; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcefd90 ControlMap::FindButtonName
// CI hash: 0xcefd90 ?FindButtonName@ControlMap@@QEBA_NAEBUControlMapName@@HAEAU2@@Z
// kContextCount, found, mapping: GUESS(low)
// Adapted bodies: none
#include "ControlMapLookup_cefd90.h"

bool ControlMap::FindButtonName(const ControlMapName& eventName, int device, ControlMapName& buttonName) const
{
    constexpr std::uint32_t kContextCount = 18;
    ControlMapMapping       mapping;
    bool                    found = false;
    for (std::uint32_t i = 0; !found && i < kContextCount; ++i) {
        // The cast is needed because a context is asked for by an int.
        found = ControlMapFindMapping(GetContext(static_cast<int>(i)), device, eventName, mapping) && ControlMapLookup::HasKey(mapping);
    }
    if (found) {
        // The cast is needed because the two headers name the game's string class differently.
        g_inputDeviceManager3204b30->GetButtonNameFromID(device, mapping.key, reinterpret_cast<BSFixedString&>(buttonName));
    }
    return found;
}

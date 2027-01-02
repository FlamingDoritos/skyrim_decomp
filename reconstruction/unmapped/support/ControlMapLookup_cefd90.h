// Source exposure: mixed (the pinned image listing; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_inputDeviceManager3204b30: GUESS(low); as in the merged KeyMappingCollector_9a8880.h
// ControlMapLookup, HasKey, kNoKey, mapping: GUESS(low)
#pragma once

#include <cstdint>

#include "ControlMap_cefed0.h"
#include "bsinput/BSInputDeviceManager_cf96c0.h"

extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // data at 0x3204b30

// What ControlMap::FindButtonName asks about a binding.
struct ControlMapLookup
{
    // An event without a key has 0xFF in the low byte; so have the -1 of a new binding and the value of an unbound one in ControlMap::RefreshLinkedMappings.
    static bool HasKey(const ControlMapMapping& mapping)
    {
        constexpr std::uint8_t kNoKey = 0xFF;
        return static_cast<std::uint8_t>(mapping.key) != kNoKey;
    }
};

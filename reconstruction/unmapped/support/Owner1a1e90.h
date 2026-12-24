// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1a1e90: GUESS(low) STANDIN
// g_setting2077748, g_setting2077760, Function1a1e90, Function1a1ed0, unk00, unkC8, unkD0, unk08_whole, count, i: GUESS(low)
#pragma once

#include "FreeFunction_14ebf40.h"

#include <cstdint>

extern SettingT<INISettingCollection> g_setting2077748;
extern SettingT<INISettingCollection> g_setting2077760;

class Owner1a1e90
{
public:
    std::int32_t Function1a1e90() const;
    std::int32_t Function1a1ed0() const;

    std::uint8_t unk00[0xC8];  // 00
    void** unkC8;  // C8
    void** unkD0;  // D0
};

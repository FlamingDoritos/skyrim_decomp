// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object686070: GUESS(low) STANDIN
// g_object31df300, unk00, unk8D0, unk8D4, unk8DC, g_object3230778, g_setting20aa158, Function686070, a_object, unk08_number: GUESS(low)
#pragma once

#include "FreeFunction_14ebf40.h"

#include <cstdint>

extern const void* g_object31df300;

class Object686070
{
public:
    std::uint8_t unk00[0x8D0];  // 00
    std::uint32_t unk8D0;  // 8D0
    std::uint8_t unk8D4[0x8];  // 8D4
    float unk8DC;  // 8DC
};

extern Object686070* g_object3230778;
extern SettingT<GameSettingCollection> g_setting20aa158;

bool Function686070(const void* a_object);

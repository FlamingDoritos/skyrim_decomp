// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Setting, SettingT, INISettingCollection, INIPrefSettingCollection, GameSettingCollection: EXE_RTTI STANDIN; partial
// unk08_whole, unk08_number, unk10, g_flag20d68f4, g_setting20d9030, g_setting20d9450, g_distance34869a8, g_square34869ac, Function14ebf40, Collection: GUESS(low)
#pragma once

#include <cstdint>

class INISettingCollection;
class INIPrefSettingCollection;
class GameSettingCollection;

// A value that can be set from a file or by the game data.
class Setting
{
public:
    virtual ~Setting();  // 00

    union
    {
        std::int32_t unk08_whole;
        float unk08_number;
    };  // 08
    const char* unk10;  // 10; its name
};

template <class Collection>
class SettingT : public Setting
{
};

extern bool g_flag20d68f4;
extern SettingT<INIPrefSettingCollection> g_setting20d9030;
extern SettingT<INIPrefSettingCollection> g_setting20d9450;
extern float g_distance34869a8;
extern float g_square34869ac;

void Function14ebf40();

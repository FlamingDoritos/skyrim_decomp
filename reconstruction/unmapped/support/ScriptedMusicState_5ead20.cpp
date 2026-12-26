// Source exposure: mixed (this project's unit for 0x5ea2e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x5ead20 TESAudio::ScriptedMusicState_5ead20::~ScriptedMusicState_5ead20
// CI hash: 0x5ead20 ??1ScriptedMusicState_5ead20@TESAudio@@UEAA@XZ
#include "ScriptedMusicState_5ead20.h"

// Forgets the music types.
TESAudio::ScriptedMusicState_5ead20::~ScriptedMusicState_5ead20()
{
    activeMusic.clear();
}

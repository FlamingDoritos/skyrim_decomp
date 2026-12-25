// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through BSTArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d4030 EffectCollector_5d4030::~EffectCollector_5d4030
// CI hash: 0x5d4030 ??1EffectCollector_5d4030@@UEAA@XZ
// 0x5d4120 EffectCollector_5d4120::~EffectCollector_5d4120
// Adapted bodies: none.
#include "EffectCollector_5d4030.h"

// Emission helpers, not compared (docs/declaration-kit.md): a constructor makes the compiler emit the destructor, which is
// the one the compiler writes itself. It frees the array.
EffectCollector_5d4030::EffectCollector_5d4030()
{
}

// The same for the second visitor.
EffectCollector_5d4120::EffectCollector_5d4120()
{
}

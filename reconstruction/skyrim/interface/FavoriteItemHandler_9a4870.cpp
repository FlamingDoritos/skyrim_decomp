// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through BSTArray.h and BSTEventSink.h).
// Code origin: original reconstruction from the pinned image listing; the classes are those of the merged FavoriteItemHandler_9a34a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9a4870 FavoriteItemHandler<MagicItem, SpellAttack::Event>::~FavoriteItemHandler
// CI hash: 0x9a4870 ??1?$FavoriteItemHandler@VMagicItem@@UEvent@SpellAttack@@@@UEAA@XZ
// 0x9a48d0 FavoriteItemHandler<TESObjectWEAP, WeaponAttack::Event>::~FavoriteItemHandler
// CI hash: 0x9a48d0 ??1?$FavoriteItemHandler@VTESObjectWEAP@@UEvent@WeaponAttack@@@@UEAA@XZ
// 0x9a4930 FavoriteItemHandler<TESShout, ShoutAttack::Event>::~FavoriteItemHandler
// CI hash: 0x9a4930 ??1?$FavoriteItemHandler@VTESShout@@UEvent@ShoutAttack@@@@UEAA@XZ
// Adapted bodies: none.
#include "FavoriteItemHandler_9a4870.h"

// Emission helper, not compared (docs/declaration-kit.md): a constructor makes the compiler emit the destructor, which is
// the one the compiler writes itself. It frees the array.
template <class Item, class Event>
FavoriteItemHandler<Item, Event>::FavoriteItemHandler()
{
}

template struct FavoriteItemHandler<MagicItem, SpellAttack::Event>;
template struct FavoriteItemHandler<TESObjectWEAP, WeaponAttack::Event>;
template struct FavoriteItemHandler<TESShout, ShoutAttack::Event>;

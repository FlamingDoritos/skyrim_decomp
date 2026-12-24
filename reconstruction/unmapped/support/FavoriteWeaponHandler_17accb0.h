// Source exposure: mixed (community declarations through the included shared header; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoriteWeaponHandler, FavoriteItemHandler, BSTEventSink, WeaponAttack, TESObjectWEAP, Event: EXE_RTTI STANDIN; partial
// unk08, Function73e450, g_object20bc698, T: GUESS(low)
#pragma once

#include "bscore/BSTArray.h"

class TESObjectWEAP;

struct WeaponAttack
{
    struct Event;
};

template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}  // 00
};

namespace
{
template <class T, class Event>
struct FavoriteItemHandler : public BSTEventSink<Event>
{
    BSTArray<T*> unk08;  // 08
};

struct FavoriteWeaponHandler : public FavoriteItemHandler<TESObjectWEAP, WeaponAttack::Event>
{
    FavoriteWeaponHandler() {}
    ~FavoriteWeaponHandler() { Function73e450(); }

    void Function73e450();  // callee at 0x73e450
};
}

extern FavoriteWeaponHandler g_object20bc698;

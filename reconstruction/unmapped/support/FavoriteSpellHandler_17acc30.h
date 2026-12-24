// Source exposure: mixed (community declarations through the included shared header; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoriteSpellHandler, FavoriteItemHandler, BSTEventSink, SpellAttack, MagicItem, Event: EXE_RTTI STANDIN; partial
// unk08, Function7ad400, g_object20bc6b8, T: GUESS(low)
#pragma once

#include "bscore/BSTArray.h"

class MagicItem;

struct SpellAttack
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

struct FavoriteSpellHandler : public FavoriteItemHandler<MagicItem, SpellAttack::Event>
{
    FavoriteSpellHandler() {}
    ~FavoriteSpellHandler() { Function7ad400(); }

    void Function7ad400();  // callee at 0x7ad400
};
}

extern FavoriteSpellHandler g_object20bc6b8;

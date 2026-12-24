// Source exposure: mixed (community declarations through the included shared header; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoriteShoutHandler, FavoriteItemHandler, BSTEventSink, ShoutAttack, TESShout, Event: EXE_RTTI STANDIN; partial
// unk08, Function73e4b0, g_object20bc6d8, T: GUESS(low)
#pragma once

#include "bscore/BSTArray.h"

class TESShout;

struct ShoutAttack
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

struct FavoriteShoutHandler : public FavoriteItemHandler<TESShout, ShoutAttack::Event>
{
    FavoriteShoutHandler() {}
    ~FavoriteShoutHandler() { Function73e4b0(); }

    void Function73e4b0();  // callee at 0x73e4b0
};
}

extern FavoriteShoutHandler g_object20bc6d8;

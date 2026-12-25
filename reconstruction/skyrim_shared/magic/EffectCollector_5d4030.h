// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through BSTArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget, MagicTarget::ForEachActiveEffectVisitor, ActiveEffect, BSContainer::ForEachResult: from MagicTarget_5d2ed0.h, labelled there
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through BSTArray.h
// EffectCollector_5d4030, EffectCollector_5d4120: GUESS(low) STANDIN; two visitors that keep an array; only their base is known by name
// effects: GUESS(low); what the array holds is not known, its elements are freed without a destructor call
#pragma once

#include "MagicTarget_5d2ed0.h"
#include "bscore/BSTArray.h"

class EffectCollector_5d4030 : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    EffectCollector_5d4030();
    BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;  // 01

    BSTArray<void*> effects;  // 08
};

class EffectCollector_5d4120 : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    EffectCollector_5d4120();
    BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;  // 01

    BSTArray<void*> effects;  // 08
};

// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the cited sibling file and the community headers; offsets from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FindExplosionFunctor with its constructor and its call operator follows the cited class (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_f_f4.cpp:269
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_f_f4.cpp:332
// FindExplosionFunctor, pExplosionBase, spOwner, spFoundExplosion, Explosion::hOwner, Explosion::hExplodedRef, Explosion::hCreatedRef, Explosion::GetExplosionBase: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Explosion, Explosion::GetOwner, EffectSetting, EffectSetting::explosion, BGSExplosion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ScriptedRefEffect, CheckTarget, a_args: from unmapped/support/ScriptedRefEffect_5dddc0.h, labelled there
// System3211948, g_system3211948: GUESS(low) STANDIN; the names of the merged bsmain/Main_65b1f0.h
// The merged unmapped/support/FreeFunction_5dd770.h has the walk for this functor by itself, with stand-ins for the classes.
// Explosion::GetCreatedRef, System3211948::explosions, a_handle, a_base, a_owner, unk00, unkA0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0980.h"
#include "skyrim_shared/actors/Actor_6ac260.h"
#include "unmapped/support/ScriptedRefEffect_5dddc0.h"

class BGSExplosion;

// A burst in the world.
class Explosion : public TESObjectREFR
{
public:
    // The form it was made from.
    BGSExplosion* GetExplosionBase() const;  // callee at 0x7e5160

    // The one who set it off.
    ObjectRefHandle GetOwner() const { return hOwner; }
    // The reference it left behind.
    ObjectRefHandle GetCreatedRef() const { return hCreatedRef; }

    std::uint8_t    unkA0[0x58];   // A0
    ObjectRefHandle hOwner;        // F8
    ObjectRefHandle hExplodedRef;  // FC
    ObjectRefHandle hCreatedRef;   // 100
};
static_assert(offsetof(Explosion, hOwner) == 0xF8, "Explosion::hOwner offset");
static_assert(offsetof(Explosion, hCreatedRef) == 0x100, "Explosion::hCreatedRef offset");

// The settings of a magic effect.
class EffectSetting
{
public:
    std::uint8_t  unk00[0xD0];  // 00
    BGSExplosion* explosion;    // D0
};
static_assert(offsetof(EffectSetting, explosion) == 0xD0, "EffectSetting::explosion offset");

// Looks for the explosion of a kind that somebody set off.
class FindExplosionFunctor
{
public:
    // Starts without a find.
    FindExplosionFunctor(BGSExplosion* a_base, TESObjectREFR* a_owner) : pExplosionBase(a_base), spOwner(a_owner) {}

    // Keeps the explosion when it is the one, and asks to stop then.
    BSContainer::ForEachResult operator()(BSPointerHandle<Explosion> a_handle)
    {
        BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Explosion>> explosion(a_handle);
        if (explosion && explosion->GetExplosionBase() == pExplosionBase &&
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>(explosion->GetOwner()).get() == spOwner.get()) {
            spFoundExplosion = explosion.get();
            result = BSContainer::ForEachResult::kStop;
        }
        return result;
    }

    BGSExplosion*            pExplosionBase;    // 00
    NiPointer<TESObjectREFR> spOwner;           // 08
    NiPointer<Explosion>     spFoundExplosion;  // 10
};

// Keeps the explosions that are going on.
class System3211948
{
public:
    std::uint64_t                        unk00;       // 00
    BSTArray<BSPointerHandle<Explosion>> explosions;  // 08
};
static_assert(offsetof(System3211948, explosions) == 0x8, "System3211948::explosions offset");

extern System3211948* g_system3211948;  // data at 0x3211948

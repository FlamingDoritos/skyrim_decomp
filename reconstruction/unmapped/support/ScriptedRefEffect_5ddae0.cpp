// Source exposure: mixed (sibling decompilation code; community headers; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5ddae0 ScriptedRefEffect::CheckTarget
// Adapted bodies: ScriptedRefEffect::CheckTarget follows the cited function (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_f_f4.cpp:367
#include "ScriptedRefEffect_5ddae0.h"

// Tells whether the target is what the caster's explosion of this effect left behind.
bool ScriptedRefEffect::CheckTarget(ActiveEffectFactory::CheckTargetArgs& a_args)
{
    bool valid = false;
    if (a_args.pEffectSetting && a_args.pEffectSetting->explosion) {
        const ActorHandle casterHandle = a_args.pCaster ? a_args.pCaster->GetHandle() : BSUntypedPointerHandle::hNull;
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> caster(casterHandle);

        FindExplosionFunctor findExplosion(a_args.pEffectSetting->explosion, caster.get());
        g_system3211948->explosions.ForEach(findExplosion);
        if (findExplosion.spFoundExplosion) {
            const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> target(findExplosion.spFoundExplosion->GetCreatedRef());
            valid = target && target->GetMagicTarget() == a_args.pTarget;
        }
    }
    return valid;
}

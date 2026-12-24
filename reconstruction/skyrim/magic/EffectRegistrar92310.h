// Source exposure: binary-analysis (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EffectRegistrar92310: GUESS(low) STANDIN
// Function5bad70, Function5c34b0, Function5c5f80, Function5c6070, Function5c69e0, Function5c7720, Function5c79d0, Function5c8550, Function5c8d30, Function5c92f0, Function5c99a0, Function5d9f60, Function5dada0, Function5dae00, Function5ddae0, Function5dddc0, Function5e2500, Function5e27c0, Function5e2800, Function5e3050, Function5e5380, Function5e55d0, Function5e5720, Function5e63e0, Function5e69d0, Function5e6b60, Function5e6ea0, Function5e6fc0, Function64d460, Function64d4f0, Function64d630, Function666d30, a_archetype, a_factory0, a_factory1, a_factory2, g_registrar321141c, g_registrar3211433, g_registrar3211435, g_registrar3211437, g_registrar321143a, g_registrar3211454, g_registrar321191a, g_registrar321191b, g_registrar3211950, g_registrar3211970, g_registrar3211981, g_registrar32119a5, g_registrar32119a3, g_registrar32119a0, g_registrar32119a4, g_registrar32119a2, g_registrar32119a1, g_registrar32119b0, g_registrar32119b1, g_registrar32119b2, g_registrar3230358, g_registrar324264c, kBoundWeapon, kDisguise, kDualValueModifier, kGrabActor, kGuide, kLight, kPeakValueModifier, kReanimate, kSpawnScriptedRef, kSlowTime, kSummonCreature, kBanish, kCalm, kDemoralize, kFrenzy, kRally, kTurnUndead, kTelekinesis, kValueAndParts, kValueModifier, kEnhanceWeapon, kSpawnHazard: GUESS(low)
#pragma once

#include "generated/crashlogger_pdb/types/ArchetypeID.h"
#include "skyrim/magic/ActiveEffectFactory_5d0880.h"

#include <cstdint>

// guess: the functions that make, load or place an effect; their own types are unknown.
void Function5bad70();  // callee at 0x5bad70
void Function5c34b0();  // callee at 0x5c34b0
void Function5c5f80();  // callee at 0x5c5f80
void Function5c6070();  // callee at 0x5c6070
void Function5c69e0();  // callee at 0x5c69e0
void Function5c7720();  // callee at 0x5c7720
void Function5c79d0();  // callee at 0x5c79d0
void Function5c8550();  // callee at 0x5c8550
void Function5c8d30();  // callee at 0x5c8d30
void Function5c92f0();  // callee at 0x5c92f0
void Function5c99a0();  // callee at 0x5c99a0
void Function5d9f60();  // callee at 0x5d9f60
void Function5dada0();  // callee at 0x5dada0
void Function5dae00();  // callee at 0x5dae00
void Function5ddae0();  // callee at 0x5ddae0
void Function5dddc0();  // callee at 0x5dddc0
void Function5e2500();  // callee at 0x5e2500
void Function5e27c0();  // callee at 0x5e27c0
void Function5e2800();  // callee at 0x5e2800
void Function5e3050();  // callee at 0x5e3050
void Function5e5380();  // callee at 0x5e5380
void Function5e55d0();  // callee at 0x5e55d0
void Function5e5720();  // callee at 0x5e5720
void Function5e63e0();  // callee at 0x5e63e0
void Function5e69d0();  // callee at 0x5e69d0
void Function5e6b60();  // callee at 0x5e6b60
void Function5e6ea0();  // callee at 0x5e6ea0
void Function5e6fc0();  // callee at 0x5e6fc0
void Function64d460();  // callee at 0x64d460
void Function64d4f0();  // callee at 0x64d4f0
void Function64d630();  // callee at 0x64d630
void Function666d30();  // callee at 0x666d30

// Registers the three functions for one kind of effect when the program starts.
class EffectRegistrar92310 : public ActiveEffectFactory::AutoAERegistrar
{
public:
    EffectRegistrar92310(ArchetypeID a_archetype, void (*a_factory0)(), void (*a_factory1)(), void (*a_factory2)()) :
        AutoAERegistrar(static_cast<std::int32_t>(a_archetype), reinterpret_cast<void*>(a_factory0), reinterpret_cast<void*>(a_factory1), reinterpret_cast<void*>(a_factory2))
    {
    }
};

extern EffectRegistrar92310 g_registrar321141c;
extern EffectRegistrar92310 g_registrar3211433;
extern EffectRegistrar92310 g_registrar3211435;
extern EffectRegistrar92310 g_registrar3211437;
extern EffectRegistrar92310 g_registrar321143a;
extern EffectRegistrar92310 g_registrar3211454;
extern EffectRegistrar92310 g_registrar321191a;
extern EffectRegistrar92310 g_registrar321191b;
extern EffectRegistrar92310 g_registrar3211950;
extern EffectRegistrar92310 g_registrar3211970;
extern EffectRegistrar92310 g_registrar3211981;
extern EffectRegistrar92310 g_registrar32119a5;
extern EffectRegistrar92310 g_registrar32119a3;
extern EffectRegistrar92310 g_registrar32119a0;
extern EffectRegistrar92310 g_registrar32119a4;
extern EffectRegistrar92310 g_registrar32119a2;
extern EffectRegistrar92310 g_registrar32119a1;
extern EffectRegistrar92310 g_registrar32119b0;
extern EffectRegistrar92310 g_registrar32119b1;
extern EffectRegistrar92310 g_registrar32119b2;
extern EffectRegistrar92310 g_registrar3230358;
extern EffectRegistrar92310 g_registrar324264c;

// Source exposure: binary-analysis (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5bad70, Function5c34b0, Function5c5f80, Function5c6070, Function5c69e0, Function5c7720, Function5c79d0, Function5c8550, Function5c8d30, Function5c92f0, Function5c99a0, Function5d9f60, Function5dada0, Function5dae00, Function5ddae0, Function5dddc0, Function5e2500, Function5e27c0, Function5e2800, Function5e3050, Function5e5380, Function5e55d0, Function5e5720, Function5e63e0, Function5e69d0, Function5e6b60, Function5e6ea0, Function5e6fc0, Function64d460, Function64d4f0, Function64d630, Function666d30, g_registrar321141c, g_registrar3211433, g_registrar3211435, g_registrar3211437, g_registrar321143a, g_registrar3211454, g_registrar321191a, g_registrar321191b, g_registrar3211950, g_registrar3211970, g_registrar3211981, g_registrar32119a5, g_registrar32119a3, g_registrar32119a0, g_registrar32119a4, g_registrar32119a2, g_registrar32119a1, g_registrar32119b0, g_registrar32119b1, g_registrar32119b2, g_registrar3230358, g_registrar324264c: GUESS(low)
// ActiveEffectFactory, ActiveEffectFactory::AutoAERegistrar: CRASHLOGGER_PDB(59818@2026.10.24)
// ArchetypeID, kBanish, kBoundWeapon, kCalm, kDemoralize, kDisguise, kDualValueModifier, kEnhanceWeapon, kFrenzy, kGrabActor, kGuide, kLight, kPeakValueModifier, kRally, kReanimate, kSlowTime, kSpawnHazard, kSpawnScriptedRef, kSummonCreature, kTelekinesis, kTurnUndead, kValueAndParts, kValueModifier: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "generated/crashlogger_pdb/types/ArchetypeID.h"
#include "skyrim/magic/ActiveEffectFactory_5d0880.h"

#include <cstdint>

// guess: the functions that make, load or place an effect; their own types are unknown.
void Function5bad70();  // at 0x5bad70
void Function5c34b0();  // at 0x5c34b0
void Function5c5f80();  // at 0x5c5f80
void Function5c6070();  // at 0x5c6070
void Function5c69e0();  // at 0x5c69e0
void Function5c7720();  // at 0x5c7720
void Function5c79d0();  // at 0x5c79d0
void Function5c8550();  // at 0x5c8550
void Function5c8d30();  // at 0x5c8d30
void Function5c92f0();  // at 0x5c92f0
void Function5c99a0();  // at 0x5c99a0
void Function5d9f60();  // at 0x5d9f60
void Function5dada0();  // at 0x5dada0
void Function5dae00();  // at 0x5dae00
void Function5ddae0();  // at 0x5ddae0
void Function5dddc0();  // at 0x5dddc0
void Function5e2500();  // at 0x5e2500
void Function5e27c0();  // at 0x5e27c0
void Function5e2800();  // at 0x5e2800
void Function5e3050();  // at 0x5e3050
void Function5e5380();  // at 0x5e5380
void Function5e55d0();  // at 0x5e55d0
void Function5e5720();  // at 0x5e5720
void Function5e63e0();  // at 0x5e63e0
void Function5e69d0();  // at 0x5e69d0
void Function5e6b60();  // at 0x5e6b60
void Function5e6ea0();  // at 0x5e6ea0
void Function5e6fc0();  // at 0x5e6fc0
void Function64d460();  // at 0x64d460
void Function64d4f0();  // at 0x64d4f0
void Function64d630();  // at 0x64d630
void Function666d30();  // at 0x666d30

extern ActiveEffectFactory::AutoAERegistrar g_registrar321141c;
extern ActiveEffectFactory::AutoAERegistrar g_registrar3211433;
extern ActiveEffectFactory::AutoAERegistrar g_registrar3211435;
extern ActiveEffectFactory::AutoAERegistrar g_registrar3211437;
extern ActiveEffectFactory::AutoAERegistrar g_registrar321143a;
extern ActiveEffectFactory::AutoAERegistrar g_registrar3211454;
extern ActiveEffectFactory::AutoAERegistrar g_registrar321191a;
extern ActiveEffectFactory::AutoAERegistrar g_registrar321191b;
extern ActiveEffectFactory::AutoAERegistrar g_registrar3211950;
extern ActiveEffectFactory::AutoAERegistrar g_registrar3211970;
extern ActiveEffectFactory::AutoAERegistrar g_registrar3211981;
extern ActiveEffectFactory::AutoAERegistrar g_registrar32119a5;
extern ActiveEffectFactory::AutoAERegistrar g_registrar32119a3;
extern ActiveEffectFactory::AutoAERegistrar g_registrar32119a0;
extern ActiveEffectFactory::AutoAERegistrar g_registrar32119a4;
extern ActiveEffectFactory::AutoAERegistrar g_registrar32119a2;
extern ActiveEffectFactory::AutoAERegistrar g_registrar32119a1;
extern ActiveEffectFactory::AutoAERegistrar g_registrar32119b0;
extern ActiveEffectFactory::AutoAERegistrar g_registrar32119b1;
extern ActiveEffectFactory::AutoAERegistrar g_registrar32119b2;
extern ActiveEffectFactory::AutoAERegistrar g_registrar3230358;
extern ActiveEffectFactory::AutoAERegistrar g_registrar324264c;

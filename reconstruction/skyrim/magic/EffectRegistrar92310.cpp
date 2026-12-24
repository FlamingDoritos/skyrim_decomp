// Source exposure: binary-analysis (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x92310 g_registrar321141c (initialiser)
// CI hash: 0x92310 ??__Eg_registrar321141c@@YAXXZ
// 0x925a0 g_registrar3211433 (initialiser)
// CI hash: 0x925a0 ??__Eg_registrar3211433@@YAXXZ
// 0x92600 g_registrar3211435 (initialiser)
// CI hash: 0x92600 ??__Eg_registrar3211435@@YAXXZ
// 0x92660 g_registrar3211437 (initialiser)
// CI hash: 0x92660 ??__Eg_registrar3211437@@YAXXZ
// 0x92700 g_registrar321143a (initialiser)
// CI hash: 0x92700 ??__Eg_registrar321143a@@YAXXZ
// 0x927c0 g_registrar3211454 (initialiser)
// CI hash: 0x927c0 ??__Eg_registrar3211454@@YAXXZ
// 0x92a80 g_registrar321191a (initialiser)
// CI hash: 0x92a80 ??__Eg_registrar321191a@@YAXXZ
// 0x92ab0 g_registrar321191b (initialiser)
// CI hash: 0x92ab0 ??__Eg_registrar321191b@@YAXXZ
// 0x92be0 g_registrar3211950 (initialiser)
// CI hash: 0x92be0 ??__Eg_registrar3211950@@YAXXZ
// 0x92c90 g_registrar3211970 (initialiser)
// CI hash: 0x92c90 ??__Eg_registrar3211970@@YAXXZ
// 0x92dd0 g_registrar3211981 (initialiser)
// CI hash: 0x92dd0 ??__Eg_registrar3211981@@YAXXZ
// 0x92e00 g_registrar32119a5 (initialiser)
// CI hash: 0x92e00 ??__Eg_registrar32119a5@@YAXXZ
// 0x92e30 g_registrar32119a3 (initialiser)
// CI hash: 0x92e30 ??__Eg_registrar32119a3@@YAXXZ
// 0x92e60 g_registrar32119a0 (initialiser)
// CI hash: 0x92e60 ??__Eg_registrar32119a0@@YAXXZ
// 0x92e90 g_registrar32119a4 (initialiser)
// CI hash: 0x92e90 ??__Eg_registrar32119a4@@YAXXZ
// 0x92ec0 g_registrar32119a2 (initialiser)
// CI hash: 0x92ec0 ??__Eg_registrar32119a2@@YAXXZ
// 0x92ef0 g_registrar32119a1 (initialiser)
// CI hash: 0x92ef0 ??__Eg_registrar32119a1@@YAXXZ
// 0x92f50 g_registrar32119b0 (initialiser)
// CI hash: 0x92f50 ??__Eg_registrar32119b0@@YAXXZ
// 0x92f90 g_registrar32119b1 (initialiser)
// CI hash: 0x92f90 ??__Eg_registrar32119b1@@YAXXZ
// 0x92fc0 g_registrar32119b2 (initialiser)
// CI hash: 0x92fc0 ??__Eg_registrar32119b2@@YAXXZ
// 0x9b1d0 g_registrar3230358 (initialiser)
// CI hash: 0x9b1d0 ??__Eg_registrar3230358@@YAXXZ
// 0xa0350 g_registrar324264c (initialiser)
// CI hash: 0xa0350 ??__Eg_registrar324264c@@YAXXZ
#include "EffectRegistrar92310.h"

// Each kind of effect is registered on its own.
EffectRegistrar92310 g_registrar321141c(ArchetypeID::kBoundWeapon, &Function5c34b0, nullptr, &Function5bad70);
EffectRegistrar92310 g_registrar3211433(ArchetypeID::kDisguise, &Function5c5f80, nullptr, &Function5c6070);
EffectRegistrar92310 g_registrar3211435(ArchetypeID::kDualValueModifier, &Function5c69e0, nullptr, &Function5e6fc0);
EffectRegistrar92310 g_registrar3211437(ArchetypeID::kGrabActor, &Function5c79d0, &Function5c7720, nullptr);
EffectRegistrar92310 g_registrar321143a(ArchetypeID::kGuide, &Function5c8d30, nullptr, &Function5c8550);
EffectRegistrar92310 g_registrar3211454(ArchetypeID::kLight, &Function5c92f0, nullptr, &Function5c99a0);
EffectRegistrar92310 g_registrar321191a(ArchetypeID::kPeakValueModifier, &Function5d9f60, nullptr, &Function5e6fc0);
EffectRegistrar92310 g_registrar321191b(ArchetypeID::kReanimate, &Function5dae00, nullptr, &Function5dada0);
EffectRegistrar92310 g_registrar3211950(ArchetypeID::kSpawnScriptedRef, &Function5dddc0, nullptr, &Function5ddae0);
EffectRegistrar92310 g_registrar3211970(ArchetypeID::kSlowTime, &Function5e2500, &Function5e2800, &Function5e27c0);
EffectRegistrar92310 g_registrar3211981(ArchetypeID::kSummonCreature, &Function5e3050, nullptr, &Function5bad70);
EffectRegistrar92310 g_registrar32119a5(ArchetypeID::kBanish, &Function5e5380, nullptr, &Function5e55d0);
EffectRegistrar92310 g_registrar32119a3(ArchetypeID::kCalm, &Function5e5380, nullptr, &Function5e55d0);
EffectRegistrar92310 g_registrar32119a0(ArchetypeID::kDemoralize, &Function5e5380, nullptr, &Function5e55d0);
EffectRegistrar92310 g_registrar32119a4(ArchetypeID::kFrenzy, &Function5e5380, nullptr, &Function5e55d0);
EffectRegistrar92310 g_registrar32119a2(ArchetypeID::kRally, &Function5e5380, nullptr, &Function5e55d0);
EffectRegistrar92310 g_registrar32119a1(ArchetypeID::kTurnUndead, &Function5e5380, nullptr, &Function5e5720);
EffectRegistrar92310 g_registrar32119b0(ArchetypeID::kTelekinesis, &Function5e69d0, &Function5e63e0, nullptr);
EffectRegistrar92310 g_registrar32119b1(ArchetypeID::kValueAndParts, &Function5e6b60, nullptr, &Function5e6fc0);
EffectRegistrar92310 g_registrar32119b2(ArchetypeID::kValueModifier, &Function5e6ea0, nullptr, &Function5e6fc0);
EffectRegistrar92310 g_registrar3230358(ArchetypeID::kEnhanceWeapon, &Function64d630, &Function64d4f0, &Function64d460);
EffectRegistrar92310 g_registrar324264c(ArchetypeID::kSpawnHazard, &Function666d30, nullptr, nullptr);

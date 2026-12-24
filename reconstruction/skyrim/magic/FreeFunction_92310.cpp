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
#include "FreeFunction_92310.h"

// Each kind of effect is registered on its own when the program starts.
ActiveEffectFactory::AutoAERegistrar g_registrar321141c(static_cast<std::int32_t>(ArchetypeID::kBoundWeapon), reinterpret_cast<void*>(&Function5c34b0), nullptr, reinterpret_cast<void*>(&Function5bad70));
ActiveEffectFactory::AutoAERegistrar g_registrar3211433(static_cast<std::int32_t>(ArchetypeID::kDisguise), reinterpret_cast<void*>(&Function5c5f80), nullptr, reinterpret_cast<void*>(&Function5c6070));
ActiveEffectFactory::AutoAERegistrar g_registrar3211435(static_cast<std::int32_t>(ArchetypeID::kDualValueModifier), reinterpret_cast<void*>(&Function5c69e0), nullptr, reinterpret_cast<void*>(&Function5e6fc0));
ActiveEffectFactory::AutoAERegistrar g_registrar3211437(static_cast<std::int32_t>(ArchetypeID::kGrabActor), reinterpret_cast<void*>(&Function5c79d0), reinterpret_cast<void*>(&Function5c7720), nullptr);
ActiveEffectFactory::AutoAERegistrar g_registrar321143a(static_cast<std::int32_t>(ArchetypeID::kGuide), reinterpret_cast<void*>(&Function5c8d30), nullptr, reinterpret_cast<void*>(&Function5c8550));
ActiveEffectFactory::AutoAERegistrar g_registrar3211454(static_cast<std::int32_t>(ArchetypeID::kLight), reinterpret_cast<void*>(&Function5c92f0), nullptr, reinterpret_cast<void*>(&Function5c99a0));
ActiveEffectFactory::AutoAERegistrar g_registrar321191a(static_cast<std::int32_t>(ArchetypeID::kPeakValueModifier), reinterpret_cast<void*>(&Function5d9f60), nullptr, reinterpret_cast<void*>(&Function5e6fc0));
ActiveEffectFactory::AutoAERegistrar g_registrar321191b(static_cast<std::int32_t>(ArchetypeID::kReanimate), reinterpret_cast<void*>(&Function5dae00), nullptr, reinterpret_cast<void*>(&Function5dada0));
ActiveEffectFactory::AutoAERegistrar g_registrar3211950(static_cast<std::int32_t>(ArchetypeID::kSpawnScriptedRef), reinterpret_cast<void*>(&Function5dddc0), nullptr, reinterpret_cast<void*>(&Function5ddae0));
ActiveEffectFactory::AutoAERegistrar g_registrar3211970(static_cast<std::int32_t>(ArchetypeID::kSlowTime), reinterpret_cast<void*>(&Function5e2500), reinterpret_cast<void*>(&Function5e2800), reinterpret_cast<void*>(&Function5e27c0));
ActiveEffectFactory::AutoAERegistrar g_registrar3211981(static_cast<std::int32_t>(ArchetypeID::kSummonCreature), reinterpret_cast<void*>(&Function5e3050), nullptr, reinterpret_cast<void*>(&Function5bad70));
ActiveEffectFactory::AutoAERegistrar g_registrar32119a5(static_cast<std::int32_t>(ArchetypeID::kBanish), reinterpret_cast<void*>(&Function5e5380), nullptr, reinterpret_cast<void*>(&Function5e55d0));
ActiveEffectFactory::AutoAERegistrar g_registrar32119a3(static_cast<std::int32_t>(ArchetypeID::kCalm), reinterpret_cast<void*>(&Function5e5380), nullptr, reinterpret_cast<void*>(&Function5e55d0));
ActiveEffectFactory::AutoAERegistrar g_registrar32119a0(static_cast<std::int32_t>(ArchetypeID::kDemoralize), reinterpret_cast<void*>(&Function5e5380), nullptr, reinterpret_cast<void*>(&Function5e55d0));
ActiveEffectFactory::AutoAERegistrar g_registrar32119a4(static_cast<std::int32_t>(ArchetypeID::kFrenzy), reinterpret_cast<void*>(&Function5e5380), nullptr, reinterpret_cast<void*>(&Function5e55d0));
ActiveEffectFactory::AutoAERegistrar g_registrar32119a2(static_cast<std::int32_t>(ArchetypeID::kRally), reinterpret_cast<void*>(&Function5e5380), nullptr, reinterpret_cast<void*>(&Function5e55d0));
ActiveEffectFactory::AutoAERegistrar g_registrar32119a1(static_cast<std::int32_t>(ArchetypeID::kTurnUndead), reinterpret_cast<void*>(&Function5e5380), nullptr, reinterpret_cast<void*>(&Function5e5720));
ActiveEffectFactory::AutoAERegistrar g_registrar32119b0(static_cast<std::int32_t>(ArchetypeID::kTelekinesis), reinterpret_cast<void*>(&Function5e69d0), reinterpret_cast<void*>(&Function5e63e0), nullptr);
ActiveEffectFactory::AutoAERegistrar g_registrar32119b1(static_cast<std::int32_t>(ArchetypeID::kValueAndParts), reinterpret_cast<void*>(&Function5e6b60), nullptr, reinterpret_cast<void*>(&Function5e6fc0));
ActiveEffectFactory::AutoAERegistrar g_registrar32119b2(static_cast<std::int32_t>(ArchetypeID::kValueModifier), reinterpret_cast<void*>(&Function5e6ea0), nullptr, reinterpret_cast<void*>(&Function5e6fc0));
ActiveEffectFactory::AutoAERegistrar g_registrar3230358(static_cast<std::int32_t>(ArchetypeID::kEnhanceWeapon), reinterpret_cast<void*>(&Function64d630), reinterpret_cast<void*>(&Function64d4f0), reinterpret_cast<void*>(&Function64d460));
ActiveEffectFactory::AutoAERegistrar g_registrar324264c(static_cast<std::int32_t>(ArchetypeID::kSpawnHazard), reinterpret_cast<void*>(&Function666d30), nullptr, nullptr);

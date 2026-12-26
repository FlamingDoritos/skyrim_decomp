// Source exposure: mixed (this project's unit for 0xdb96b0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// NativeFunction_db95c0: GUESS(low) STANDIN
// g_functions1a34660, AddFunctions_d1d920, a_target, a_env, a_functions, a_flags, SetUpTarget_db95c0, object, context, flags: GUESS(low)
// Target_db96b0, Env_db96b0, Ctx_db96b0, Obj_db96b0, PropFlags_db96b0, Val_db96b0, Release_cf6c80, vtable00, setMember50, ctx00, heap520, name298, refCount10: from the included headers, labelled there
#pragma once

#include "FreeFunction_db96b0.h"

#include <cstdint>

struct NativeFunction_db95c0;

extern const NativeFunction_db95c0 g_functions1a34660[];  // data at 0x1a34660

// Gives the target the functions of a table; a_flags go to every one of them.
void AddFunctions_d1d920(Target_db96b0* a_target, Env_db96b0* a_env, const NativeFunction_db95c0* a_functions, std::uint8_t a_flags);  // callee at 0xd1d920

bool SetUpTarget_db95c0(Env_db96b0* a_env, Target_db96b0* a_target);  // compared: 0xdb95c0

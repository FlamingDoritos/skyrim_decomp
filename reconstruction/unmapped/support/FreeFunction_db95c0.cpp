// Source exposure: mixed (this project's unit for 0xdb96b0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0xdb95c0 SetUpTarget_db95c0
#include "FreeFunction_db95c0.h"

// Gives the target its functions and an object under the name in the context; returns false when there is no target.
bool SetUpTarget_db95c0(Env_db96b0* a_env, Target_db96b0* a_target)
{
    if (a_target) {
        AddFunctions_d1d920(a_target, a_env, g_functions1a34660, 1);
        Obj_db96b0* const       object = new (a_env->ctx00->heap520) Obj_db96b0(a_env);
        const Ctx_db96b0* const context = a_env->ctx00;
        PropFlags_db96b0        flags{ 1 };
        a_target->vtable00->setMember50(a_target, a_env, &context->name298, Val_db96b0(object), flags);
        if (object) {
            if ((object->refCount10 & 0x3FFFFFF) != 0) {
                --object->refCount10;
                Release_cf6c80(object);
            }
        }
        return true;
    }
    return false;
}

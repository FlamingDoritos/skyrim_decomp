// Source exposure: mixed (this project's unit for 0x1399e20; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x1395090 Owner_1395090::Function1395090
#include "Owner_1395090.h"

// Makes a new target, publishes it, and passes the call on to the one that is published then; without one the result is an empty proxy.
bnet::AsyncOperationProxy Owner_1395090::Function1395090(void* a_arg1, void* a_arg2)
{
    // NOTE: original quirk: the flag is read and not used.
    unk18.load();
    StoreTarget_138ff90(&target, MakeTarget_138fe30(Allocator_1395090(), GetService()));
    const std::shared_ptr<Target_1395090> current = std::atomic_load(&target);
    if (current) {
        return current->Call_1394380(settings, settings->unk28, settings->unk30, a_arg1, a_arg2);
    }
    return bnet::AsyncOperationProxy();
}

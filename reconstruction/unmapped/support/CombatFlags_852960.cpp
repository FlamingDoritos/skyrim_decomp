// Source exposure: mixed (this project's unit for 0x8534d0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x852960 SetFlag_852960
// 0x8533b0 SetFlag_8533b0
#include "CombatFlags_852960.h"

// Sets a bit in the flags stored for a reference, if it is not set, while holding the write lock.
void SetFlag_852960(FlagOwner852960* a_owner, const std::uint32_t& a_bit, HandleSource_8534d0* a_source)
{
    WriteLockGuard_8534d0 guard(a_owner->lock);
    std::uint64_t         stored = 0;
    Handle_8534d0         handle;
    GetHandle_8534d0(handle, a_source);
    const bool          found = a_owner->state->map.Lookup(handle, stored);
    const std::uint64_t oldFlags = found ? stored : 0;
    const std::uint64_t mask = 1ull << a_bit;
    if ((oldFlags & mask) == 0) {
        const std::uint64_t  newFlags = oldFlags | mask;
        PreviousValue_8534d0 previous;
        a_owner->state->map.SetAt(handle, newFlags, previous);
    }
}

// The same with the arguments the other way round.
void SetFlag_8533b0(FlagOwner852960* a_owner, HandleSource_8534d0* a_source, const std::uint32_t& a_bit)
{
    WriteLockGuard_8534d0 guard(a_owner->lock);
    std::uint64_t         stored = 0;
    Handle_8534d0         handle;
    GetHandle_8534d0(handle, a_source);
    const bool          found = a_owner->state->map.Lookup(handle, stored);
    const std::uint64_t oldFlags = found ? stored : 0;
    const std::uint64_t mask = 1ull << a_bit;
    if ((oldFlags & mask) == 0) {
        const std::uint64_t  newFlags = oldFlags | mask;
        PreviousValue_8534d0 previous;
        a_owner->state->map.SetAt(handle, newFlags, previous);
    }
}

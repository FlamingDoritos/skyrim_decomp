// Source exposure: mixed (this project's unit for 0x8534d0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// FlagMap852960, FlagState852960, FlagOwner852960: GUESS(low) STANDIN
// Lookup, a_key, a_flags, hash, HashOf, value, table, entries20, found, entry, capacity04, next, key, sentinel10, unk00, map, lock, state, SetFlag_852960, a_owner, a_bit, a_source, SetFlag_8533b0, guard, stored, handle, oldFlags, mask, newFlags, previous: GUESS(low)
// FlagMap_8534d0, ReadWriteLock_8534d0, HandleSource_8534d0, Handle_8534d0, FlagEntry_8534d0, GetHandle_8534d0, WriteLockGuard_8534d0, PreviousValue_8534d0, SetAt, Find, flags: from the included headers, labelled there
#pragma once

#include "unmapped/support/FreeFunction_8534d0.h"

#include <cstdint>

// The map of the included header, with a search that gives the flags away.
struct FlagMap852960 : public FlagMap_8534d0
{
    // Copies the flags stored for a handle; false when there are none.
    bool Lookup(Handle_8534d0 a_key, std::uint64_t& a_flags) const
    {
        const std::uint32_t hash = HashOf(a_key.value);
        FlagEntry_8534d0*   table = entries20;
        bool                found = false;
        if (table) {
            const FlagEntry_8534d0* entry = &table[hash & (capacity04 - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key.value) {
                        a_flags = entry->flags;
                        found = true;
                        break;
                    }
                    entry = entry->next;
                } while (entry != sentinel10);
            }
        }
        return found;
    }
};

struct FlagState852960
{
    std::uint64_t unk00;  // 00
    FlagMap852960 map;    // 08
};

struct FlagOwner852960
{
    std::uint8_t         unk00[0x18];  // 00
    ReadWriteLock_8534d0 lock;         // 18
    FlagState852960*     state;        // 20
};

void SetFlag_852960(FlagOwner852960* a_owner, const std::uint32_t& a_bit, HandleSource_8534d0* a_source);  // compared: 0x852960
void SetFlag_8533b0(FlagOwner852960* a_owner, HandleSource_8534d0* a_source, const std::uint32_t& a_bit);  // compared: 0x8533b0

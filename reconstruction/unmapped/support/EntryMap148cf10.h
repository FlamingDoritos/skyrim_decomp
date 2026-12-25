// Source exposure: mixed (CommonLibSSE-NG declarations, through the included header; this project's unit for 0x4030f0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name148cf10, Name14ae460, Counted148cf10, Holder148cf10, Counted14ae460, Holder14ae460, EntryMap148cf10: GUESS(low) STANDIN
// text, Release, object, Key, Value, Entry, key, value, next, ClearEntries, a_release, entry, entries, left, capacity, BeforeDestroy, heap, freeCount, lastFree, a_entry, a_value, unk00, sentinel: GUESS(low)
// ScrapHeap, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
#pragma once

#include "bscore/ScrapHeapAllocator1d04c0.h"

#include <cstdint>

// The names under which two maps keep their values.
struct Name148cf10
{
    ~Name148cf10();  // callee at 0xeb1100

    const char* text;  // 00
};

struct Name14ae460
{
    ~Name14ae460();  // callee at 0xeb1100

    const char* text;  // 00
};

// What the maps hold: one counted reference each.
struct Counted148cf10
{
    void Release();  // callee at 0x630200
};

struct Holder148cf10
{
    // Gives the reference back.
    ~Holder148cf10() { object->Release(); }

    Counted148cf10* object;  // 00
};

struct Counted14ae460
{
    void Release();  // callee at 0x14af1d0
};

struct Holder14ae460
{
    // Gives the reference back.
    ~Holder14ae460() { object->Release(); }

    Counted14ae460* object;  // 00
};

// A map in one block of a scrap heap.
template <class Key, class Value>
class EntryMap148cf10
{
public:
    struct Entry
    {
        Key   key;    // 00
        Value value;  // 08
        Entry* next;   // 10; null while the entry is not in use
    };

    // Destroys the entries in use, then releases the storage when that is wanted.
    void ClearEntries(bool a_release)
    {
        Entry* entry = entries;
        if (entry) {
            std::uint32_t left = capacity;
            while (left--) {
                if (entry->next) {
                    BeforeDestroy(entry, &entry->value);
                    entry->next = nullptr;
                    entry->value.~Value();
                    entry->key.~Key();
                }
                ++entry;
            }
            if (a_release) {
                heap->Deallocate(entries);
                capacity = 0;
                freeCount = 0;
                entries = nullptr;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    ~EntryMap148cf10();

    // The step before an entry is destroyed.
    // noexcept: the image has it as an empty function for both maps.
    static void BeforeDestroy(Entry* a_entry, Value* a_value) noexcept;  // callees at 0x148d550, 0x14aead0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    ScrapHeap*    heap;       // 18
    Entry*        entries;    // 20
};

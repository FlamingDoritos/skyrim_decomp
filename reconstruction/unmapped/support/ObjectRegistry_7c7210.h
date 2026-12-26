// Source exposure: mixed (this project's unit for 0x12304c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// CreatedObject7c7210, ObjectCreator7c7210, CreatorTable7c7210, CreatorRegistry7c7210, ObjectHolder7c7210: GUESS(low) STANDIN
// HashKey_ce25f0, a_hash, a_key, refCount, Create, Entry, key, value, next, kInlineCount, size, freeCount, sentinel, endOfChain, lastFree, entries, Find, hash, entry, unk00, inlineEntries, static_assert, GetSingleton, registry, CreateObject, object, creator, table, Assign, a_object, held, _InterlockedIncrement, _InterlockedDecrement, CreateObject_7c7210, a_unused: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>
#include <intrin.h>

void HashKey_ce25f0(std::uint32_t* a_hash, const void* a_key);  // callee at 0xce25f0

// An object that is made by its creator and held by a count.
class CreatedObject7c7210
{
public:
    virtual ~CreatedObject7c7210();  // 00

    long refCount;  // 08
};

class ObjectCreator7c7210
{
public:
    virtual ~ObjectCreator7c7210();             // 00
    virtual CreatedObject7c7210* Create() = 0;  // 01
};

// The creators by their keys; the entries are inside the table. The first field stays as the static storage has it.
class CreatorTable7c7210
{
public:
    struct Entry
    {
        const void*          key;    // 00
        ObjectCreator7c7210* value;  // 08
        Entry*               next;   // 10
    };

    static constexpr std::uint32_t kInlineCount = 256;

    // The original clears the whole object first and then sets the fields one by one.
    CreatorTable7c7210()
    {
        std::memset(this, 0, sizeof(*this));
        size = 0;
        freeCount = 0;
        sentinel = reinterpret_cast<Entry*>(&endOfChain);
        lastFree = 0;
        entries = nullptr;
    }
    ~CreatorTable7c7210();  // called at exit

    ObjectCreator7c7210* Find(const void* const& a_key) const
    {
        std::uint32_t hash;
        HashKey_ce25f0(&hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (size - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry->value;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    static std::uint32_t endOfChain;  // its address ends every chain

    std::uint32_t unk00;                        // 0000
    std::uint32_t size;                         // 0004
    std::uint32_t freeCount;                    // 0008
    std::uint32_t lastFree;                     // 000C
    Entry*        sentinel;                     // 0010
    Entry         inlineEntries[kInlineCount];  // 0018
    Entry*        entries;                      // 1818
};
static_assert(sizeof(CreatorTable7c7210) == 0x1820, "CreatorTable7c7210 size");

class CreatorRegistry7c7210
{
public:
    CreatorRegistry7c7210() {}  // the first field stays as the static storage has it

    static CreatorRegistry7c7210& GetSingleton()
    {
        static CreatorRegistry7c7210 registry;
        return registry;
    }

    // Makes the object for a key, or returns null when no creator has it.
    static CreatedObject7c7210* CreateObject(const void* const& a_key)
    {
        CreatedObject7c7210* object = nullptr;
        ObjectCreator7c7210* creator = GetSingleton().table.Find(a_key);
        if (creator) {
            object = creator->Create();
        }
        return object;
    }

    std::uint64_t      unk00;  // 0000
    CreatorTable7c7210 table;  // 0008
};

struct ObjectHolder7c7210
{
    void Assign(CreatedObject7c7210* a_object)
    {
        if (a_object != object) {
            CreatedObject7c7210* const held = object;
            if (a_object) {
                _InterlockedIncrement(&a_object->refCount);  // atomic: the holders of an object live on several threads
            }
            object = a_object;
            if (held && _InterlockedDecrement(&held->refCount) == 0) {  // atomic: as above
                delete held;
            }
        }
    }

    CreatedObject7c7210* object;  // 00
};

bool CreateObject_7c7210(void* a_unused, const void* const& a_key, ObjectHolder7c7210& a_object);  // compared: 0x7c7210

// Source exposure: mixed (this project's unit for 0xed76d0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Singleton_edb770, ScratchBlock_edb770: GUESS(low) STANDIN
// instance, Create, storage, kBlockSize, kBlockAlignment, kMemoryContext, block, start, unk20, unk28, context, end, Initialize, unk00: GUESS(low)
// AutoMemContext, MemoryManager, Instance, Allocate: from the included headers, labelled there
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>
#include <new>

// Keeps the one object of a class in storage of its own.
template <class T>
class Singleton_edb770
{
public:
    Singleton_edb770() { instance = static_cast<T*>(this); }
    ~Singleton_edb770() { instance = nullptr; }

    // Makes the object if it does not exist yet.
    static void Create()
    {
        if (!instance) {
            instance = new (storage) T();
        }
    }

    static T*   instance;   // data at 0x331c418
    static char storage[];  // data at 0x331c420
};

// guess: a large block of memory that is handed out from its start.
class ScratchBlock_edb770 : public Singleton_edb770<ScratchBlock_edb770>
{
public:
    static constexpr std::size_t   kBlockSize = 0x4000000;
    static constexpr std::int32_t  kBlockAlignment = 0x80;
    static constexpr std::uint32_t kMemoryContext = 8;

    // Gets the memory of the block.
    ScratchBlock_edb770()
    {
        block = start = unk20 = unk28 = nullptr;
        AutoMemContext context(kMemoryContext);
        block = static_cast<char*>(MemoryManager::Instance().Allocate(kBlockSize, kBlockAlignment, true));
        if (block) {
            start = block;
            end = block + kBlockSize;
        }
    }

    static void Initialize();  // compared: 0xedb770

    std::uint64_t unk00;  // 00
    char*         block;  // 08
    char*         start;  // 10
    char*         end;    // 18
    char*         unk20;  // 20
    char*         unk28;  // 28
};

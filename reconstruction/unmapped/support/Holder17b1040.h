// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap17b1040, Holder17b1040: GUESS(low) STANDIN
// Functioncde810, a_state, Functioncde6a0, a_memory, a_aligned, g_state369ac98, g_heap369a810, unk38, unk00, unk08, g_holder32755f0, Free, GetSingleton: GUESS(low)
#pragma once

#include <cstdint>

class Heap17b1040
{
public:
    void Functioncde810(std::uint32_t* a_state);
    void Functioncde6a0(void* a_memory, bool a_aligned);

    static Heap17b1040* GetSingleton()
    {
        if (g_state369ac98 != 2) {
            g_heap369a810.Functioncde810(&g_state369ac98);
        }
        return &g_heap369a810;
    }

    // noexcept: the exception data of 0x17b1040 has a terminate state around this helper
    static void Free(void* a_memory) noexcept { GetSingleton()->Functioncde6a0(a_memory, false); }

    static std::uint32_t g_state369ac98;
    static Heap17b1040 g_heap369a810;
};

class Holder17b1040
{
public:
    ~Holder17b1040()
    {
        unk38 = false;
        Heap17b1040::Free(unk00);
        unk00 = nullptr;
    }

    void* unk00;             // 00
    std::uint64_t unk08[6];  // 08
    bool unk38;              // 38
};

extern Holder17b1040 g_holder32755f0;

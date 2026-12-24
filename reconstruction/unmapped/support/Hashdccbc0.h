// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entrydccbc0, Tabledccbc0, Hashdccbc0, Basedccbc0, Ownerdccbc0: GUESS(low) STANDIN
// unk00, unk08, unk10, g_memory3275ae0, Unk_0C, Clear, last, i, entry: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_d1ef30.h"

#include <cstddef>
#include <cstdint>

struct Entrydccbc0
{
    std::uint64_t unk00;  // 00, -2 marks an empty entry
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct Tabledccbc0
{
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    Entrydccbc0 unk10[1];  // 10
};

class Hashdccbc0
{
public:
    ~Hashdccbc0() { Clear(); }

    void Clear()
    {
        if (unk00) {
            const std::uint64_t last = unk00->unk08;
            for (std::uint64_t i = 0; i <= last; ++i) {
                Entrydccbc0& entry = unk00->unk10[i];
                if (entry.unk00 != static_cast<std::uint64_t>(-2)) {
                    entry.unk00 = static_cast<std::uint64_t>(-2);
                }
            }
            g_memory3275ae0->Unk_0C(unk00);
            unk00 = nullptr;
        }
    }

    Tabledccbc0* unk00;  // 00
};

class Basedccbc0
{
public:
    virtual ~Basedccbc0() {}  // 00
};

// novtable: the listing does not store a table of this class in its destructor.
class __declspec(novtable) Ownerdccbc0 : public Basedccbc0
{
public:
    ~Ownerdccbc0();

    Hashdccbc0 unk08;  // 08
};

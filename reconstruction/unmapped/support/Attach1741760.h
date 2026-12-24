// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Map1741760, Basefe0250, Attach1741760: GUESS(low) STANDIN
// Function1f7340, Function1f8070, a_callback, a_value, a_item, unk00, unk08, unk10, g_attach20791b0, Clear: GUESS(low)
#pragma once

#include <cstdint>

class Map1741760
{
public:
    ~Map1741760() { Clear(); }

    void Clear() { Function1f7340(Function1f8070, true); }
    void Function1f7340(void (*a_callback)(void*), bool a_value);
    static void Function1f8070(void* a_item);

    std::uint32_t unk00[4];  // 00
};

class Basefe0250
{
public:
    virtual ~Basefe0250();  // 00

    std::uint64_t unk08;  // 08
};

class Attach1741760 : public Basefe0250
{
public:
    ~Attach1741760() { unk10.Clear(); }

    Map1741760 unk10;  // 10
};

extern Attach1741760 g_attach20791b0;

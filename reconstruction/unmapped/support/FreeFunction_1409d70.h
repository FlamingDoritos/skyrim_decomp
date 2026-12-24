// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base1409d70, Buffer1409d70, Owner1409d70: GUESS(low) STANDIN
// g_allocate3356368, a_size, g_free3356370, a_memory, unk08, unk00, unk10, unk28, Function1409d70, a_owner, Free1409d70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* (*g_allocate3356368)(std::size_t a_size);
extern void (*g_free3356370)(void* a_memory);

inline void Free1409d70(void* a_memory)
{
    if (g_allocate3356368 && g_free3356370) {
        g_free3356370(a_memory);
    }
}

class Base1409d70
{
public:
    virtual ~Base1409d70() {}  // 00

    std::uint64_t unk08;  // 08
};

class Buffer1409d70
{
public:
    ~Buffer1409d70()
    {
        if (unk00) {
            Free1409d70(unk00);
            unk00 = nullptr;
            unk08 = nullptr;
            unk10 = nullptr;
        }
    }

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
};

// novtable: the listing does not store a table of this class in its destructor.
class __declspec(novtable) Owner1409d70 final : public Base1409d70
{
public:
    ~Owner1409d70() {}

    Buffer1409d70 unk10;       // 10
    std::uint8_t unk28[0x88];  // 28
};

void Function1409d70(Owner1409d70* a_owner);

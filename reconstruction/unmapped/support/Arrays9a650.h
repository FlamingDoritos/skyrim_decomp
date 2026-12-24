// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Storage9a650, Count9a650, Array9a650, First9a650, Second9a650, Arrays9a650: GUESS(low) STANDIN
// unk00, unk08, unk0C, unk04, unk18, unk30, g_arrays322ffc0, T: GUESS(low)
#pragma once

#include <cstdint>

class Storage9a650
{
public:
    Storage9a650();  // callee at 0xce0cb0
    ~Storage9a650();  // callee at 0xce0f30

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

class Count9a650
{
public:
    Count9a650();  // callee at 0xce0970
    ~Count9a650();  // callee at 0xce0ca0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class Array9a650 : public Storage9a650, public Count9a650
{
public:
    Array9a650() {}
    ~Array9a650();  // at 0x62bbc0 for the first type and at 0x1c6510 for the second
};

// guess: two types of items, as the arrays have two destructors.
class First9a650;
class Second9a650;

struct Arrays9a650
{
    Arrays9a650() {}
    ~Arrays9a650();  // inlined in the teardown at 0x1793af0

    Array9a650<First9a650> unk00;  // 00
    Array9a650<First9a650> unk18;  // 18
    Array9a650<Second9a650> unk30;  // 30
};

extern Arrays9a650 g_arrays322ffc0;

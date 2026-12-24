// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Storagebd2b0, Countbd2b0, Arraybd2b0, Firstbd2b0, Secondbd2b0, Thirdbd2b0, Arraysbd2b0: GUESS(low) STANDIN
// unk00, unk08, unk0C, unk04, unk18, unk30, g_arrays32584a0, T: GUESS(low)
#pragma once

#include <cstdint>

class Storagebd2b0
{
public:
    Storagebd2b0();  // callee at 0xce0cb0
    ~Storagebd2b0();  // callee at 0xce0f30

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

class Countbd2b0
{
public:
    Countbd2b0();  // callee at 0xce0970
    ~Countbd2b0();  // callee at 0xce0ca0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class Arraybd2b0 : public Storagebd2b0, public Countbd2b0
{
public:
    Arraybd2b0() {}
    ~Arraybd2b0();  // at 0x3eb2c0 for the first type, at 0x9727f0 for the second, inlined for the third
};

// guess: three types of items, as each array is ended in its own way.
class Firstbd2b0;
class Secondbd2b0;
class Thirdbd2b0;

struct Arraysbd2b0
{
    Arraysbd2b0() {}
    ~Arraysbd2b0();  // inlined in the teardown at 0x17a9640

    Arraybd2b0<Firstbd2b0> unk00;  // 00
    Arraybd2b0<Secondbd2b0> unk18;  // 18
    Arraybd2b0<Thirdbd2b0> unk30;  // 30
};

extern Arraysbd2b0 g_arrays32584a0;

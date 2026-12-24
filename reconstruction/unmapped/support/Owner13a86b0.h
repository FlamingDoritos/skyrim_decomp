// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base13825b0, Interface13a86b0, Slot130a340, Middle13a86b0, Listener13a86b0, Part1303f90, Owner13a86b0: GUESS(low) STANDIN
// unk00, unk08, unk10, Function130a840, Function1303f90, unk000, unk0E0, unk120, unk158: GUESS(low)
#pragma once

#include <cstdint>

class Base13825b0
{
public:
    ~Base13825b0();

    std::uint8_t unk00[0xE0];  // 00
};

class Interface13a86b0
{
public:
    virtual ~Interface13a86b0() {}  // 00
};

class Slot130a340
{
public:
    ~Slot130a340();

    std::uint8_t unk00[0x18];  // 00
};

// novtable: the listing does not store a table of this class in its destructor.
class __declspec(novtable) Middle13a86b0 : public Interface13a86b0
{
public:
    ~Middle13a86b0() {}

    std::uint64_t unk08;   // 08
    Slot130a340 unk10[2];  // 10
};

class Listener13a86b0
{
public:
    virtual ~Listener13a86b0() { Function130a840(); }  // 00

    void Function130a840();

    std::uint8_t unk08[0x30];  // 08
};

class Part1303f90
{
public:
    ~Part1303f90() { Function1303f90(); }

    // noexcept: the exception data of 0x13a86b0 has no entry for this call
    void Function1303f90() noexcept;

    std::uint8_t unk00[8];  // 00
};

class Owner13a86b0
{
public:
    ~Owner13a86b0();

    Base13825b0 unk000;      // 000
    Middle13a86b0 unk0E0;    // 0E0
    Listener13a86b0 unk120;  // 120
    Part1303f90 unk158;      // 158
};

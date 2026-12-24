// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base9c3200, Middle9c3200, Part9c5280, Part9c5340, Part9c5400, Partce3e00, Owner9c3200: GUESS(low) STANDIN
// Function9c5280, unk00, Function9c5340, Function9c5400, Functionce3e00, Function9c3260, unk08, unk18, unk48, unk78, unkA0: GUESS(low)
#pragma once

#include <cstdint>

class Base9c3200
{
public:
    // noexcept: the exception data of 0x9c3200 has no entry for this call
    virtual ~Base9c3200() noexcept;  // 00
};

// novtable: the listing does not store a table of this class in its destructor.
class __declspec(novtable) Middle9c3200 : public Base9c3200
{
public:
    ~Middle9c3200() {}
};

class Part9c5280
{
public:
    ~Part9c5280() { Function9c5280(); }

    // noexcept: the exception data of 0x9c3200 has no entry for this call
    void Function9c5280() noexcept;

    std::uint8_t unk00[0x30];  // 00
};

class Part9c5340
{
public:
    ~Part9c5340() { Function9c5340(); }

    // noexcept: the exception data of 0x9c3200 has no entry for this call
    void Function9c5340() noexcept;

    std::uint8_t unk00[0x30];  // 00
};

class Part9c5400
{
public:
    ~Part9c5400() { Function9c5400(); }

    // noexcept: the exception data of 0x9c3200 has no entry for this call
    void Function9c5400() noexcept;

    std::uint8_t unk00[0x28];  // 00
};

class Partce3e00
{
public:
    ~Partce3e00() { Functionce3e00(); }

    void Functionce3e00();

    std::uint8_t unk00[0x28];  // 00
};

class Owner9c3200 : public Middle9c3200
{
public:
    ~Owner9c3200();

    void Function9c3260();

    std::uint8_t unk08[0x10];  // 08
    Part9c5280 unk18;          // 18
    Part9c5340 unk48;          // 48
    Part9c5400 unk78;          // 78
    Partce3e00 unkA0;          // A0
};

// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FastWriter, Writer: EXE_RTTI STANDIN; partial
// unk08, unk28, unk29, unk2A: GUESS(low)
#pragma once

#include <string>

class Writer
{
public:
    virtual ~Writer();  // 00
};

class FastWriter : public Writer
{
public:
    FastWriter();
    virtual ~FastWriter();  // 00

    std::string unk08;  // 08
    bool unk28;  // 28
    bool unk29;  // 29
    bool unk2A;  // 2A
};

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Eventce7930, Download1292d80: GUESS(low) STANDIN
// a_name, unk00, Function1292e50, unk08, unk18, unk40, unk58, unk68, unk70: GUESS(low)
#pragma once

#include "unmapped/support/Content125ac80.h"

#include <cstdint>

class Eventce7930
{
public:
    explicit Eventce7930(const char* a_name);
    ~Eventce7930();

    std::uint8_t unk00[0x18];  // 00
};

class Download1292d80
{
public:
    Download1292d80();
    virtual ~Download1292d80();  // 00
    void Function1292e50();

    String125ac80 unk08;   // 08
    Content125ac80 unk18;  // 18
    Eventce7930 unk40;     // 40
    String125ac80 unk58;   // 58
    std::uint64_t unk68;   // 68
    String125ac80 unk70;   // 70
};

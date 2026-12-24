// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Colordef5a0, Ownerdef5a0: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0C, Functiondef5a0, a_color, factor: GUESS(low)
#pragma once

struct Colordef5a0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

class Ownerdef5a0
{
public:
    void Functiondef5a0(Colordef5a0& a_color);
};

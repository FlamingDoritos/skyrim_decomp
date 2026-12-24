// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Linkd59870, Poold59870, Listd59870: GUESS(low) STANDIN
// unk00, unk08, unk18, Functiond59870, a_pool, link, next: GUESS(low)
#pragma once

#include <cstdint>

struct Linkd59870
{
    Linkd59870* unk00;  // 00
    Linkd59870* unk08;  // 08
};

class Poold59870
{
public:
    std::uint8_t unk00[0x18];  // 00
    Linkd59870* unk18;  // 18
};

// guess: a list in a ring; the list itself is the end mark.
class Listd59870 : public Linkd59870
{
public:
    void Functiond59870(Poold59870& a_pool);
};

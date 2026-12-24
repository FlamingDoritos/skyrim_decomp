// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Info443570, List443570: GUESS(low) STANDIN
// unk00, unk60, unk08, g_list219dec8, Function443570, a_index, a_flags, a_on, info: GUESS(low)
#pragma once

#include <cstdint>

class Info443570
{
public:
    std::uint8_t unk00[0x60];  // 00
    std::uint32_t unk60;  // 60
};

class List443570
{
public:
    std::uint8_t unk00[0x8];  // 00
    Info443570* unk08[164];  // 08
};

extern List443570* g_list219dec8;

void Function443570(std::int32_t a_index, std::uint32_t a_flags, bool a_on);

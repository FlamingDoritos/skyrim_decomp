// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Nameff0e70: GUESS(low) STANDIN
// unk00, g_name332e350, g_name332e358, g_name332e360, g_name332e368, Functionff0e70, a_kind: GUESS(low)
#pragma once

#include <cstdint>

struct Nameff0e70
{
    void* unk00;  // 00
};

extern Nameff0e70 g_name332e350;
extern Nameff0e70 g_name332e358;
extern Nameff0e70 g_name332e360;
extern Nameff0e70 g_name332e368;

const Nameff0e70& Functionff0e70(std::uint32_t a_kind);

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf6fc30 Functionf6fc30
// CI hash: 0xf6fc30 ?Functionf6fc30@@YAXHH@Z
#include "FreeFunction_f6fc30.h"

// Enters the functions for one row and column into the tables.
// guess: the row and the column stand for two kinds of things.
void Functionf6fc30(std::int32_t a_row, std::int32_t a_column)
{
    const std::int32_t index = a_row * 6 + a_column;
    g_functions331df20[index] = Functionf70420;
    g_functions331e040[index] = Functionf70470;
    g_functions331e160[index] = Functionf704a0;
    g_functions331e280[index] = Functionf704d0;
    g_functions331e3a0[index] = Functionf6fd50;
    g_functions331ea60[index] = Functionf70460;
    g_functions331e820[index] = nullptr;
}

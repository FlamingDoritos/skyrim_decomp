// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_functions331df20, g_functions331e040, g_functions331e160, g_functions331e280, g_functions331e3a0, g_functions331e820, g_functions331ea60, Functionf6fd50, Functionf70420, Functionf70460, Functionf70470, Functionf704a0, Functionf704d0, Functionf6fc30, a_row, a_column, Callbackf6fc30, index: GUESS(low)
#pragma once

#include <cstdint>

using Callbackf6fc30 = void (*)();

extern Callbackf6fc30 g_functions331df20[36];
extern Callbackf6fc30 g_functions331e040[36];
extern Callbackf6fc30 g_functions331e160[36];
extern Callbackf6fc30 g_functions331e280[36];
extern Callbackf6fc30 g_functions331e3a0[36];
extern Callbackf6fc30 g_functions331e820[36];
extern Callbackf6fc30 g_functions331ea60[36];

void Functionf6fd50();  // at 0xf6fd50
void Functionf70420();  // at 0xf70420
void Functionf70460();  // at 0xf70460
void Functionf70470();  // at 0xf70470
void Functionf704a0();  // at 0xf704a0
void Functionf704d0();  // at 0xf704d0

void Functionf6fc30(std::int32_t a_row, std::int32_t a_column);

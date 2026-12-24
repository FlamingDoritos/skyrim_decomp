// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_names207b200, g_names207b250, g_names2078018, Function1d7540, a_index, Function1d7580, kFirstCount1d7540, kCount1d7540: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::int32_t kFirstCount1d7540 = 10;
constexpr std::int32_t kCount1d7540 = 13;

extern const char* g_names207b200[kFirstCount1d7540];
extern const char* g_names207b250[kFirstCount1d7540];
extern const char* g_names2078018[kCount1d7540 - kFirstCount1d7540];

const char* Function1d7540(std::int32_t a_index);
const char* Function1d7580(std::int32_t a_index);

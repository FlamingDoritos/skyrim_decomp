// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item202a00, Item202a30, Item203b30, Item5f2730, Item62f8b0, Itemebe330, Item116d7e0: GUESS(low) STANDIN; only the size of the items is known
// unk00: GUESS(low)
#pragma once

#include <cstdint>

#include "PlainItemArray_10d9b0.h"

// guess: the size is the step from one item to the next; what the items hold is unknown.
struct Item202a00
{
    std::uint8_t unk00[0x8];  // 00
};

struct Item202a30
{
    std::uint8_t unk00[0x8];  // 00
};

struct Item203b30
{
    std::uint8_t unk00[0x8];  // 00
};

struct Item5f2730
{
    std::uint8_t unk00[0x8];  // 00
};

struct Item62f8b0
{
    std::uint8_t unk00[0x8];  // 00
};

struct Itemebe330
{
    std::uint8_t unk00[0x8];  // 00
};

struct Item116d7e0
{
    std::uint8_t unk00[0x8];  // 00
};

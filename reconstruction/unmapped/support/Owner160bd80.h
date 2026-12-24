// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item160bd80, Owner160bd80: GUESS(low) STANDIN
// g_text1b58020, unk00, unk58, Function160bd80, unk04, unk28: GUESS(low)
#pragma once

#include <cstdint>
#include <string>
#include <vector>

extern const char g_text1b58020[1];  // an empty text

class Item160bd80
{
public:
    std::uint8_t unk00[0x58];  // 00
    std::string unk58;  // 58
};

class Owner160bd80
{
public:
    const char* Function160bd80() const;

    std::int32_t unk00;  // 00
    std::uint8_t unk04[0x24];  // 04
    std::vector<Item160bd80*> unk28;  // 28
};

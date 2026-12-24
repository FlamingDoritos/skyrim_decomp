// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry3b18c0: GUESS(low) STANDIN
// unk00, unk08, unk10, unk14, unk20, g_entries209a6c0, g_text17e3be0, g_text185b240, Function3b1c60, a_kind, kNone3b18c0: GUESS(low)
#pragma once

#include <cstdint>

struct Entry3b18c0
{
    const char* unk00;  // 00
    std::uint8_t unk08[0x8];  // 08
    std::uint32_t unk10;  // 10
    std::uint8_t unk14[0xC];  // 14
    std::uint64_t unk20;  // 20
};

extern const Entry3b18c0 g_entries209a6c0[184];  // one for each kind
extern const char g_text17e3be0[1];  // the length is unknown
extern const char g_text185b240[1];  // the length is unknown

constexpr std::uint32_t kNone3b18c0 = 0xFF;

const char* Function3b1c60(std::int32_t a_kind);

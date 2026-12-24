// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry218680, Owner218680: GUESS(low) STANDIN
// unk00, unk08, unk20, unk28, unk70, Function218680, a_key, Function2186f0, unk10, kEntries218680, i: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::int32_t kEntries218680 = 42;

struct Entry218680
{
    void* unk00;  // 00
    std::uint8_t unk08[0x18];  // 08
    void* unk20;  // 20
    std::uint8_t unk28[0x48];  // 28
    std::uint64_t unk70;  // 70
};

class Owner218680
{
public:
    void* Function218680(const void* a_key);
    Entry218680* Function2186f0(const void* a_key);

    std::uint8_t unk00[0x10];  // 00
    Entry218680 unk10[kEntries218680];  // 10
};

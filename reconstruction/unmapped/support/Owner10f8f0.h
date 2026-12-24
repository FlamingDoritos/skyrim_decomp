// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Text10f8f0, Owner10f8f0: GUESS(low) STANDIN
// g_text1b58020, Function10d710, a_text, a_option, unk00, unk08, Function10f8f0, a_index, a_unused, Function10f920, text: GUESS(low)
#pragma once

#include <cstdint>

extern const char g_text1b58020[1];  // an empty text

struct Text10f8f0
{
    void Function10d710(const char* a_text, std::uint32_t a_option);  // callee at 0x10d710

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
};

class Owner10f8f0
{
public:
    void Function10f8f0(std::uint32_t a_index, void* a_unused, const char* const& a_text);
    void Function10f920(std::uint32_t a_index, void* a_unused, const char* const& a_text);

    Text10f8f0* unk00;  // 00
    Text10f8f0* unk08;  // 08
};

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Text1291fb0, Owner1291fb0: GUESS(low) STANDIN
// Function10d710, a_text, a_size, unk00, unk08, g_text20d50d0, Function1291fb0, unk04: GUESS(low)
#pragma once

#include <cstdint>

class Text1291fb0
{
public:
    void Function10d710(const char* a_text, std::uint32_t a_size);  // callee at 0x10d710

    char* unk00;  // 00
    std::uint64_t unk08;  // 08
};

extern const char* g_text20d50d0;

class Owner1291fb0
{
public:
    void Function1291fb0();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    Text1291fb0 unk08;  // 08
};

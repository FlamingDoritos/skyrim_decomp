// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Contenta682f0, Entrya682f0, Ownera682f0: GUESS(low) STANDIN
// a_other, unk00, Functiona77390, a_value, Functiona76bb0, a_owner, Functiona682f0, a_content, Functiona6b3e0, Functiona6a940, unk10, entry: GUESS(low)
#pragma once

#include <cstdint>

// Describes a piece of content.
class Contenta682f0
{
public:
    Contenta682f0(const Contenta682f0& a_other);
    ~Contenta682f0();

    std::uint8_t unk00[0x28];  // 00
};

class Entrya682f0
{
public:
    void Functiona77390(int a_value);
    void Functiona76bb0(void** a_owner, bool a_value);
};

class Ownera682f0
{
public:
    void Functiona682f0(Contenta682f0 a_content);
    Entrya682f0* Functiona6b3e0(Contenta682f0 a_content);
    void Functiona6a940();

    std::uint8_t unk00[0x10];  // 00
    void* unk10;               // 10
};

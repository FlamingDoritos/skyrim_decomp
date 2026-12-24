// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base13d3800, Request13dba50: GUESS(low) STANDIN
// a_first, a_kind, a_second, a_unknown, a_value, a_unknown2, a_unknown3, Function13d3d60, a_body, unk00008, unk21FB8: GUESS(low)
#pragma once

#include <cstdint>

class Base13d3800
{
public:
    Base13d3800(void* a_first, std::uint16_t a_kind, void* a_second, int a_unknown, bool a_value, bool a_unknown2, bool a_unknown3);
    virtual ~Base13d3800();  // 00
    void Function13d3d60(void* a_body);

    std::uint8_t unk00008[0x21FB0];  // 00008
};

class Request13dba50 : public Base13d3800
{
public:
    Request13dba50(int a_unknown, void* a_first, std::uint16_t a_kind, void* a_second, bool a_value);  // callee at 0x13dbad0, not compared here
    Request13dba50(int a_unknown, void* a_first, std::uint16_t a_kind, void* a_second, void* a_body, bool a_value);
    ~Request13dba50();

    void* unk21FB8;  // 21FB8
};

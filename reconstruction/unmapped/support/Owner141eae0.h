// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Request141eae0, Queue141eae0, Owner141eae0: GUESS(low) STANDIN
// a_other, unk000, Function141ce60, a_request, Function141e1b0, Function141eae0, unk00, unk08, Add: GUESS(low)
#pragma once

#include <cstdint>

struct Request141eae0
{
    Request141eae0(const Request141eae0& a_other);
    ~Request141eae0();

    std::uint8_t unk000[0x2C8];  // 000
};

// noexcept: the exception data of 0x141eae0 has no entry for this call
Request141eae0 Function141ce60() noexcept;

class Queue141eae0
{
public:
    void Add(Request141eae0 a_request) { Function141e1b0(a_request); }
    void Function141e1b0(Request141eae0& a_request);
};

class Owner141eae0
{
public:
    void Function141eae0();

    void* unk00;         // 00
    Queue141eae0 unk08;  // 08
};

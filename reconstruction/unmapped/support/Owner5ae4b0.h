// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Result5ae4b0, Params5ae4b0, Owner5ae4b0: GUESS(low) STANDIN
// unk00, a_other, Function586cf0, unk000, a_result, a_params, unk48, unk08, Function5ae4b0, a_unused, Handle, params, Callback5ae4b0: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>

struct Result5ae4b0
{
    int unk00;  // 00
};

class Params5ae4b0
{
public:
    Params5ae4b0(const Params5ae4b0& a_other);
    ~Params5ae4b0();
    void Function586cf0();

    std::uint8_t unk000[0x2A8];  // 000
};

using Callback5ae4b0 = std::function<void()>;

class Owner5ae4b0
{
public:
    // noexcept: the exception data of 0x5ae4b0 has a terminate state around all of this
    void Handle(const Result5ae4b0& a_result, const Params5ae4b0& a_params) noexcept
    {
        if (a_result.unk00 == 0) {
            Params5ae4b0 params(a_params);
            params.Function586cf0();
        }
        --*unk48;
        if (*unk48 == 0) {
            delete unk48;
            unk08();
        }
    }
    void Function5ae4b0(const Result5ae4b0& a_result, void* a_unused, const Params5ae4b0& a_params);

    void* unk00;           // 00
    Callback5ae4b0 unk08;  // 08
    int* unk48;            // 48
};

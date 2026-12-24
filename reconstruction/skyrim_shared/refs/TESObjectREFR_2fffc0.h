// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, ExtraDataList, TESObjectLIGH, extraList, formType, fov, fade: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members that are used
// Function2fffc0, Function300080, Function16c330, Function16c4d0, a_value, a_left, a_right, baseForm, kFormTypeLight, AlmostEqual, offset, base, distance, unk00, unk1B, unkF8, unk48: GUESS(low)
#pragma once

#include <cstdint>

// The kind of form that a light is.
constexpr std::uint8_t kFormTypeLight = 0x1F;

// The form of a light. Only formType is there for other kinds of forms.
class TESObjectLIGH
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0xD9];  // 1B
    float fov;                 // F4
    std::uint8_t unkF8[0x10];  // F8
    float fade;                // 108
};

class ExtraDataList
{
public:
    void Function16c330(float a_value);  // callee at 0x16c330
    void Function16c4d0(float a_value);  // callee at 0x16c4d0

    void* unk00;  // 00
};

class TESObjectREFR
{
public:
    void Function2fffc0(float a_value);
    void Function300080(float a_value);

    std::uint8_t unk00[0x40];  // 00
    TESObjectLIGH* baseForm;   // 40; may be another kind of form
    std::uint8_t unk48[0x28];  // 48
    ExtraDataList extraList;   // 70
};

// Tells whether two values differ by less than a thousandth.
inline bool AlmostEqual(float a_left, float a_right)
{
    if (a_left > a_right) {
        return a_left - a_right < 0.001f;
    }
    return a_right - a_left < 0.001f;
}

// Source exposure: mixed (this project's unit for 0xd6fef0; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the other constructors of the object in NumberTextd6fef0_d6fef0.h.
// SPDX-License-Identifier: CC0-1.0
// TextPartd6fef0, NumberFormatd6fef0, TextSourced6fef0: declared and labelled in the included header
// NumberText_d6fd70, base, isSigned, isLong, value, buffer, kDefaultBase, a_owner, a_value: GUESS(low) STANDIN; the class NumberTextd6fef0 of the included header with the constructors it does not declare
#pragma once

#include <cstdint>

#include "NumberTextd6fef0_d6fef0.h"

// A number and the room for its digits.
class NumberText_d6fd70 : public TextPartd6fef0, public NumberFormatd6fef0, public TextSourced6fef0
{
public:
    static constexpr std::uint32_t kDefaultBase = 10;

    NumberText_d6fd70(void* a_owner, int a_value);      // compared: 0xd6fd70
    NumberText_d6fd70(void* a_owner, long a_value);     // compared: 0xd6fe70
    explicit NumberText_d6fd70(int a_value);            // compared: 0xd70060
    explicit NumberText_d6fd70(long a_value);           // compared: 0xd70160
    explicit NumberText_d6fd70(std::uint64_t a_value);  // compared: 0xd702d0

    void Slot00() override;
    void Slot01() override;

    std::uint32_t base : 5;      // 30
    bool          isSigned : 1;  // 34; set for the signed types
    bool          isLong : 1;    // 34; set for the type of 64 bits
    std::uint64_t value;         // 38
    char          buffer[29];    // 40
};

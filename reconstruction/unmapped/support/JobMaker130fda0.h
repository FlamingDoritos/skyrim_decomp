// Source exposure: mixed (this project's unit for 0x12da090; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// OptionalFlag130fda0, Job139d100, Job139d300, JobMaker130fda0: GUESS(low) STANDIN
// a_value, hasValue, value, a_other, shared_ptr, a_shared, a_second, a_flag, a_fourth, unk000, Job, MakeWith, Make, memory, Global3356368, unk, move: GUESS(low)
#pragma once

#include "Global3356368.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

// A truth value that may be missing.
struct OptionalFlag130fda0
{
    explicit OptionalFlag130fda0(bool a_value) : hasValue(true) { value = a_value; }
    // Takes over the value of a_other, which is left without one.
    OptionalFlag130fda0(OptionalFlag130fda0&& a_other) : hasValue(a_other.hasValue)
    {
        if (hasValue) {
            value = a_other.value;
            a_other.hasValue = false;
        }
    }
    ~OptionalFlag130fda0() {}

    bool value;     // 00
    bool hasValue;  // 01
};

// guess: a job of 0x23040 bytes; its members are not worked out.
class Job139d100
{
public:
    Job139d100(std::shared_ptr<void> a_shared, void* a_second, OptionalFlag130fda0 a_flag, void* a_fourth);  // callee at 0x139d100

    std::uint8_t unk000[0x23040];  // 000
};

// guess: a job of 0x23040 bytes; its members are not worked out.
class Job139d300
{
public:
    Job139d300(std::shared_ptr<void> a_shared, void* a_second, OptionalFlag130fda0 a_flag, void* a_fourth);  // callee at 0x139d300

    std::uint8_t unk000[0x23040];  // 000
};

// Makes the jobs in memory from the global hook.
template <class Job>
class JobMaker130fda0
{
public:
    // Passes a flag that is always there.
    static Job* MakeWith(const std::shared_ptr<void>& a_shared, void* const& a_second, const bool& a_flag, void* a_fourth);
    // Passes a flag that may be missing.
    static Job* Make(const std::shared_ptr<void>& a_shared, void* const& a_second, OptionalFlag130fda0&& a_flag, void* a_fourth);
};

// Source exposure: mixed (this project's unit for 0x15d31c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// UIState_15d3280, UIStateStack_15d3280: GUESS(low) STANDIN
// values, kLastIndex, Push, a_state, top, states: GUESS(low)
// EndBatch: from the included headers, labelled there
#pragma once

#include "UIRenderer_15d31c0.h"

#include <cstdint>

// A state that is kept for later.
struct UIState_15d3280
{
    float values[13];  // 00; guess: numbers
};

struct UIStateStack_15d3280
{
    static constexpr std::int32_t kLastIndex = 7;

    static void Push(const UIState_15d3280* a_state);  // compared: 0x15d3280

    static std::int32_t    top;                    // data at 0x369acb4; the index of the newest state
    static UIState_15d3280 states[kLastIndex + 1];  // data at 0x20db6f0
};

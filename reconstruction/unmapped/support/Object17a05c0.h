// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Object17a05c0: GUESS(low) STANDIN
// Function7dcff0, a_all, unk00, unk828, g_object20b8bc0: GUESS(low)
#pragma once

#include "bscore/BSTArray.h"

#include <cstdint>

class Object17a05c0
{
public:
    Object17a05c0();  // guess: that it has one; only the teardown is compared
    // Lets go of everything it holds; the array takes itself down after that.
    ~Object17a05c0() { Function7dcff0(true); }

    void Function7dcff0(bool a_all);  // callee at 0x7dcff0

    std::uint8_t unk00[0x828];  // 00
    BSTArrayBase unk828;  // 828; its destructor is the second call of 0x17a05c0
};

extern Object17a05c0 g_object20b8bc0;

// Source exposure: mixed (this project's unit for 0xbeaf00; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// HandleEntry_bc5e90: GUESS(low) STANDIN
// unk00, unk08, handle, unk18: GUESS(low)
// QueuedEntryHandle, BSTArray: from the included headers, labelled there
#pragma once

#include "BSTArray_beaf00.h"

#include <cstdint>

// An entry whose handle comes third.
struct HandleEntry_bc5e90
{
    std::uint64_t     unk00;   // 00
    std::uint64_t     unk08;   // 08
    QueuedEntryHandle handle;  // 10
    std::uint64_t     unk18;   // 18
};

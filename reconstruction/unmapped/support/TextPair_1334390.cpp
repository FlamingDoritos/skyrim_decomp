// Source exposure: mixed (this project's unit for 0x145fe30; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x1334390 std::_Uninitialized_move<TextPair_1334390*,std::allocator<TextPair_1334390>>
// CI hash: 0x1334390 ??$_Uninitialized_move@PEAUTextPair_1334390@@PEAU1@V?$allocator@UTextPair_1334390@@@std@@@std@@YAPEAUTextPair_1334390@@QEAU1@0PEAU1@AEAV?$allocator@UTextPair_1334390@@@0@@Z
#include "TextPair_1334390.h"

#include <memory>

// Copies a range of text pairs to new memory.
template TextPair_1334390* std::_Uninitialized_move(TextPair_1334390* const, TextPair_1334390* const, TextPair_1334390*, std::allocator<TextPair_1334390>&);

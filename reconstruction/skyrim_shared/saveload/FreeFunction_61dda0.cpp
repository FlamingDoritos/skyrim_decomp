// Source exposure: mixed (the pinned image listing; community declarations; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x61dda0 FreeFunction_61dda0
// CI hash: 0x61dda0 ?FreeFunction_61dda0@@YAXPEAX@Z
// saveAt, a_place, buffer, countPosition, count, globals, place, global, value: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_61dda0.h"

void FreeFunction_61dda0(void* a_buffer)
{
    BGSSaveGameBuffer* const                     buffer = static_cast<BGSSaveGameBuffer*>(a_buffer);  // the argument is untyped
    const std::uint32_t                          countPosition = buffer->BeginBlock();
    std::uint32_t                                count = 0;
    BSTArray<TESGlobal*, BSTArrayHeapAllocator>& globals = g_dataHandler219ded8->globals;
    // Saves the global at a place, unless it is a constant. guess: the original hands such a function to a walk over the array, which is written out here.
    const auto saveAt = [buffer, &count](BSTArray<TESGlobal*, BSTArrayHeapAllocator>::Iterator a_place) {
        TESGlobal* const global = *a_place;
        if (!global->IsConstant()) {
            buffer->SaveForm(global, 0);
            const float value = global->value;
            buffer->SaveDataEndian(&value, sizeof(value), sizeof(value), 0);
            ++count;
        }
    };
    for (auto place = globals.Begin(); place != globals.End(); ++place) {
        saveAt(place);
    }
    buffer->PatchVariable(count, countPosition);
}

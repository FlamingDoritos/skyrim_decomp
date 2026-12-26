// Source exposure: mixed (this project's unit for 0x15d31c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x15d3280 UIStateStack_15d3280::Push
#include "UIStateStack_15d3280.h"

// Ends the open batch and puts the state on the stack; a full stack stays as it is.
void UIStateStack_15d3280::Push(const UIState_15d3280* a_state)
{
    EndBatch();
    if (top < kLastIndex) {
        states[++top] = *a_state;
    }
}

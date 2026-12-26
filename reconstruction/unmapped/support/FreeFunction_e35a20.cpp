// Source exposure: mixed (this project's unit for 0xe35bf0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0xe35a20 ApplyFontStylee35a20
#include "FreeFunction_e35a20.h"

// Handles a style value for the slant of the font: one word sets the flag and one clears it for every item; other values change nothing.
void ApplyFontStylee35a20(void*, StyledItemse35bf0* a_items, const StyleTokense35bf0* a_tokens)
{
    std::uint32_t index = 0;
    if (a_tokens->data[0].kind == kSkippedLeadingToken) {
        ++index;
        if (a_tokens->count < 2) {
            return;
        }
    }
    const StyleTokene35bf0& token = a_tokens->data[index];
    if (!token.IsPlainOrQuotedText()) {
        return;
    }

    const StyleTexte35bf0 value(token);
    if (value.EqualsIgnoringCase(g_text18426c0)) {
        for (std::size_t i = 0; i < a_items->count; ++i) {
            SetFlage00740(a_items->data[i], false);
        }
    } else if (value.EqualsIgnoringCase(g_text1a375d4)) {
        for (std::size_t i = 0; i < a_items->count; ++i) {
            SetFlage00740(a_items->data[i], true);
        }
    }
}

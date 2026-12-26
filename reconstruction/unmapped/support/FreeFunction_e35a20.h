// Source exposure: mixed (this project's unit for 0xe35bf0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// g_text1a375d4, SetFlage00740, a_item, a_enabled, ApplyFontStylee35a20, a_items, a_tokens, index, token, value, i: GUESS(low)
// RecordUpdateData, PairedFlags, StyledItemse35bf0, StyleTokense35bf0, StyleTokene35bf0, StyleTexte35bf0, IsPlainOrQuotedText, EqualsIgnoringCase, kSkippedLeadingToken, g_text18426c0, data, kind, count: from the included headers, labelled there
#pragma once

#include "FreeFunction_e35bf0.h"

#include <cstddef>
#include <cstdint>

extern const char g_text1a375d4[7];  // data at 0x1a375d4; the word that sets the flag

void SetFlage00740(RecordUpdateData::PairedFlags* a_item, bool a_enabled);  // callee at 0xe00740

void ApplyFontStylee35a20(void*, StyledItemse35bf0* a_items, const StyleTokense35bf0* a_tokens);  // compared: 0xe35a20

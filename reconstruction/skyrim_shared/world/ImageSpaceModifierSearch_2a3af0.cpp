// Source exposure: mixed (the pinned image listing; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a3af0 TESImageSpaceModifier::Function2a3af0
// CI hash: 0x2a3af0 ?Function2a3af0@TESImageSpaceModifier@@SAXAEBVBSFixedString@@@Z
// a_modifier, modifier: GUESS(low)
// Adapted bodies: none in this file; ImageSpaceModifierSearch::Find is credited in the header
#include "ImageSpaceModifierSearch_2a3af0.h"

// Plays the modifier with an editor ID at full strength. Nothing tests whether there is one.
void TESImageSpaceModifier::Function2a3af0(const BSFixedString& a_editorID)
{
    TESImageSpaceModifier* const modifier = ImageSpaceModifierSearch::Find(TESDataHandler::singleton->formArrays[kImageSpaceModifierFormType], [&a_editorID](TESImageSpaceModifier* a_modifier) { return a_modifier && a_editorID == a_modifier->GetFormEditorID(); });
    ImageSpaceModifierInstanceForm::Trigger(modifier, 1.0f, nullptr);
}

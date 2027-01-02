// Source exposure: mixed (the pinned image listing; community declarations; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_61dda0, a_buffer: GUESS(low)
// TESGlobal, TESGlobal::value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view; the merged TESConditionItem_4a7b10.h has it without its base, and TESGlobal_340920.h and ConcreteFormFactory_340780.h stand on other definitions of TESForm; skyrim/interface/HUDMenu_934a50.h has the same view, but brings the menus and the movie classes of the display with it
// TESDataHandler, globals: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with the one form array used here, which is at the place of form type 9, the globals
// Why it is declared again: the merged bsscript/Script_3463b0.h, skyrim_shared/forms/FreeFunction_25bb30.h and skyrim/controls/TESDataHandler_1b7260.h have it with all the form arrays, but define BSTArray, or include BGSListForm_3202f0.h that does, as bscore/BSTArray_ce0a20.h does too, so they cannot stand beside that header
// g_dataHandler219ded8: GUESS(low); as in the merged skyrim/ai/Actor_681de0.h
// TESGlobal::IsConstant, kConstantBit, unk20, unk00: GUESS(low)
// BGSSaveGameBuffer: from skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/saveload/BGSSaveGameBuffer.h"

// A number that scripts and conditions share.
class TESGlobal : public TESForm
{
public:
    static constexpr std::uint32_t kConstantBit = 6;

    // A constant never changes, so it is not saved.
    bool IsConstant() const { return ((formFlags >> kConstantBit) & 1) != 0; }

    std::uint8_t unk20[0x14];  // 20
    float        value;        // 34
};
static_assert(offsetof(TESGlobal, value) == 0x34, "TESGlobal::value offset");

class TESDataHandler
{
public:
    std::uint8_t                                 unk00[0xE8];  // 00
    BSTArray<TESGlobal*, BSTArrayHeapAllocator>  globals;      // E8
};
static_assert(offsetof(TESDataHandler, globals) == 0xE8, "TESDataHandler::globals offset");

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

// Saves every global that can change, with its value, after the number of them. The argument is the save buffer.
// guess: it comes untyped, as for a function that is called through a table; no direct caller is known.
void FreeFunction_61dda0(void* a_buffer);  // compared: 0x61dda0

// Source exposure: mixed (the pinned image listing; through the included merged headers: type names of the executable, CrashLogger PDB names, community declarations and sibling names and bodies).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entry608210, Entry608210::first, Entry608210::second, Entry608210::part: GUESS(low); as in the merged unmapped/support/Obj608210_608210.h
// InstalledContent: CRASHLOGGER_PDB(59818@2026.10.24)
// Function608210, Function6092d0, Function125b1d0, FindContent5869a0, Function15c1d80, Function5aba40, a_out, a_id, a_flag, entries, info, hasNoFlagE5, file, arguments, i: GUESS(low)
// ContentList58b1d0, g_installedContentSingleton: from skyrim/interface/FreeFunction_58b1d0.h; MarketplaceFile, CheckFlagE5: from skyrim/interface/MarketplaceFile_589440.h; g_notifier_5aab80, Notify: from unmapped/support/FreeFunction_5aab80.h; each labelled there
// Adapted bodies: BSString::BSString(const BSString&) and BSString::c_str, run by the copies of the id, through bscore/BSString_10d710.h, which treats them as adapted (form of BSStringT in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102, MIT); BSTArray::operator[] through bscore/BSTArray_ce0a20.h, which treats it as adapted (form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469, MIT); nothing was taken from the GPL fork that those headers name
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013a5e0.cpp:372 resembles BSTArray::operator[] (named by bscore/BSTArray_ce0a20.h; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <vector>

#include "bscore/BSFixedString.h"
#include "skyrim/interface/FreeFunction_58b1d0.h"
#include "skyrim/interface/MarketplaceFile_589440.h"
#include "unmapped/support/FreeFunction_15bb460.h"
#include "unmapped/support/FreeFunction_5890b0.h"
#include "unmapped/support/FreeFunction_5aab80.h"

// One piece of content: two names and its id.
// The merged Obj608210_608210.h declares this class, with another text class that clashes with the one of the headers above.
struct Entry608210
{
    BSFixedString           first;   // 00
    BSFixedString           second;  // 08
    BSPlatform::TextPairKey part;    // 10
};
static_assert(sizeof(Entry608210) == 0x38, "Entry608210 size");

// The installed content. Only what is called here; the merged Obj608210 declares the first function for the object at this place.
class InstalledContent
{
public:
    std::uint32_t Function608210(ContentList58b1d0<Entry608210>& a_out);      // callee at 0x608210
    std::uint32_t Function6092d0(BSPlatform::TextPairKey a_id, bool a_flag);  // callee at 0x6092d0
};

bool             Function125b1d0(BSPlatform::TextPairKey a_id);           // callee at 0x125b1d0
MarketplaceFile* FindContent5869a0(const BSPlatform::TextPairKey& a_id);  // callee at 0x5869a0

// The merged Obj15c1d80 declares this as a member. Declared without a class here: the body reads only a global and the
// caller passes no object.
bool Function15c1d80();  // callee at 0x15c1d80

void Function5aba40();  // compared: 0x5aba40

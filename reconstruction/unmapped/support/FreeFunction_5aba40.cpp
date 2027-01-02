// Source exposure: mixed (the pinned image listing; through the included merged headers: type names of the executable, CrashLogger PDB names, community declarations and sibling names and bodies).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5aba40 Function5aba40
// CI hash: 0x5aba40 ?Function5aba40@@YAXXZ
// Adapted bodies: BSString::BSString(const BSString&) and BSString::c_str, run by the copies of the id, through bscore/BSString_10d710.h, which treats them as adapted (form of BSStringT in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102, MIT); BSTArray::operator[] through bscore/BSTArray_ce0a20.h, which treats it as adapted (form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469, MIT); nothing was taken from the GPL fork that those headers name
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013a5e0.cpp:372 resembles BSTArray::operator[] (named by bscore/BSTArray_ce0a20.h; not opened; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_5aba40.h"

// Goes through the installed content and then sends a message with no arguments. The function at 0x608210 appends the
// content to the list and returns the size of the list (merged Obj608210). Each piece that passes the checks is given to
// the function at 0x6092d0.
void Function5aba40()
{
    ContentList58b1d0<Entry608210> entries;
    if (g_installedContentSingleton->Function608210(entries)) {
        for (std::uint32_t i = 0; i < entries.QSize(); ++i) {
            BSPlatform::TextPairKey info(entries[i].part);
            bool                    hasNoFlagE5 = true;
            if (Function125b1d0(info)) {
                if (MarketplaceFile* file = FindContent5869a0(info)) {
                    hasNoFlagE5 = !file->CheckFlagE5();
                }
            }
            if (hasNoFlagE5 && Function125b1d0(info)) {
                g_installedContentSingleton->Function6092d0(info, false);
                if (Function125b1d0(info) && !Function15c1d80()) {
                    Function5890b0(&info, false, false);
                }
                if (g_notifier_5aab80) {
                    g_notifier_5aab80->Notify();
                }
            }
        }
    }
    std::vector<void*> arguments;
    Function15bb460(0x13, &arguments, 0);
}

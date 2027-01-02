// Source exposure: mixed (CrashLogger PDB names; community declarations through bscore/MemoryManager.h; public Fallout 4 sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; directory traversal follows the merged unmapped/support/FreeFunction_60cbc0.h and TESFile follows skyrim_shared/saveload/BGSSaveLoadManager_6273f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x60fc90 Function60fc90
// CI hash: 0x60fc90 ?Function60fc90@@YAHPEBDAEBUModFileVisitor60fc90@@_N@Z
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_5_f4.cpp:208 resembles TESFile::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "FreeFunction_60fc90.h"

// Recursively traverses a directory and invokes the plugin-file visitor on each regular file.
int Function60fc90(const char* a_path, const ModFileVisitor60fc90& a_visitor, bool a_recurse)
{
    constexpr std::uint32_t kRegularFile = 0xA0;
    constexpr int           kContinue = 1;
    int                     result = kContinue;
    Directory60fc90         search(a_path);
    if (!search.error) {
        bool done = false;
        while (result == kContinue && !done && !search.error) {
            if (!search.Next(done) && !done) {
                if (search.IsDirectory() && a_recurse) {
                    if (_stricmp(search.name, g_current60fc90) && _stricmp(search.name, g_parent60fc90)) {
                        char child[260];
                        sprintf_s(child, sizeof(child), g_pathFormat60fc90, a_path, search.name);
                        result = Function60fc90(child, a_visitor, true);
                    }
                } else if (search.attributes & kRegularFile) {
                    char fullPath[260];
                    sprintf_s(fullPath, sizeof(fullPath), g_pathFormat60fc90, a_path, search.name);
                    result = a_visitor(fullPath);
                }
            }
        }
    }
    return result;
}

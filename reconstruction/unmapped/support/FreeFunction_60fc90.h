// Source exposure: mixed (CrashLogger PDB names; community declarations through bscore/MemoryManager.h; public Fallout 4 sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; directory traversal follows the merged unmapped/support/FreeFunction_60cbc0.h and TESFile follows skyrim_shared/saveload/BGSSaveLoadManager_6273f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// MemoryManager, Allocate, Deallocate, Instance, SetUpOnce, g_memoryManager, g_memoryManagerState: from bscore/MemoryManager.h, labelled there
// TESFile, SetChecked, BSFile: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view with only the accessed member and called methods
// file, a_cacheSize, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _stricmp, _splitpath_s, _makepath_s, sprintf_s: OBSERVED; CRT functions
// Function60fc90, Directory60fc90, ModFileVisitor60fc90, Function1cc730, IsDirectory, Next, find, attributes, unk0C, name, unk138, path, error, unk250, unk00, unk40, g_current60fc90, g_parent60fc90, g_pathFormat60fc90, g_extEsm60fc90, g_extEsp60fc90, g_extEsl60fc90, a_path, a_visitor, a_recurse, a_done, a_directory, a_fileName, a_unk4, a_unk5, a_checked, a_filePath, a_buffer, a_bufferSize, a_format, a_lhs, a_rhs, a_fullPath, a_drive, a_driveSize, a_dir, a_dirSize, a_fname, a_fnameSize, a_ext, a_extSize, a_pathSize: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_5_f4.cpp:208 resembles TESFile::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class BSFile;

extern const char g_current60fc90[];
extern const char g_parent60fc90[];
extern const char g_pathFormat60fc90[];
extern const char g_extEsm60fc90[];
extern const char g_extEsp60fc90[];
extern const char g_extEsl60fc90[];

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);
extern "C" __declspec(dllimport) int __cdecl _splitpath_s(
    const char* a_fullPath,
    char*       a_drive,
    std::size_t a_driveSize,
    char*       a_dir,
    std::size_t a_dirSize,
    char*       a_fname,
    std::size_t a_fnameSize,
    char*       a_ext,
    std::size_t a_extSize);
extern "C" __declspec(dllimport) int __cdecl _makepath_s(
    char*       a_path,
    std::size_t a_pathSize,
    const char* a_drive,
    const char* a_dir,
    const char* a_fname,
    const char* a_ext);

extern "C" int sprintf_s(char* a_buffer, std::size_t a_bufferSize, const char* a_format, ...);  // callee at 0x118990

// Iterates entries in a filesystem directory.
struct Directory60fc90
{
    explicit Directory60fc90(const char* a_path);  // callee at 0xec0af0
    ~Directory60fc90();                            // callee at 0xec0b30
    std::uint32_t Next(bool& a_done);              // callee at 0xec0ce0

    // Tests whether the current directory entry has the Win32 directory attribute bit set.
    inline bool IsDirectory() const
    {
        constexpr std::uint32_t kDirectoryBit = 4;
        return (attributes >> kDirectoryBit) & 1;
    }

    void*         find;         // 000
    std::uint32_t attributes;   // 008
    std::uint8_t  unk0C[0x28];  // 00C
    char          name[260];    // 034
    std::uint8_t  unk138[0x10]; // 138
    char          path[260];    // 148
    std::uint32_t error;        // 24C
    std::uint64_t unk250;       // 250
};
static_assert(offsetof(Directory60fc90, name) == 0x34, "Directory60fc90::name offset");
static_assert(offsetof(Directory60fc90, error) == 0x24C, "Directory60fc90::error offset");

// Partial view of a plugin file opened during directory enumeration.
class TESFile
{
public:
    TESFile(const char* a_directory, const char* a_fileName, std::uint32_t a_cacheSize, std::uint32_t a_unk4, void* a_unk5);  // callee at 0x1c9b20

    // Allocates storage for a plugin file from the game memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void Function1cc730();            // callee at 0x1cc730
    void SetChecked(bool a_checked);  // callee at 0x1ce4e0

    std::uint8_t unk00[0x38];   // 000
    BSFile*      file;          // 038
    std::uint8_t unk40[0x488];  // 040
};
static_assert(offsetof(TESFile, file) == 0x38, "TESFile::file offset");
static_assert(sizeof(TESFile) == 0x4C8, "TESFile size");

// Stateless file visitor that opens plugin files and marks them checked.
struct ModFileVisitor60fc90
{
    // Inspects a file path and, for plugin extensions, constructs and registers a TESFile.
    int operator()(const char* a_filePath) const
    {
        char drive[3];
        char dir[260];
        char fname[512];
        char ext[256];
        _splitpath_s(a_filePath, drive, sizeof(drive), dir, sizeof(dir), fname, sizeof(fname), ext, sizeof(ext));
        if (ext[0] != 0) {
            if (!_stricmp(ext, g_extEsm60fc90) || !_stricmp(ext, g_extEsp60fc90) || !_stricmp(ext, g_extEsl60fc90)) {
                char fileName[260];
                char directory[260];
                _makepath_s(fileName, sizeof(fileName), nullptr, nullptr, fname, ext);
                _makepath_s(directory, sizeof(directory), drive, dir, nullptr, nullptr);
                TESFile* const opened = new TESFile(directory, fileName, 0x4000, 0, nullptr);
                if (opened->file != nullptr) {
                    opened->Function1cc730();
                    opened->SetChecked(true);
                }
            }
        }
        return 1;
    }
};

int Function60fc90(const char* a_path, const ModFileVisitor60fc90& a_visitor, bool a_recurse);  // compared: 0x60fc90

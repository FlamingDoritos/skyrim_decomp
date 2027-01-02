// Source exposure: mixed (the pinned image listing; through the included merged headers community declarations, CrashLogger PDB names, the executable's run-time type information and sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none of its own; the array bodies come through bscore/BSScrapArray.h, credited there
// LoadModelTextures, ReadModelTextures1ebac0, a_textures, a_numTextures, a_addons, a_numAddons, a_file, a_rhs, a_size, a_memory, textures, addons, grown, place, firstTexture, firstAddon, i: GUESS(low)
// ModelTexture, unk00: GUESS(low) STANDIN; the merged Obj1ec180 and Obj1ec230 have its constructor and its destructor
// ModelAddon, index: GUESS(low) STANDIN
// BSScrapArray, MemoryManager: from the included headers, labelled there
// TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
#pragma once

#include "../../bscore/BSScrapArray.h"
#include "../../bscore/MemoryManager.h"

class TESFile;

// One texture that a model names.
struct ModelTexture
{
    // Texture lists live on the game heap.
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Names nothing. The image has this body on its own at 0x1ec180.
    ModelTexture() : unk00(nullptr) {}
    // Nothing to release. The image has this body on its own at 0x1ec230.
    ~ModelTexture() {}

    // Takes over another entry.
    ModelTexture& operator=(ModelTexture a_rhs)
    {
        unk00 = a_rhs.unk00;
        return *this;
    }

    void* unk00;  // 00
};
static_assert(sizeof(ModelTexture) == 0x8, "ModelTexture size");

// One add-on node that a model names.
struct ModelAddon
{
    // The list is plain data on the game heap.
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete[](void* a_memory) { MemoryManager::Instance().Deallocate(a_memory, false); }

    std::uint32_t index;  // 00
};
static_assert(sizeof(ModelAddon) == 0x4, "ModelAddon size");

// Reads the texture and add-on lists of the current subrecord.
void ReadModelTextures1ebac0(BSScrapArray<ModelTexture>& a_textures, BSScrapArray<ModelAddon>& a_addons, TESFile* a_file);  // callee at 0x1ebac0

// Adds the textures and the add-on nodes of the current subrecord to the lists of a model.
void LoadModelTextures(ModelTexture** a_textures, std::uint16_t* a_numTextures, ModelAddon** a_addons, std::uint8_t* a_numAddons, TESFile* a_file);  // compared: 0x1eaf50

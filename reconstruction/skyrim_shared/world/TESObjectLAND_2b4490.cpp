// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b4490 TESObjectLAND::Call2b4490
// Adapted bodies: none in this file. The included headers disclose the land data destructor, memory context, pointer and heap accessors.
// CI hash: 0x2b4490 ?Call2b4490@TESObjectLAND@@SAXXZ
#include "TESObjectLAND_2b4490.h"

// Return one of the shared terrain buffers to the game heap.
// noexcept: the target has a terminate state covering the heap calls in each buffer release.
static inline void FreeBuffer(void* data) noexcept
{
    MemoryManager::Instance().Deallocate(data, false);
}

// Empty the land cache and release its default textures and terrain buffers.
void TESObjectLAND::Call2b4490()
{
    AutoMemContext context(kLandMemoryContext);
    auto next = g_freeHead31dee88;
    while (next) {
        auto current = next;
        next = current->unk49C8;
        delete current;
    }
    g_usedCount31dee84 = 0;
    g_freeCount31dee80 = 0;
    g_freeHead31dee88 = nullptr;
    g_freeTail207b800 = &g_freeHead31dee88;
    delete g_defaultLandTexture31def00;
    g_defaultLandTexture31def00 = nullptr;
    delete g_defaultTextureSet;
    g_defaultTextureSet = nullptr;
    FreeBuffer(g_indices);
    FreeBuffer(g_colors);
    FreeBuffer(g_normals);
    FreeBuffer(g_texCoords);
    FreeBuffer(g_flags);
    g_indices = nullptr;
    g_colors = nullptr;
    g_normals = nullptr;
    g_texCoords = nullptr;
    g_flags = nullptr;
    for (int i = 0; i < 4; ++i) {
        FreeBuffer(g_positions[i]);
        g_positions[i] = nullptr;
    }
}

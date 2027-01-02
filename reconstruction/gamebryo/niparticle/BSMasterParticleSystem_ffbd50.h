// Source exposure: mixed (the pinned image listing; community declarations; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMasterParticleSystem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view; the merged BSMasterParticleSystem_ffb660.h stands on the NiNode of declarations/NiNode.h, where the count of holders and the flags of a scene object are plain bytes; BSParticleSystemManager_fefda0.h has it with typed members, on the array of bscore/BSTArray_3c39c0.h, whose begin and end are plain pointers; that header defines BSTArray too, so it cannot stand beside the array with the iterators that the walk here uses
// emitterObjs, maxEmitterObj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMasterParticleSystem::UpdateEmitters: GUESS(low); as in the merged BSMasterParticleSystem_ffb660.h
// unk160, unk140, EmitterArray_ffbd50, RemoveUnordered, a_place, a_count, index, tail, moved: GUESS(low)
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; NiAVObject, NiNode, NiPointer, NiRefObject: from gamebryo/nimain/NiAVObject_fd90b0.h and the headers it includes; labelled there
// Adapted bodies: EmitterArray_ffbd50::RemoveUnordered, its steps from CollectionArray_64fe10::RemoveUnordered of the merged skyrim_shared/world/GarbageCollection_64fe10.h (MIT), which takes an index and returns nothing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "gamebryo/nimain/NiAVObject_fd90b0.h"

// The emitters. Their order has no meaning, so a gap is filled with the last one.
class EmitterArray_ffbd50 : public BSTArray<NiPointer<NiAVObject>, BSTArrayHeapAllocator>
{
public:
    // Destroys elements and fills their places from the end of the array. Returns the first place, or the end of an array that is empty now.
    Iterator RemoveUnordered(Iterator a_place, std::uint32_t a_count)
    {
        const std::uint32_t index = IndexOf(a_place);
        const std::uint32_t tail = QSize() - index - a_count;
        const std::uint32_t moved = tail < a_count ? tail : a_count;
        DestructItems(index, a_count);
        MoveItems(QItems(), index, QSize() - moved, moved, sizeof(NiPointer<NiAVObject>));
        iSize -= a_count;
        return Iterator(QSize() == 0 ? nullptr : QItems() + index);
    }
};

class BSMasterParticleSystem : public NiNode
{
public:
    void UpdateEmitters();  // compared: 0xffbd50

    EmitterArray_ffbd50 emitterObjs;    // 128
    std::uint8_t        unk140[0x20];   // 140
    std::uint16_t       unk160;         // 160; guess: the number of emitters that are in use
    std::uint16_t       maxEmitterObj;  // 162
};
static_assert(offsetof(BSMasterParticleSystem, emitterObjs) == 0x128, "BSMasterParticleSystem::emitterObjs offset");
static_assert(offsetof(BSMasterParticleSystem, unk160) == 0x160, "BSMasterParticleSystem::unk160 offset");

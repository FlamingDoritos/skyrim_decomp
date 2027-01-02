// Source exposure: mixed (the pinned image listing; community declarations; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xffbd50 BSMasterParticleSystem::UpdateEmitters
// CI hash: 0xffbd50 ?UpdateEmitters@BSMasterParticleSystem@@QEAAXXZ
// kHiddenBit_ffbd50: GUESS(low); after kHidden of the flags in CommonLibSSE-NG
// Min_ffbd50, IsFinished_ffbd50, a_left, a_right, a_emitter, place: GUESS(low)
// Adapted bodies: none in this file; RemoveUnordered is credited in the header; BSTArray, NiPointer and NiRefObject come through the included headers, credited there
#include "BSMasterParticleSystem_ffbd50.h"

// The smaller of two values.
template <class T>
static inline T Min_ffbd50(T a_left, T a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// The bit of NiAVObject::flags that hides an object.
static constexpr std::uint32_t kHiddenBit_ffbd50 = 0;

// Nobody but this list holds the emitter any more, or it is hidden.
static inline bool IsFinished_ffbd50(const NiAVObject* a_emitter)
{
    return a_emitter->_refCount == 1 || ((a_emitter->flags >> kHiddenBit_ffbd50) & 1) != 0;
}

// Drops the emitters that are finished and counts the others, up to the most the system takes.
void BSMasterParticleSystem::UpdateEmitters()
{
    for (EmitterArray_ffbd50::Iterator place = emitterObjs.Begin(); place != emitterObjs.End();) {
        if (IsFinished_ffbd50((*place).get())) {
            place = emitterObjs.RemoveUnordered(place, 1);
        } else {
            ++place;
        }
    }
    // Both numbers are 16 bits wide in the object; the array counts in 32.
    unk160 = Min_ffbd50(static_cast<std::uint16_t>(emitterObjs.QSize()), maxEmitterObj);
}

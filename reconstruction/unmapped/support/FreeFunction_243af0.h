// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// LipFrameData243af0, frameCount, startFrameOffset, unk08, unk10, frames, hasPhonemes, GetOffsetTime, GetDuration, GetCount, Function243af0, a_anim, a_time, a_outWeights: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Frame sequence used to evaluate per-phoneme lip weights at 30 Hz.
struct LipFrameData243af0
{
    // Leading time offset before frame zero when startFrameOffset is negative.
    float GetOffsetTime() const
    {
        return startFrameOffset < 0 ? static_cast<float>(-startFrameOffset) * (1.0f / 30.0f) : 0.0f;
    }

    // Total playback duration including any leading offset.
    float GetDuration() const
    {
        return static_cast<float>(frameCount) * (1.0f / 30.0f) + GetOffsetTime();
    }

    // Number of phoneme channels populated when phoneme data is present.
    std::uint32_t GetCount() const
    {
        return hasPhonemes ? 17u : 0u;
    }

    std::uint32_t frameCount;        // 00
    std::int32_t  startFrameOffset;  // 04
    std::uint64_t unk08;             // 08
    std::uint64_t unk10;             // 10
    float**       frames;            // 18
    bool          hasPhonemes;       // 20
};
static_assert(offsetof(LipFrameData243af0, frames) == 0x18, "LipFrameData243af0::frames offset");
static_assert(offsetof(LipFrameData243af0, hasPhonemes) == 0x20, "LipFrameData243af0::hasPhonemes offset");

bool Function243af0(const LipFrameData243af0* a_anim, float a_time, float* a_outWeights);  // compared: 0x243af0

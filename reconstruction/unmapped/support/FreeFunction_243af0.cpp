// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x243af0 Function243af0
// CI hash: 0x243af0 ?Function243af0@@YA_NPEBULipFrameData243af0@@MPEAM@Z
// kFrameStep, kFadeDuration, kPhonemeCount: GUESS(low)
#include "FreeFunction_243af0.h"

#include <cstring>

namespace
{
constexpr float         kFrameStep = 1.0f / 30.0f;
constexpr float         kFadeDuration = 0.2f;
constexpr std::uint32_t kPhonemeCount = 17;
}  // namespace

// Evaluate phoneme weights for the requested timestamp and report whether any output changed.
bool Function243af0(const LipFrameData243af0* a_anim, float a_time, float* a_outWeights)
{
    bool changed = false;
    a_time += a_anim->GetOffsetTime();

    const std::uint32_t count = a_anim->GetCount();
    if (count != 0) {
        if (a_time > a_anim->GetDuration() + kFadeDuration) {
            for (std::uint32_t i = 0; i < count; ++i) {
                if (0.0f != a_outWeights[i]) {
                    changed = true;
                    i = count;
                }
            }
            std::memset(a_outWeights, 0, sizeof(float) * kPhonemeCount);
        } else {
            std::uint32_t frameIndex = static_cast<std::uint32_t>((a_time - a_anim->GetOffsetTime()) / kFrameStep);
            float         weight = 1.0f;
            if (frameIndex >= a_anim->frameCount) {
                weight = (1.0f - (a_time - (a_anim->GetDuration() + kFadeDuration))) / kFadeDuration;
                if (weight < 0.0f) {
                    weight = 0.0f;
                }
                if (weight > 1.0f) {
                    weight = 1.0f;
                }
                frameIndex = a_anim->frameCount > 1 ? a_anim->frameCount - 1 : 0;
            }

            for (std::uint32_t i = 0; i < count; ++i) {
                if (weight * a_anim->frames[frameIndex][i] != a_outWeights[i]) {
                    changed = true;
                    i = count;
                }
            }

            if (weight == 1.0f) {
                memcpy_s(a_outWeights, sizeof(float) * kPhonemeCount, a_anim->frames[frameIndex], sizeof(float) * kPhonemeCount);
            } else {
                for (std::uint32_t i = 0; i < count; ++i) {
                    a_outWeights[i] = weight * a_anim->frames[frameIndex][i];
                }
            }
        }
    }

    return changed;
}

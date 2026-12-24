// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared header).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15224a0 BSGrassShader::~BSGrassShader
// CI hash: 0x15224a0 ??1BSGrassShader@@UEAA@XZ
// 0x152dbf0 BSBloodSplatterShader::~BSBloodSplatterShader
// CI hash: 0x152dbf0 ??1BSBloodSplatterShader@@UEAA@XZ
// 0x154d0e0 BSWaterShader::~BSWaterShader
// CI hash: 0x154d0e0 ??1BSWaterShader@@UEAA@XZ
// 0x1552150 BSSkyShader::~BSSkyShader
// CI hash: 0x1552150 ??1BSSkyShader@@UEAA@XZ
// 0x15566f0 BSEffectShader::~BSEffectShader
// CI hash: 0x15566f0 ??1BSEffectShader@@UEAA@XZ
// 0x15664c0 BSUtilityShader::~BSUtilityShader
// CI hash: 0x15664c0 ??1BSUtilityShader@@UEAA@XZ
#include "BSShader_15224a0.h"

// Forgets the one instance of the shader.
BSGrassShader::~BSGrassShader()
{
    g_BSGrassShaderInstance = nullptr;
}

// Forgets the one instance of the shader.
BSBloodSplatterShader::~BSBloodSplatterShader()
{
    g_bloodSplatterShader = nullptr;
}

// Forgets the one instance of the shader.
BSWaterShader::~BSWaterShader()
{
    g_BSWaterShaderInstance = nullptr;
}

// Forgets the one instance of the shader.
BSSkyShader::~BSSkyShader()
{
    g_skyShader = nullptr;
}

// Forgets the one instance of the shader.
BSEffectShader::~BSEffectShader()
{
    g_BSEffectShaderInstance = nullptr;
}

// Forgets the one instance of the shader.
BSUtilityShader::~BSUtilityShader()
{
    g_BSUtilityShaderInstance = nullptr;
}

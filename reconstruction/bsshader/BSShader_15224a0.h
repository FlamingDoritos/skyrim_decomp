// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared header).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBoneMatrixSetterI, BSReloadShaderI, BSShader, BSGrassShader, BSBloodSplatterShader, BSWaterShader, BSSkyShader, BSEffectShader, BSUtilityShader: EXE_RTTI STANDIN; partial: the members of BSShader and the derived shaders, and the other virtuals of all of them, are left out
// g_BSGrassShaderInstance, g_bloodSplatterShader, g_BSWaterShaderInstance, g_skyShader, g_BSEffectShaderInstance, g_BSUtilityShaderInstance: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiPointer.h"

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI() = default;
};

class BSReloadShaderI
{
public:
    virtual ~BSReloadShaderI() = default;
};

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    virtual ~BSShader();  // callee at 0x1578a30
};

class BSGrassShader;
extern BSGrassShader* g_BSGrassShaderInstance;

class BSGrassShader : public BSShader
{
public:
    virtual ~BSGrassShader();
};

class BSBloodSplatterShader;
extern BSBloodSplatterShader* g_bloodSplatterShader;

class BSBloodSplatterShader : public BSShader
{
public:
    virtual ~BSBloodSplatterShader();
};

class BSWaterShader;
extern BSWaterShader* g_BSWaterShaderInstance;

class BSWaterShader : public BSShader
{
public:
    virtual ~BSWaterShader();
};

class BSSkyShader;
extern BSSkyShader* g_skyShader;

class BSSkyShader : public BSShader
{
public:
    virtual ~BSSkyShader();
};

class BSEffectShader;
extern BSEffectShader* g_BSEffectShaderInstance;

class BSEffectShader : public BSShader
{
public:
    virtual ~BSEffectShader();
};

class BSUtilityShader;
extern BSUtilityShader* g_BSUtilityShaderInstance;

class BSUtilityShader : public BSShader
{
public:
    virtual ~BSUtilityShader();
};

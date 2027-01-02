// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND, Call2b4490: GUESS(low) STANDIN; named as in TESObjectLAND_2b2a30.h
// TESLandTexture, BGSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// g_freeHead31dee88: GUESS(low); as in LoadedLandData_2b4820.h
// FreeBuffer, g_defaultTextureSet, g_indices, g_colors, g_normals, g_texCoords, g_flags, g_positions, LandColor, LandVector, x, y, z, rgba: GUESS(low) STANDIN
#pragma once
#include "LoadedLandData_2b4ad0.h"
#include "bscore/MemoryManager.h"

// Only the virtual destructors are used when discarding the defaults.
class TESLandTexture
{
public:
    virtual ~TESLandTexture();
};

class BGSTextureSet
{
public:
    virtual ~BGSTextureSet();
};

// The initializer at 0x2b3ce0 writes four floats per color and three per normal or position.
struct LandColor
{
    float rgba[4];
};

struct LandVector
{
    float x;
    float y;
    float z;
};

extern LoadedLandData* g_freeHead31dee88;
extern BGSTextureSet* g_defaultTextureSet;
extern std::uint16_t* g_indices;
extern LandColor* g_colors;
extern LandVector* g_normals;
extern NiPoint2* g_texCoords;
extern std::uint8_t* g_flags;
extern LandVector* g_positions[4];

// TESObjectLAND_2b2a30.h infers an instance method. This reset only owns global
// resources and matches with no object argument.
class TESObjectLAND
{
public:
    static void Call2b4490();
};

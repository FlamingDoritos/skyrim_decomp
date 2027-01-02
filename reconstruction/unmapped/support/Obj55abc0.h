// Source exposure: mixed (pinned image listing, community declarations, sibling credits and shared headers).
// Code origin: original reconstruction with the shared shader attachment operation.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE through NiObject.h, full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSGeometry::AttachShaderProperty follows NiParticles::AttachShaderProperty in gamebryo/niparticle/NiParticles_f050c0.h (MIT). NiPointer and NiPoint3 credits in the included headers.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c8d700.cpp:187 (similar NiAVObject::operator new reported by the origin check, not opened or adapted, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_6_o2.cpp:907 (credit via NiParticles_f050c0.h)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer destructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer destructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3 assignment)
// NiAVObject, NiNode, NiAlphaProperty, BSGeometry, BSTriShape, BSShaderProperty, ShadowSceneNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// local, world, previousWorld, worldBound, flags, modelBound, children, AttachChild, AttachProperty, SetupGeometry, fadeNode, SetFlags, kZBufferWrite, kCloudLOD: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EShaderPropertyFlag8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the index uses the 32-bit type in bsshader/BSShaderProperty.h
// SetName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); NiAVObject::SetName, ID 70507
// unk160, unk190: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unknown ranges here cover adjacent fields in NG
// BSModelDB, DBTraits, ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in QueuedReference_1d1790.h
// Clone, shaderProperty, BSMultiStreamInstanceTriShape: CRASHLOGGER_PDB(59818@2026.10.24); as in NiAVObject_f09600.h, BSGeometry_efc9f0.h and BSMultiStreamInstanceTriShape_fe2410.h
// Slot25 to Slot34, AttachShaderProperty, alpha, unk10, unkF8, unk130, unk110, unk158, capacity, count, occupied, grow, instanceId, activeCount, stream: GUESS(low)
// Obj55abc0, Function55abc0, unk00, shape, copy, unk70, radius, Load55abc0, g_path55abc0, g_nodeName55abc0, g_translation55abc0, g_rotation55abc0, g_shadowSceneNode20d68b0: GUESS(low) STANDIN
// Setting55abc0, value, unk04, g_setting055abc0, g_setting155abc0, g_setting255abc0, g_setting355abc0, g_values55abc0, options, model, source, node, original, shader: GUESS(low)
#pragma once

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiTransform_f09600.h"
#include "NiPointer.h"

// NiAVObject_f09600.h leaves the world bound inside an unknown range.
// NiNode_ee1330.h defines a different NiObject hierarchy without the no-argument Clone.
// Obj55a900_55a900.h uses untyped references and a conflicting NiRefObject.
class NiAlphaProperty;

class NiAVObject : public NiObject
{
public:
    virtual void Slot25();
    virtual void Slot26();
    virtual void AttachProperty(NiAlphaProperty*);
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();

    // Request the allocation from the memory manager.
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    NiAVObject* Clone();  // 0xedc850
    void SetName(const BSFixedString&);  // 0xeeac80

    std::uint8_t unk10[0x38];
    NiTransform local;
    NiTransform world;
    NiTransform previousWorld;
    NiBound worldBound;
    std::uint32_t flags;
    std::uint8_t unkF8[0x18];
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "World bound offset");
static_assert(sizeof(NiAVObject) == 0x110, "Scene object size");

class BSShaderProperty : public NiObject
{
public:
    // The engine passes this index as a full word, as in BSShaderProperty.h.
    enum class EShaderPropertyFlag8 : std::uint32_t
    {
        kZBufferWrite = 32,
        kCloudLOD = 52
    };
    virtual void Slot25();
    virtual void Slot26();
    virtual bool SetupGeometry(BSGeometry*);
    void SetFlags(EShaderPropertyFlag8, bool);  // 0x14e7ef0

    std::uint8_t unk10[0x50];
    BSFadeNode* fadeNode;
};

class BSGeometry : public NiAVObject
{
public:
    // The same operation accepts an absent property when linking old particles at 0xf050c0.
    void AttachShaderProperty(BSShaderProperty* a_property)
    {
        if (a_property) {
            a_property->SetupGeometry(this);
        }
        shaderProperty = a_property;
    }

    NiBound modelBound;
    NiAlphaProperty* alpha;
    NiPointer<BSShaderProperty> shaderProperty;
    std::uint8_t unk130[0x28];
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "Shader offset");

class BSTriShape : public BSGeometry
{
public:
    std::uint8_t unk158[8];
};

class BSMultiStreamInstanceTriShape : public BSTriShape
{
public:
    BSMultiStreamInstanceTriShape(BSTriShape*, unsigned);  // 0xfe2410

    std::uint8_t unk160[0x1C];
    unsigned instanceId;
    unsigned activeCount;
    void* stream;
    std::uint8_t unk190[0x10];
};
static_assert(sizeof(BSMultiStreamInstanceTriShape) == 0x1A0, "Instance shape size");

class NiNode : public NiAVObject
{
public:
    explicit NiNode(unsigned);  // 0xee1940
    virtual void AttachChild(NiAVObject*, bool);

    std::uint64_t unk110;
    NiPointer<NiAVObject>* children;
    std::uint16_t capacity;
    std::uint16_t count;
    std::uint16_t occupied;
    std::uint16_t grow;
};
static_assert(sizeof(NiNode) == 0x128, "Node size");

class ShadowSceneNode : public NiNode {};

namespace BSModelDB
{
    struct DBTraits
    {
        struct ArgsType
        {
            std::uint32_t LODmult;
            std::uint32_t texLoadLevel;
            bool unk8;
            bool unk9;
            bool unkA;
            bool postProcess;
        };
    };
}

int Load55abc0(const char*, NiPointer<NiNode>&, const BSModelDB::DBTraits::ArgsType&);
extern const char* g_path55abc0;
extern const char g_nodeName55abc0[];
extern NiPoint3 g_translation55abc0;
extern NiMatrix3 g_rotation55abc0;
extern ShadowSceneNode* g_shadowSceneNode20d68b0;

struct Setting55abc0
{
    float value;
    std::uint8_t unk04[0x14];
};
extern Setting55abc0 g_setting055abc0;
extern Setting55abc0 g_setting155abc0;
extern Setting55abc0 g_setting255abc0;
extern Setting55abc0 g_setting355abc0;
extern float g_values55abc0[4];

struct Obj55abc0
{
    std::uint8_t unk00[0x60];
    NiPointer<BSMultiStreamInstanceTriShape> shape;
    NiPointer<NiAVObject> copy;
    std::uint8_t unk70[4];
    float radius;
    void Function55abc0();
};

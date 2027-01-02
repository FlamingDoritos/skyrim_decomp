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
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x55abc0 Obj55abc0::Function55abc0
// CI hash: 0x55abc0 ?Function55abc0@Obj55abc0@@QEAAXXZ
#include "Obj55abc0.h"

// Prepare an instanced shape and its clone under a common scene node.
void Obj55abc0::Function55abc0()
{
    BSModelDB::DBTraits::ArgsType options{ 0, 3, false, false, true, true };
    NiPointer<NiNode> model;
    NiPointer<BSTriShape> source;
    if (Load55abc0(g_path55abc0, model, options) == 0) {
        source = model->children[0]->AsTriShape();
        shape = new BSMultiStreamInstanceTriShape(source, 0);
        shape->local.translate = g_translation55abc0;
        shape->local.rotate = g_rotation55abc0;
        shape->local.scale = 1.0f;

        // The source mesh must have a shader for these two flag changes.
        auto* original = source.get();
        auto* alpha = original->alpha;
        shape->AttachProperty(alpha);
        auto* shader = original->shaderProperty.get();
        shape->AttachShaderProperty(shader);
        shader->fadeNode = nullptr;
        shader->SetFlags(BSShaderProperty::EShaderPropertyFlag8::kZBufferWrite, false);
        shader->SetFlags(BSShaderProperty::EShaderPropertyFlag8::kCloudLOD, true);
        radius = source->modelBound.radius;
        copy = shape->Clone();

        NiPointer<NiNode> node(new NiNode(0));
        node->SetName(BSFixedString(g_nodeName55abc0));
        node->flags |= 0x800;
        node->worldBound.radius = 1.0f;
        node->AttachChild(shape, true);
        node->AttachChild(copy, true);
        g_shadowSceneNode20d68b0->children[2]->AsNode()->AttachChild(node, true);
        g_shadowSceneNode20d68b0->children[2]->AsNode()->flags &= ~1u;
    }
    g_values55abc0[0] = g_setting055abc0.value;
    g_values55abc0[1] = g_setting155abc0.value;
    g_values55abc0[2] = g_setting255abc0.value;
    g_values55abc0[3] = g_setting355abc0.value;
}

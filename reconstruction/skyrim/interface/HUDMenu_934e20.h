// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the included headers, labelled there).
// Code origin: original, from the pinned image listing; the classes as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDMenu, HUDObject, HUDObject::Update, HUDObject::ProcessMessage, HUDObject::CleanUp, UIMessage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views. The merged HUDMenu_932540.h, which has the menu with these members, and HUDMeter_937ba0.h, which has the object, bring the GFxValue of bsscaleform/GFxValue.h and leave FxDelegateArgs without members; the callback needs the two classes of thirdparty/scaleform/GFxValue_9911b0.h, which defines GFxValue too. Console_909ad0.h has the menu without the parts and the root and declares RegisterHUDComponents
// HUDObject::RegisterHUDComponent: CRASHLOGGER_PDB(59818@2026.10.24); in the merged generated/crashlogger_pdb/types/HUDObject_vtbl.h
// HUDMenu::RegisterHUDComponents: GUESS(low); as in the merged Console_909ad0.h, after the text that the callback is registered under
// HUDMenu::objects, HUDMenu::root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged HUDMenu_932540.h
// RegisterComponents, a_place, ForEachObject, Visitor, a_visitor, a_params, a_message, place, menu, unk00, unk58: GUESS(low)
// FxDelegateArgs, GFxValue: from thirdparty/scaleform/GFxValue_9911b0.h; BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "thirdparty/scaleform/GFxValue_9911b0.h"

class UIMessage;

// One part of the display, such as the compass.
class HUDObject
{
public:
    virtual ~HUDObject();                                               // 00
    virtual void Update();                                              // 01
    virtual bool ProcessMessage(UIMessage* a_message);                  // 02
    virtual void RegisterHUDComponent(const FxDelegateArgs& a_params);  // 03; HUDMeter_937ba0.h has the argument without const, but the callback below gets a constant one
    virtual void CleanUp();                                             // 04
};

class HUDMenu
{
public:
    // The callback of the movie: hands the call to the menu that it belongs to.
    static void RegisterHUDComponents(const FxDelegateArgs& a_params);  // compared: 0x934e20

    // Keeps the first argument, guess: the root of the display in the movie, and shows the call to every part.
    void RegisterComponents(const FxDelegateArgs& a_params);  // compared: 0x934ed0

    std::uint8_t unk00[0x40];                          // 00
    BSTArray<HUDObject*, BSTArrayHeapAllocator> objects;  // 40
    std::uint8_t unk58[0x20];                          // 58
    GFxValue root;                                     // 78

private:
    // Shows the place of every part to the visitor. The size is asked for before every step; guess: because a visitor can empty the list, which has no end then.
    template <class Visitor>
    void ForEachObject(Visitor a_visitor)
    {
        for (auto place = objects.Begin(); objects.QSize() != 0 && place != objects.End(); ++place) {
            a_visitor(place);
        }
    }
};
static_assert(offsetof(HUDMenu, objects) == 0x40, "HUDMenu::objects offset");
static_assert(offsetof(HUDMenu, root) == 0x78, "HUDMenu::root offset");

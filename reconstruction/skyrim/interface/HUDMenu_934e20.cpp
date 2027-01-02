// Source exposure: mixed (the pinned image listing; community declarations; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x934e20 HUDMenu::RegisterHUDComponents
// CI hash: 0x934e20 ?RegisterHUDComponents@HUDMenu@@SAXAEBVFxDelegateArgs@@@Z
// 0x934ed0 HUDMenu::RegisterComponents
// CI hash: 0x934ed0 ?RegisterComponents@HUDMenu@@QEAAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: none in this file; BSTArray comes through bscore/BSTArray_ce0a20.h, credited there
#include "HUDMenu_934e20.h"

void HUDMenu::RegisterComponents(const FxDelegateArgs& a_params)
{
    root = a_params._args[0];
    ForEachObject([&a_params](BSTArray<HUDObject*, BSTArrayHeapAllocator>::Iterator a_place) { (*a_place)->RegisterHUDComponent(a_params); });
}

// The handler of the call is the menu. The cast is needed because FxDelegateHandler is only named in the included header.
void HUDMenu::RegisterHUDComponents(const FxDelegateArgs& a_params)
{
    HUDMenu* const menu = reinterpret_cast<HUDMenu*>(a_params._handler);
    if (menu) {
        menu->RegisterComponents(a_params);
    }
}

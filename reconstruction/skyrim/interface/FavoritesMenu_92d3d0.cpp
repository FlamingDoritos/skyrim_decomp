// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: reconstruction following the existing FavoritesMenu collector and entry array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function92d3d0 follows the member sequence of skyrim/interface/FavoritesMenu_92e3e0.cpp (MIT). Append follows unmapped/support/FreeFunction_92e280.cpp (CC0-1.0).
// Adapted bodies: SetEntryIndex follows GFxValue::operator= in skyrim/interface/SmithingMenu_9270f0.h (CharmedBaryon/CommonLibSSE-NG@b93280e, include/RE/G/GFxValue.h:318, MIT).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92d3d0 FavoritesMenu::Function92d3d0
// CI hash: 0x92d3d0 ?Function92d3d0@FavoritesMenu@@QEAAXPEAVGFxValue@@@Z
#include "FavoritesMenu_92d3d0.h"

// Require both a favorite marker and a registered form.
static inline bool IsFavorite(InventoryEntryData* entry)
{
    auto* favorite = entry->FindFavorite();
    auto* loaded = TESForm::LookupFormById(entry->object->formID);
    return favorite && loaded;
}

// Release the translated name before reading the new row index.
static inline void SetEntryIndex(GFxValue& value, const FavoritesMenu::Favorites& favorites)
{
    value.ReleaseManagedValue();
    value._type = GFxValue::kNumber;
    value._value.number = favorites.size();
}

// Add favorite inventory entries to the menu and hand the display rows to the movie.
void FavoritesMenu::Function92d3d0(GFxValue* list)
{
    auto* inventory = g_player->GetInventoryChanges();
    int index = 0;
    for (auto* entry = inventory->GetInventoryItemAt(index++); entry; entry = inventory->GetInventoryItemAt(index++)) {
        if (IsFavorite(entry)) {
            auto* form = entry->object;
            char buffer[1024];
            const char* name = buffer;
            GFxValue object;
            GFxValue value;
            movie->CreateObject(&object);
            if (entry->GetCountDelta() > 1) {
                Format(buffer, sizeof(buffer), g_format, entry->GetDisplayName(), entry->GetCountDelta());
            } else {
                name = entry->GetDisplayName();
            }
            Translate(movie, value, name);
            object.SetMember(g_string18eecd4, value);
            SetEntryIndex(value, favorites);
            object.SetMember(g_string1975258, value);
            auto* item = entry->object;
            auto* player = g_player;
            value = static_cast<double>(GetPlayerEquipState(player, item, entry->GetWornExtraDataList(false), entry->GetWornExtraDataList(true)));
            object.SetMember(g_string196f668, value);
            value = entry->FindFavorite()->GetHotkey();
            object.SetMember(g_string1970c74, value);
            favorites.Append(form, entry);
            list->PushBack(object);
        } else {
            delete entry;
        }
    }
}

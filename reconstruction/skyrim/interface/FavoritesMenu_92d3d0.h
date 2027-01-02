// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: reconstruction following the existing FavoritesMenu collector and entry array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function92d3d0 follows the member sequence of skyrim/interface/FavoritesMenu_92e3e0.cpp (MIT). Append follows unmapped/support/FreeFunction_92e280.cpp (CC0-1.0).
// Adapted bodies: SetEntryIndex follows GFxValue::operator= in skyrim/interface/SmithingMenu_9270f0.h (CharmedBaryon/CommonLibSSE-NG@b93280e, include/RE/G/GFxValue.h:318, MIT).
// FavoritesMenu: EXE_RTTI STANDIN
// FavoritesMenu::Entry, item, entryData, root, favorites, pcControlsReady, isVampire, unk70: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, GetInventoryChanges, InventoryChanges, InventoryEntryData, GetDisplayName, TESBoundObject, ExtraDataList, BSSimpleList, object, countDelta, extraLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// GFxMovieView, CreateObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// GetInventoryItemAt, GetWornExtraDataList: CRASHLOGGER_PDB(59818@2026.10.24); via ItemList_930a00.h and InventoryEntryData_228e10.h
// GetCountDelta: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); ID 16004
// Function92d3d0, Translate, Format, Favorites, Append, IsFavorite, GetHotkey, SetEntryIndex, movie, GetPlayerEquipState, g_player, g_string1975258, g_string1970c74, g_format, FindFavorite, Slot01 to Slot0C: GUESS(low)
// unk00, unk18, slot, form, entry, list, inventory, index, favorite, loaded, name, buffer, value, player: GUESS(low)
#pragma once
#include "skyrim/interface/SmithingMenu_9270f0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "bscore/BSScrapArray.h"

// FavoritesMenu_92d920.h uses an untyped pointer array. The collector in
// FavoritesMenu_92e3e0.h exposes CreateObject but has a TESForm without formID.
class GFxMovieView
{
public:
    virtual ~GFxMovieView();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void CreateObject(GFxValue*, const char* = nullptr, const GFxValue* = nullptr, unsigned = 0);
};
class ExtraDataList
{
public:
    signed char GetHotkey();
};
template<class T> class BSSimpleList;
class TESBoundObject : public TESForm {};

class InventoryEntryData
{
public:
    ~InventoryEntryData();
    ExtraDataList* FindFavorite();
    ExtraDataList* GetWornExtraDataList(bool) const;
    int GetCountDelta() const;
    const char* GetDisplayName();

    TESBoundObject* object;
    BSSimpleList<ExtraDataList*>* extraLists;
    int countDelta;
};
class InventoryChanges
{
public:
    InventoryEntryData* GetInventoryItemAt(int);
};
class PlayerCharacter
{
public:
    InventoryChanges* GetInventoryChanges();
};
extern PlayerCharacter* g_player;
extern const char g_string1975258[];
extern const char g_string1970c74[];
extern const char g_format[];
int Format(char*, std::size_t, const char*, ...);
void Translate(GFxMovieView*, GFxValue&, const char*);
// Both worn lists are pointers here. The spell collector supplies two zeroes.
int GetPlayerEquipState(PlayerCharacter*, TESForm*, ExtraDataList*, ExtraDataList*);

class FavoritesMenu
{
public:
    struct Entry
    {
        TESForm* item;
        InventoryEntryData* entryData;
    };

    struct Favorites : BSTArray<Entry>
    {
        // Store both references when there is room, as in Function92e280.
        unsigned Append(TESForm* form, InventoryEntryData* entry)
        {
            const auto i = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), capacity(), sizeof(Entry));
            if (i != kNoRoom) {
                auto& slot = (*this)[i];
                slot.item = form;
                slot.entryData = entry;
            }
            return i;
        }
    };

    void Function92d3d0(GFxValue* list);

    char unk00[0x10];
    GFxMovieView* movie;
    char unk18[0x28];
    GFxValue root;
    Favorites favorites;
    std::uint16_t unk70;
    bool pcControlsReady;
    bool isVampire;
};
static_assert(sizeof(InventoryEntryData) == 0x18, "Inventory entry size");
static_assert(sizeof(FavoritesMenu::Entry) == 0x10, "Favorite pair size");
static_assert(offsetof(FavoritesMenu, favorites) == 0x58, "Favorites offset");
static_assert(sizeof(FavoritesMenu) == 0x78, "Menu size");

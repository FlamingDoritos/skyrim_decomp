// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Form1557e0, Part1557e0, List1557e0, Base1557e0, Owner1557e0: GUESS(low) STANDIN
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, a_id, unk08, unk00, Function1e12f0, a_list, a_file, unk90, unkA8, Function1557e0, a_kind, kTagETYP, kTagMDOB, kTagDESC, id: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESFileNumbers.h"

#include <cstdint>

constexpr std::uint32_t kTagETYP = 0x50595445;  // the characters of the name
constexpr std::uint32_t kTagMDOB = 0x424F444D;  // the characters of the name
constexpr std::uint32_t kTagDESC = 0x43534544;  // the characters of the name

class Form1557e0;

class Part1557e0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05(std::uint32_t a_id);  // 05

    std::uint8_t unk08[0x10];  // 08
};

class List1557e0
{
public:
    void* unk00;  // 00
};

void Function1e12f0(List1557e0* a_list, TESFile& a_file);  // callee at 0x1e12f0

class Base1557e0
{
public:
    std::uint8_t unk00[0x90];  // 00
    Part1557e0 unk90;  // 90
    Form1557e0* unkA8;  // A8
};

class Owner1557e0 : public Base1557e0, public List1557e0
{
public:
    void Function1557e0(TESFile& a_file, std::uint32_t a_kind);
};

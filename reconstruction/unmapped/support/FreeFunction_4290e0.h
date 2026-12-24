// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Group4290e0, List4290e0, Manager4290e0, Switch4290e0: GUESS(low) STANDIN
// Function429970, a_group, unk00, unk000, unk128, unk0D0, Function42d4a0, a_on, g_switch31e1180, g_manager31e1178, Function4290e0, manager, group, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Group4290e0;

class List4290e0
{
public:
    void Function429970(Group4290e0* const& a_group);

    void* unk00;  // 00
};

struct Group4290e0
{
    std::uint8_t unk000[0x128];  // 000
    List4290e0 unk128;           // 128
};

class Manager4290e0
{
public:
    std::uint8_t unk000[0xD0];  // 000
    Group4290e0 unk0D0;         // 0D0
};

class Switch4290e0
{
public:
    void Function42d4a0(bool a_on);
};

extern Switch4290e0* g_switch31e1180;
extern Manager4290e0* g_manager31e1178;

void Function4290e0(bool a_on);

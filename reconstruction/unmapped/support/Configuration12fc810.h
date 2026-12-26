// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConfigurationHead12fc810, Configuration12fc810, Session12fc810: GUESS(low) STANDIN
// unk00, unk08, head, unk10, static_assert, unk000, configuration, g_session3356608, GetConfiguration_12fc810, defaults: GUESS(low)
#pragma once

#include <cstdint>

class ConfigurationHead12fc810
{
public:
    ConfigurationHead12fc810();   // callee at 0x12f8ee0
    ~ConfigurationHead12fc810();  // called at exit

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
};

// Settings with their defaults.
struct Configuration12fc810
{
    ConfigurationHead12fc810 head;          // 0000
    std::uint64_t            unk10[0x310];  // 0010
};
static_assert(sizeof(Configuration12fc810) == 0x1890, "Configuration12fc810 size");

struct Session12fc810
{
    std::uint64_t        unk000[0x38];   // 000
    Configuration12fc810 configuration;  // 1C0
};

extern Session12fc810* g_session3356608;

Configuration12fc810& GetConfiguration_12fc810();  // compared: 0x12fc810

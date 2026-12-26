// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x12fc810 GetConfiguration_12fc810
#include "Configuration_12fc810.h"

// The settings of the running session, or the defaults when there is none.
Configuration12fc810& GetConfiguration_12fc810()
{
    static Configuration12fc810 defaults = Configuration12fc810();
    if (!g_session3356608) {
        return defaults;
    }
    return g_session3356608->configuration;
}

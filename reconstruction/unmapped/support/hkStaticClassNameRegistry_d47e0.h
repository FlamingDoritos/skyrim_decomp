// Source exposure: binary-analysis (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// a_classes, a_version, a_name, g_classes1a877f0, g_name19e5788, g_registry3260f78: GUESS(low)
// hkStaticClassNameRegistry: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial
#pragma once

#include <cstdint>

class hkStaticClassNameRegistry
{
public:
    hkStaticClassNameRegistry(const void* const* a_classes, std::int32_t a_version, const char* a_name);  // callee at 0xb323a0
    virtual ~hkStaticClassNameRegistry();  // 00
};

extern const void* const g_classes1a877f0[1];  // the length is unknown
extern const char g_name19e5788[1];  // the length is unknown
extern hkStaticClassNameRegistry g_registry3260f78;

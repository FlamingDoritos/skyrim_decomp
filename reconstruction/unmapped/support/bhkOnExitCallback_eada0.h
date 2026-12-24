// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTaskletManagerCallback, bhkTaskletManagerCallback, bhkOnExitCallback, bhkOnStartupCallback: EXE_RTTI STANDIN; partial
// a_kind, g_callback3336688, g_callback3336680: GUESS(low)
#pragma once

#include <cstdint>

class BSTaskletManagerCallback
{
public:
    virtual ~BSTaskletManagerCallback();  // 00
};

class bhkTaskletManagerCallback : public BSTaskletManagerCallback
{
public:
    explicit bhkTaskletManagerCallback(std::uint32_t a_kind);  // callee at 0xec3900
    virtual ~bhkTaskletManagerCallback();  // 00
};

class bhkOnExitCallback : public bhkTaskletManagerCallback
{
public:
    bhkOnExitCallback() :
        bhkTaskletManagerCallback(1)
    {
    }
    virtual ~bhkOnExitCallback();  // 00
};

class bhkOnStartupCallback : public bhkTaskletManagerCallback
{
public:
    bhkOnStartupCallback() :
        bhkTaskletManagerCallback(0)
    {
    }
    virtual ~bhkOnStartupCallback();  // 00
};

extern bhkOnExitCallback g_callback3336688;
extern bhkOnStartupCallback g_callback3336680;

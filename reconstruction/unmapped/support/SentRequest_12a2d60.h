// Source exposure: mixed (this project's unit for 0x12cb220; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// SentRequest12a2d60, Channel12a2d60, Sender12a2d60: GUESS(low) STANDIN
// a_other, context, held, text, unk20, unk24, first, second, unk448, connection, Post, a_request, Announce_12b1ec0, a_context, a_text, a_unk20, Attach_1257f80, a_connection, Deliver_129fab0, a_held, a_unk, unk00, channel, unk10, SendOwned, a_sender, move: GUESS(low)
// HeldObject_133a5f0, Text1334ba0: from the included headers, labelled there
#pragma once

#include "RequestPost_133a5f0.h"

#include <cstdint>

// A request that is on its way.
class SentRequest12a2d60
{
public:
    // Taking over the members cannot fail, so the move promises not to throw.
    SentRequest12a2d60(SentRequest12a2d60&& a_other) noexcept;

    void*              context;  // 000
    HeldObject_133a5f0 held;     // 008
    const char*        text;     // 018
    std::uint32_t      unk20;    // 020
    std::uint32_t      unk24;    // 024
    Text1334ba0        first;    // 028
    Text1334ba0        second;   // 238
    std::uint64_t      unk448;   // 448
};

struct Channel12a2d60
{
    void* connection;  // 00
};

class Sender12a2d60
{
public:
    void Post(SentRequest12a2d60& a_request);  // compared: 0x12a2d60

    static void Announce_12b1ec0(void* a_context, const char* a_text, std::uint32_t* a_unk20);                             // callee at 0x12b1ec0
    static void Attach_1257f80(void* a_connection, void* a_context);                                                      // callee at 0x1257f80
    static void Deliver_129fab0(void* a_context, HeldObject_133a5f0* a_held, const char* a_text, std::uint64_t* a_unk);  // callee at 0x129fab0

    std::uint64_t   unk00;    // 00
    Channel12a2d60* channel;  // 08
    std::uint64_t   unk10;    // 10
};

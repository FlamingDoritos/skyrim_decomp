// Source exposure: mixed (this project's unit for 0x13cb200; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Response13aa9c0, ConnectionState13aa9c0, SocketListener13aa9c0, EventCall13aa9c0: GUESS(low) STANDIN
// unk00, problem, Slot00, Slot01, GetConnection, unk08, result, unk98, ReportResult_14250e0, a_target, a_kind, a_result, a_body, Receive, a_event, retryDelay, isRetrying, state, unk000, unk150, unk1A0, Invoke, Pass, listener: GUESS(low)
// ResponseEvent, EventBody12eea70, EventOwner, owner, object, body, unk18: from the included headers, labelled there
#pragma once

#include "../../bssystem/EventCall1396470.h"

#include <atomic>
#include <cstdint>

struct Response13aa9c0
{
    std::uint64_t unk00[3];  // 00
    const void*   problem;   // 18; guess: null when all is well
};

// An object that answers whether a connection is still there.
class ConnectionState13aa9c0
{
public:
    virtual void  Slot00();         // 00
    virtual void  Slot01();         // 01
    virtual void* GetConnection();  // 02

    std::uint64_t unk08[17];  // 08
    std::uint64_t result;     // 90
    std::uint64_t unk98;      // 98; passed on by its address
};

void ReportResult_14250e0(std::uint64_t* a_target, std::uint32_t a_kind, std::uint64_t a_result, EventBody12eea70* a_body);  // callee at 0x14250e0

// The listener that a closed connection is told to.
struct SocketListener13aa9c0
{
    void Receive(ResponseEvent<Response13aa9c0>&& a_event)
    {
        if (a_event.unk18 == 0 && static_cast<Response13aa9c0*>(a_event.owner.object)->problem == nullptr) {
            retryDelay = 0.6f;
            isRetrying = true;
        } else if (!state || !state->GetConnection()) {
            state->result = a_event.unk18;
            ReportResult_14250e0(&state->unk98, 1, a_event.unk18, &a_event.body);
        }
    }

    std::uint64_t           unk000[41];  // 000
    float                   retryDelay;  // 148
    std::uint64_t           unk150[9];   // 150
    ConnectionState13aa9c0* state;       // 198
    std::uint64_t           unk1A0[5];   // 1A0
    std::atomic<bool>       isRetrying;  // 1C8
};

class EventCall13aa9c0
{
public:
    void Invoke(ResponseEvent<Response13aa9c0>&& a_event);  // compared: 0x13aa9c0

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13aa9c0> a_event) { listener->Receive(static_cast<ResponseEvent<Response13aa9c0>&&>(a_event)); }

    std::uint64_t          unk00;     // 00
    SocketListener13aa9c0* listener;  // 08
};

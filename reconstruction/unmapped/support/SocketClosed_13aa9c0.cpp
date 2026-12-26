// Source exposure: mixed (this project's unit for 0x13cb200; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x13aa9c0 EventCall13aa9c0::Invoke
#include "SocketClosed_13aa9c0.h"

// Hands the event on to the listener.
void EventCall13aa9c0::Invoke(ResponseEvent<Response13aa9c0>&& a_event)
{
    Pass(static_cast<ResponseEvent<Response13aa9c0>&&>(a_event));
}

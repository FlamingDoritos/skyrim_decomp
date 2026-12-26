// Source exposure: mixed (this project's unit for 0x12cb220; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x12a2d60 SendOwned
#include "SentRequest_12a2d60.h"

#include <utility>

// Sends a request that it owns.
static inline void SendOwned(Sender12a2d60* a_sender, SentRequest12a2d60 a_request)
{
    Sender12a2d60::Announce_12b1ec0(a_request.context, a_request.text, &a_request.unk20);
    Sender12a2d60::Attach_1257f80(a_sender->channel->connection, a_request.context);
    Sender12a2d60::Deliver_129fab0(a_request.context, &a_request.held, a_request.text, &a_sender->unk10);
}

// Moves the request into the sending call.
void Sender12a2d60::Post(SentRequest12a2d60& a_request)
{
    SendOwned(this, std::move(a_request));
}

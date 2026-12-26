// Source exposure: mixed (this project's unit for 0xd40290; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// PlaceObject_d41430, PlaceObjectOwner_d41430: GUESS(low) STANDIN
// kHasHandlers, HasHandlers, GetHandlers, packedData, handlers, Create: GUESS(low)
// MovieTagd401a0, EventHandlersd401a0: from the included headers, labelled there
#pragma once

#include "../../thirdparty/scaleform/PlaceObjectd401a0.h"

#include <cstdint>
#include <cstring>

// The tag of the included header as large as its creator allocates it; the data goes on behind the structure.
class PlaceObject_d41430 : public MovieTagd401a0
{
public:
    static constexpr std::uint8_t kHasHandlers = 0x80;

    // The handlers exist only when the flag says so. The image also has it as a function of its own, at 0xd40290.
    ~PlaceObject_d41430() override
    {
        if (HasHandlers()) {
            delete GetHandlers();
        }
    }

    bool HasHandlers() const { return (packedData[0] & kHasHandlers) != 0; }

    // The pointer stands right behind the flags, not aligned.
    EventHandlersd401a0* GetHandlers() const
    {
        EventHandlersd401a0* handlers;
        std::memcpy(&handlers, packedData + 1, sizeof(handlers));
        return handlers;
    }

    std::uint8_t packedData[1];  // 08; the first byte holds flags
};

// Whatever keeps these tags.
struct PlaceObjectOwner_d41430
{
    // Makes a tag.
    static PlaceObject_d41430* Create();
};

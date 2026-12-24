// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x313400 Function313400
// CI hash: 0x313400 ?Function313400@@YA_NPEAUExtent313400@@I@Z
#include "FreeFunction_313400.h"

// Turns the bytes of the corners around and tells whether the block holds four bytes for every place between them.
bool Function313400(Extent313400* a_extent, std::uint32_t a_size)
{
    bool fits = false;
    if (a_extent && a_size > sizeof(*a_extent)) {
        ByteOrder::Swap(a_extent->unk00);
        ByteOrder::Swap(a_extent->unk02);
        ByteOrder::Swap(a_extent->unk04);
        ByteOrder::Swap(a_extent->unk06);
        const std::int32_t width = a_extent->unk04 - a_extent->unk00 + 1;
        if (width > 0) {
            const std::int32_t height = a_extent->unk06 - a_extent->unk02 + 1;
            if (height > 0) {
                if (a_size - sizeof(*a_extent) == static_cast<std::size_t>(width) * height * 4) {
                    fits = true;
                }
            }
        }
    }
    return fits;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf89c50 Ownerf89c50::Functionf89c50
// CI hash: 0xf89c50 ?Functionf89c50@Ownerf89c50@@QEAAXPEAXIH@Z
// 0xf89df0 Ownerf89c50::Functionf89df0
// CI hash: 0xf89df0 ?Functionf89df0@Ownerf89c50@@QEAAXPEAXIH@Z
// 0xf89e30 Ownerf89c50::Functionf89e30
// CI hash: 0xf89e30 ?Functionf89e30@Ownerf89c50@@QEAAXPEAXIH@Z
#include "Ownerf89c50.h"

// Sets the first block of data, or clears it when it is empty.
void Ownerf89c50::Functionf89c50(void* a_data, std::uint32_t a_count, std::int32_t a_kind)
{
    if (a_data && a_count) {
        unk18 = a_data;
        unk10 = a_count;
        unk20 = a_kind;
        unk64 = g_sizes331eb80[a_kind];
        return;
    }
    unk10 = 0;
    unk18 = nullptr;
    unk20 = 0;
    unk64 = 0;
}

// Sets the second block of data, or clears it when it is empty.
void Ownerf89c50::Functionf89df0(void* a_data, std::uint32_t a_count, std::int32_t a_kind)
{
    if (a_data && a_count) {
        unk38 = a_data;
        unk34 = a_count;
        unk40 = a_kind;
        unk66 = g_sizes331eb80[a_kind];
        return;
    }
    unk34 = 0;
    unk38 = nullptr;
    unk40 = 0;
    unk66 = 0;
}

// Sets the third block of data, or clears it when it is empty.
void Ownerf89c50::Functionf89e30(void* a_data, std::uint32_t a_count, std::int32_t a_kind)
{
    if (a_data && a_count) {
        unk48 = a_data;
        unk44 = a_count;
        unk50 = a_kind;
        unk67 = g_sizes331eb80[a_kind];
        return;
    }
    unk44 = 0;
    unk48 = nullptr;
    unk50 = 0;
    unk67 = 0;
}

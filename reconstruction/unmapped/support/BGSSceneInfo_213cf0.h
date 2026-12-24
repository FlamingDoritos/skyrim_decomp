// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSSceneInfo: EXE_RTTI STANDIN; partial
// Unk_00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low)
#pragma once

class BGSSceneInfo
{
public:
    BGSSceneInfo();
    virtual void Unk_00();  // 00

    void* unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
    void* unk28;  // 28
    void* unk30;  // 30
    void* unk38;  // 38
    void* unk40;  // 40
    void* unk48;  // 48
};

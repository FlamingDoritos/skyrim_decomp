// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handler1374720, Request1374720: GUESS(low) STANDIN
// Unk_00, Unk_01, Unk_02, Unk_03, a_target, a_first, a_kind, a_second, a_handler, a_value, a_body, unk21FC0: GUESS(low)
#pragma once

#include "unmapped/support/Request13dba50.h"

#include <cstdint>

class Handler1374720
{
public:
    virtual void Unk_00();                // 00
    virtual void Unk_01();                // 01
    virtual void Unk_02();                // 02
    virtual void Unk_03(void* a_target);  // 03
};

// A request that keeps a copy of its handler.
class Request1374720 : public Request13dba50
{
public:
    Request1374720(void* a_first, std::uint16_t a_kind, void* a_second, Handler1374720& a_handler, bool a_value);
    Request1374720(void* a_first, std::uint16_t a_kind, void* a_second, void* a_body, Handler1374720& a_handler, bool a_value);
    ~Request1374720();

    std::uint8_t unk21FC0[8];  // 21FC0
};

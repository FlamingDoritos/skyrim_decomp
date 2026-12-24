// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1374720 Request1374720::Request1374720
// CI hash: 0x1374720 ??0Request1374720@@QEAA@PEAXG0AEAVHandler1374720@@_N@Z
// 0x1374780 Request1374720::Request1374720
// CI hash: 0x1374780 ??0Request1374720@@QEAA@PEAXG00AEAVHandler1374720@@_N@Z
#include "Request1374720.h"

// Makes the request and keeps a copy of the handler.
Request1374720::Request1374720(void* a_first, std::uint16_t a_kind, void* a_second, Handler1374720& a_handler, bool a_value) :
    Request13dba50(0, a_first, a_kind, a_second, a_value)
{
    a_handler.Unk_03(unk21FC0);
}

// The same for a request with a body.
Request1374720::Request1374720(void* a_first, std::uint16_t a_kind, void* a_second, void* a_body, Handler1374720& a_handler, bool a_value) :
    Request13dba50(0, a_first, a_kind, a_second, a_body, a_value)
{
    a_handler.Unk_03(unk21FC0);
}

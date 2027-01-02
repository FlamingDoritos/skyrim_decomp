// Source exposure: mixed (the executable's run-time type information via Callback.h and PeerLink1284e80.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; callback types from Callback.h.
// SPDX-License-Identifier: CC0-1.0
// 0x12cf5d0 Function12cf5d0
// CI hash: 0x12cf5d0 ?Function12cf5d0@@YAXPEBUClosure12cf5d0@@U?$CallbackParams@UResponseBuffer12cf5d0@@VHttpResponseInfo@bnet@@@bnet@@@Z
// Adapted bodies: none.
#include "FreeFunction_12cf5d0.h"

// Handle an upload-URL response by reporting any error or starting the chunk upload request.
void Function12cf5d0(const Closure12cf5d0* a_self, UploadParams12cf5d0 a_params)
{
    if (const std::uint32_t error = LookupCode_12b4840(a_params.result)) {
        Requester12cf5d0* const requester = a_self->requester;
        ReportError_12d3900(requester->requestId, error, requester);
        return;
    }

    Requester12cf5d0* const requester = a_self->requester;
    Provider12cf5d0* const provider = requester->provider;
    const std::uint64_t chunkSize = provider->chunkSize;
    UploadChunk_12e9c60(
        a_params.response.Data(),
        chunkSize,
        provider->chunkData,
        chunkSize,
        ChunkCallback12cf5d0(NextClosure12cf5d0{ requester }, &Cleanup_12d3ab0));
}

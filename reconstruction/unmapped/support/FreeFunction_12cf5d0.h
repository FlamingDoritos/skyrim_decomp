// Source exposure: mixed (the executable's run-time type information via Callback.h and PeerLink1284e80.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; callback types from Callback.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Function12cf5d0, ResponseBuffer12cf5d0, UploadParams12cf5d0, ChunkResult12cf5d0, ChunkCallback12cf5d0, Requester12cf5d0, Provider12cf5d0, NextClosure12cf5d0, Closure12cf5d0, Cleanup_12d3ab0, LookupCode_12b4840, ReportError_12d3900, UploadChunk_12e9c60, Data, heap, length, inlineText, unk00, chunkSize, unk28, chunkData, provider, unk08, unk10, requestId, requester, a_params, a_callable, a_result, a_requestId, a_error, a_requester, a_url, a_contentLength, a_data, a_bufferSize, a_callback, a_self, error: GUESS(low) STANDIN
// bnet::Callback, bnet::CallbackParams, bnet::HttpResponseInfo, bnet::AsyncOperationProxy, HookAllocator12655f0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "Callback.h"
#include "PeerLink1284e80.h"

// Inline response buffer with 0x7FF-character in-place capacity.
struct ResponseBuffer12cf5d0
{
    // Returns the active null-terminated string from heap storage or the inline buffer.
    const char* Data() const
    {
        if (heap.capacity() != 0) {
            return heap.data();
        }
        return inlineText;
    }

    std::vector<char, HookAllocator12655f0<char>> heap;               // 000
    std::size_t                                  length;             // 018
    char                                         inlineText[0x800];  // 020
};
static_assert(sizeof(ResponseBuffer12cf5d0) == 0x820, "ResponseBuffer12cf5d0 size");

using UploadParams12cf5d0 = bnet::CallbackParams<ResponseBuffer12cf5d0, bnet::HttpResponseInfo>;
static_assert(offsetof(UploadParams12cf5d0, response) == 0x008, "UploadParams12cf5d0::response offset");
static_assert(offsetof(UploadParams12cf5d0, result) == 0x828, "UploadParams12cf5d0::result offset");

// Opaque payload returned through a shared_ptr on chunk upload completion.
struct ChunkResult12cf5d0
{
    std::uint64_t unk00;  // 00
};

using ChunkCallback12cf5d0 = bnet::Callback<std::shared_ptr<ChunkResult12cf5d0>, bnet::HttpResponseInfo>;

class Requester12cf5d0;

// Callable wrapper passed to the follow-up chunk upload request.
struct NextClosure12cf5d0
{
    void operator()(ChunkCallback12cf5d0::Params&& a_params) const;  // declared only

    Requester12cf5d0* requester;  // 00
};

// Destroys the inline CopyableCallable wrapper in place.
void Cleanup_12d3ab0(ChunkCallback12cf5d0::Base::Function::ICopyableCallable* a_callable);  // callee at 0x12d3ab0, declared only

// Upload state supplying chunk size and data pointers for the follow-up request.
struct Provider12cf5d0
{
    std::uint8_t unk00[0x20];  // 00
    std::uint64_t chunkSize;   // 20
    std::uint64_t unk28;       // 28
    const void* chunkData;     // 30
};
static_assert(offsetof(Provider12cf5d0, chunkSize) == 0x20, "Provider12cf5d0::chunkSize offset");
static_assert(offsetof(Provider12cf5d0, chunkData) == 0x30, "Provider12cf5d0::chunkData offset");

// Active upload requester owning the provider and request identifier.
class Requester12cf5d0
{
public:
    Provider12cf5d0* provider;   // 00
    std::uint64_t    unk08;      // 08
    std::uint64_t    unk10;      // 10
    std::uint64_t    requestId;  // 18
};
static_assert(offsetof(Requester12cf5d0, requestId) == 0x18, "Requester12cf5d0::requestId offset");

// Closure holding the requester that initiated the upload-URL request.
struct Closure12cf5d0
{
    Requester12cf5d0* requester;  // 00
};

std::uint32_t LookupCode_12b4840(std::uint64_t a_result);                                                        // callee at 0x12b4840
void          ReportError_12d3900(std::uint64_t a_requestId, std::uint32_t a_error, Requester12cf5d0* a_requester);  // callee at 0x12d3900
bnet::AsyncOperationProxy UploadChunk_12e9c60(
    const char*                a_url,
    std::uint64_t              a_contentLength,
    const void*                a_data,
    std::uint64_t              a_bufferSize,
    const ChunkCallback12cf5d0& a_callback);  // callee at 0x12e9c60

void Function12cf5d0(const Closure12cf5d0* a_self, UploadParams12cf5d0 a_params);  // compared: 0x12cf5d0

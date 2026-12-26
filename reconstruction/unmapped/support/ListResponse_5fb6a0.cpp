// Source exposure: mixed (this project's unit for 0x5f3200; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x5fb6a0 std::make_shared<>
// 0x5fb860 std::make_shared<>
// 0x5fba10 std::make_shared<>
#include "ListResponse_5fb6a0.h"

// The responses with a list of legal documents, of pooled strings and of numbers.
template std::shared_ptr<ListResponse5fb6a0<BSPlatform::BSLegalDocument>> std::make_shared<ListResponse5fb6a0<BSPlatform::BSLegalDocument>>(const std::uint32_t&, const char* const&, const std::uint32_t&, const HeapList764ba0<BSPlatform::BSLegalDocument>&);
template std::shared_ptr<ListResponse5fb6a0<BSFixedString>> std::make_shared<ListResponse5fb6a0<BSFixedString>>(const std::uint32_t&, const char* const&, const std::uint32_t&, const HeapList764ba0<BSFixedString>&);
template std::shared_ptr<ListResponse5fb6a0<std::uint32_t>> std::make_shared<ListResponse5fb6a0<std::uint32_t>>(const std::uint32_t&, const char* const&, const std::uint32_t&, const HeapList764ba0<std::uint32_t>&);

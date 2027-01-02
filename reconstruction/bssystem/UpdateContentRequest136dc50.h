// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// UpdateContentRequest136dc50: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af9420: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session: GUESS(low)
// ContentParams136dc50, WriteBody: GUESS(low) STANDIN
// contentId: GUESS(low); by its use in the path
// title, description, overview, contentType, customData, defaultLocale, supportedLocales, requiredDLC, requiredMods, categories, platforms, beta, maintenance, authorPrice: GUESS(low); named after the values that are written, as in the merged CreateContentRequest134f820_13504e0.h
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "CreateContentRequest134f820_13504e0.h"
#include "WebRequest_1353b50.h"

extern const char g_path1af9420[];  // external: 0x1af9420, a part of a path

// What is changed.
struct ContentParams136dc50
{
    const char*                                                contentId;         // 000
    OptionalStorage<FixedString<0x40>>                         title;             // 008
    OptionalStorage<FixedString<0x100>>                        description;       // 070
    OptionalStorage<FixedString<0x100>>                        overview;          // 198
    OptionalStorage<FixedString<0x40>>                         contentType;       // 2C0
    OptionalStorage<FixedString<0x100>>                        customData;        // 328
    OptionalStorage<std::uint32_t>                             defaultLocale;     // 450
    OptionalStorage<ContentList134f820<std::uint32_t, 18>>     supportedLocales;  // 458
    OptionalStorage<ContentList134f820<FixedString<0x80>, 4>>  requiredDLC;       // 4C8
    OptionalStorage<ContentList134f820<FixedString<0x28>, 4>>  requiredMods;      // 770
    OptionalStorage<CategoryList136d180>                       categories;        // 8B8
    OptionalStorage<Platforms136fd30>                          platforms;         // A60
    OptionalBool136cb90                                        beta;              // AD0
    OptionalBool136cb90                                        maintenance;       // AD2
    OptionalStorage<std::uint64_t>                             authorPrice;            // AD8
};
static_assert(offsetof(ContentParams136dc50, title) == 0x008, "title");
static_assert(offsetof(ContentParams136dc50, defaultLocale) == 0x450, "defaultLocale");
static_assert(offsetof(ContentParams136dc50, categories) == 0x8B8, "categories");
static_assert(offsetof(ContentParams136dc50, platforms) == 0xA60, "platforms");
static_assert(offsetof(ContentParams136dc50, authorPrice) == 0xAD8, "authorPrice");

// Changes a content item.
class UpdateContentRequest136dc50 : public WebRequest<Reply1357580>
{
public:
    UpdateContentRequest136dc50(std::shared_ptr<Session> a_session, const ContentParams136dc50& a_params, RequestCallback<Reply1357580>&& a_callback);  // compared: 0x136dc50
    ~UpdateContentRequest136dc50() override;  // 00

    void WriteBody(const ContentParams136dc50& a_params);  // callee at 0x136e1f0
};

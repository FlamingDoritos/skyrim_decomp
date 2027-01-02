// Source exposure: mixed (the pinned image listing and its strings; merged units on main).
// Code origin: original reconstruction from the pinned image listing, after the merged 0x13504e0 (CreateContentRequest134f820::WriteBody); the bodies listed under Adapted bodies are adapted.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: AddLocales from bssystem/CreateContentRequest134f820_13504e0.cpp; FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76, through bssystem/WebRequest_1353b50.h; begin and end of the lists from CategoryList136d180 and ContentVersionList136d180 in bssystem/UpdateCollectionRequest136cc40_136d180.h, through bssystem/CreateContentRequest134f820_13504e0.h
// 0x136e1f0 UpdateContentRequest136dc50::WriteBody
// CI hash: 0x136e1f0 ?WriteBody@UpdateContentRequest136dc50@@QEAAXAEBUContentParams136dc50@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "UpdateContentRequest136dc50_136e1f0.h"

// Adds the names of the languages. The list is taken by value.
inline void AddLocales(WebRequestResult& a_result, ContentList134f820<std::uint32_t, 18> a_locales)
{
    a_result.BeginArray(g_name1af31d0);
    for (auto it = a_locales.begin(); it != a_locales.end(); ++it) {
        a_result.AddElement(GetLanguageName(*it));
    }
    a_result.EndArray();
}

// Writes the changed values as one JSON object. Only the values that are given are written.
void UpdateContentRequest136dc50::WriteBody(const ContentParams136dc50& a_params)
{
    result.BeginObject();
    if (a_params.title.hasValue) {
        result.Add(g_name18eecdc, a_params.title.value.Get());
    }
    if (a_params.description.hasValue) {
        result.Add(g_name18f48f0, a_params.description.value.Get());
    }
    if (a_params.overview.hasValue) {
        result.Add(g_name1af2cf8, a_params.overview.value.Get());
    }
    if (a_params.contentType.hasValue) {
        result.Add(g_name1aed608, a_params.contentType.value.Get());
    }
    if (a_params.customData.hasValue) {
        result.AddRaw(g_name1af2ce8, a_params.customData.value.Get());
    }
    const auto& platforms = a_params.platforms;
    if (platforms.hasValue) {
        result.BeginArray(g_notePlatforms136fd30);
        for (auto it = platforms.value.begin(); it != platforms.value.end(); ++it) {
            result.AddElement(GetPlatformName(*it));
        }
        result.EndArray();
    }
    const auto& categories = a_params.categories;
    if (categories.hasValue) {
        result.BeginArray(g_name1ae0c78);
        for (auto it = categories.value.begin(); it != categories.value.end(); ++it) {
            result.AddElement(it->text);
        }
        result.EndArray();
    }
    const auto& requiredDLC = a_params.requiredDLC;
    if (requiredDLC.hasValue) {
        result.BeginArray(g_name1af31e8);
        for (auto it = requiredDLC.value.begin(); it != requiredDLC.value.end(); ++it) {
            result.AddElement(it->Get());
        }
        result.EndArray();
    }
    const auto& requiredMods = a_params.requiredMods;
    if (requiredMods.hasValue) {
        result.BeginArray(g_name1af31f8);
        for (auto it = requiredMods.value.begin(); it != requiredMods.value.end(); ++it) {
            result.AddElement(it->Get());
        }
        result.EndArray();
    }
    if (a_params.defaultLocale.hasValue) {
        result.Add(g_name1af31c0, GetLanguageName(a_params.defaultLocale.value));
    }
    const auto& supportedLocales = a_params.supportedLocales;
    if (supportedLocales.hasValue) {
        AddLocales(result, supportedLocales.value);
    }
    Function136cb90(&result, g_name1af9298, a_params.beta);
    Function136cb90(&result, g_name1af92a0, a_params.maintenance);
    if (a_params.authorPrice.hasValue) {
        result.Separate();
        result.AddName(Text_1af9588);
        result.Append(ValueText(a_params.authorPrice.value).Get());
    }
    result.EndObject();
}

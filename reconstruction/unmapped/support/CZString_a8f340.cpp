// Source exposure: mixed (community library source: JsonCpp d84702c9, MIT; the pinned image listing).
// Code origin: adapted from JsonCpp include/json/value.h and src/lib_json/json_value.cpp.
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Json::Value::CZString::swap, from src/lib_json/json_value.cpp at d84702c9, MIT; first drafted from the image listing alone, then compared with the library.
// 0xa8f340 Json::Value::CZString::swap
// CI hash: 0xa8f340 ?swap@CZString@Value@Json@@AEAAXAEAV123@@Z
#include "CZString_a8f340.h"

// Exchanges its text and place with those of another key.
void Json::Value::CZString::swap(CZString& other)
{
    std::swap(cstr_, other.cstr_);
    std::swap(index_, other.index_);
}

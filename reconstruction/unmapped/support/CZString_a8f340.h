// Source exposure: mixed (community library source: JsonCpp d84702c9, MIT; the pinned image listing).
// Code origin: adapted from JsonCpp include/json/value.h and src/lib_json/json_value.cpp.
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Json, ArrayIndex, Value, CZString, StringStorage, swap, other, policy_, length_, cstr_, index_, storage_: COMMUNITY(open-source-parsers/jsoncpp@d84702c9, MIT)
#pragma once

#include <utility>

namespace Json
{
using ArrayIndex = unsigned int;

// Only the part that this unit needs.
class Value
{
private:
    // The key of a member: a text, or a place in an array when there is no text.
    class CZString
    {
    private:
        void swap(CZString& other);

        struct StringStorage
        {
            unsigned policy_ : 2;
            unsigned length_ : 30;
        };

        const char* cstr_;  // 00
        union
        {
            ArrayIndex index_;
            StringStorage storage_;
        };  // 08
    };
};
}

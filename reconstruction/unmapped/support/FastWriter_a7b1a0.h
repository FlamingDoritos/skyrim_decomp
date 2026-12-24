// Source exposure: mixed (community library source: JsonCpp d84702c9, MIT; the pinned image listing and its run-time type information).
// Code origin: adapted from JsonCpp include/json/writer.h and src/lib_json/json_writer.cpp.
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Json, Value, Writer, FastWriter, write, root, document_, yamlCompatiblityEnabled_, dropNullPlaceholders_, omitEndingLineFeed_: COMMUNITY(open-source-parsers/jsoncpp@d84702c9, MIT)
#pragma once

#include <string>

namespace Json
{
class Value;

// Writes a value to a text.
class Writer
{
public:
    virtual ~Writer();  // 00
    virtual std::string write(const Value& root) = 0;  // 01
};

// Writes a value to a text without spaces and line breaks. The functions that are not virtual are left out.
class FastWriter : public Writer
{
public:
    FastWriter();
    virtual ~FastWriter();  // 00
    virtual std::string write(const Value& root);  // 01

private:
    std::string document_;  // 08
    bool yamlCompatiblityEnabled_;  // 28
    bool dropNullPlaceholders_;  // 29
    bool omitEndingLineFeed_;  // 2A
};
}

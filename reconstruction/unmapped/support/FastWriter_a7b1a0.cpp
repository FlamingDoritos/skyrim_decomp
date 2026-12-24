// Source exposure: mixed (community library source: JsonCpp d84702c9, MIT; the pinned image listing and its run-time type information).
// Code origin: adapted from JsonCpp include/json/writer.h and src/lib_json/json_writer.cpp.
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Json::FastWriter::FastWriter, from src/lib_json/json_writer.cpp at d84702c9, MIT; first drafted from the image listing alone, then compared with the library.
// 0xa7b1a0 Json::FastWriter::FastWriter
// CI hash: 0xa7b1a0 ??0FastWriter@Json@@QEAA@XZ
#include "FastWriter_a7b1a0.h"

// Starts with no text and all options off.
Json::FastWriter::FastWriter() :
    yamlCompatiblityEnabled_(false),
    dropNullPlaceholders_(false),
    omitEndingLineFeed_(false)
{
}

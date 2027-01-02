// Source exposure: mixed (the pinned image listing; merged units of this project; through the included headers also community declarations and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa6e7c0 Owner_a6d360::WriteDocument
// CI hash: 0xa6e7c0 ?WriteDocument@Owner_a6d360@@QEAA_NAEBVValue@Json@@AEAVBSSystemFile@@@Z
// Adapted bodies: none
#include "Owner_a6d360_a6e7c0.h"

#include <cstring>

// Bits of the file's flags that a write keeps.
constexpr std::uint32_t kKeptStatusBits = 0xA0000000;

// Writes the document as a text with two-space indentation and no comments to the file, and records the error of the
// write in the file's flags.
bool Owner_a6d360::WriteDocument(const Json::Value& a_root, BSSystemFile& a_file)
{
    Json::StreamWriterBuilder builder;
    // literal: OBSERVED; length folded
    builder["commentStyle"] = g_commentStyle17e3be0;
    // literal: OBSERVED; length folded
    builder["indentation"] = g_indentation190bdfc;
    const std::unique_ptr<Json::StreamWriter> writer(builder.newStreamWriter());
    std::ostringstream stream;
    writer->write(a_root, &stream);
    const std::string text = stream.str();

    std::uint64_t written;
    const char* const   data = text.c_str();
    const std::uint32_t error = a_file.DoWrite(data, std::strlen(data), written);
    a_file.flags = (a_file.flags & kKeptStatusBits) | error;
    return error == 0;
}

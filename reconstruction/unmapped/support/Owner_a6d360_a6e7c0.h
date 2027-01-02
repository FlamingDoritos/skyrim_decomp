// Source exposure: mixed (the pinned image listing; merged units of this project; through the included headers also community declarations and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner_a6d360::WriteDocument, a_root, a_file, kKeptStatusBits, written, error, data: GUESS(low)
// g_commentStyle17e3be0, g_indentation190bdfc: GUESS(low)
// Owner_a6d360, BSSystemFile, Json: declared and labelled in the included headers
#pragma once

#include <memory>
#include <sstream>
#include <string>

#include "../../bssystem/BSSystemFile_ec0600.h"
#include "Writer.h"
#include "FreeFunction_a6d360.h"

extern const char g_commentStyle17e3be0[];  // data at 0x17e3be0, the value of the setting that leaves comments out
extern const char g_indentation190bdfc[];   // data at 0x190bdfc, the text that indents one level

// noinline: the target calls std::string::assign out of line at 0x10d1b0.
extern template std::string& std::string::assign(const char*, std::size_t);  // callee at 0x10d1b0

// noinline: the game has this destructor of the standard library out of line at 0x13ab60.
template <>
std::basic_stringbuf<char>::~basic_stringbuf();  // callee at 0x13ab60, declared only

// noinline: the game calls these five accessors of the standard library (eback, gptr, egptr, pbase, pptr) through its import table.
template <> __declspec(dllimport) char* std::basic_streambuf<char>::eback() const;
template <> __declspec(dllimport) char* std::basic_streambuf<char>::gptr() const;
template <> __declspec(dllimport) char* std::basic_streambuf<char>::egptr() const;
template <> __declspec(dllimport) char* std::basic_streambuf<char>::pbase() const;
template <> __declspec(dllimport) char* std::basic_streambuf<char>::pptr() const;

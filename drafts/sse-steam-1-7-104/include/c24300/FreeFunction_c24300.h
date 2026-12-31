// Source exposure: mixed (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FunctionC24300, Vec4_c24300, g_addend_c24300, x, y, z, w: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const float g_addend_c24300;  // 0x1829400

struct alignas(16) Vec4_c24300
{
    float x, y, z, w;
};

void FunctionC24300(const Vec4_c24300& a_first, const Vec4_c24300& a_second, Vec4_c24300** a_cursor);  // compared: 0xc24300

// Near miss: 39.5% | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc24300 FunctionC24300
// Adapted bodies: none
#include "include/c24300/FreeFunction_c24300.h"

// Emits a tagged pair of vectors at the cursor and advances it.
void FunctionC24300(const Vec4_c24300& a_first, const Vec4_c24300& a_second, Vec4_c24300** a_cursor)
{
    Vec4_c24300* out = *a_cursor;
    out[0] = a_first;
    float& first = out[0].x;
    const float sum = first + g_addend_c24300;
    out[1] = a_second;
    first = sum;
    *reinterpret_cast<std::uint8_t*>(&out[0]) = 0x1A;
    *a_cursor = out + 2;
}

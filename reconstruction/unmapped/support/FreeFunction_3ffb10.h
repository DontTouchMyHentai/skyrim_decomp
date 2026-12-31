// Source exposure: mixed (the pinned image listing; declarations from the included headers).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3ffb10, Controller_3ffb10, Body_3ffb10, Shape_3ffb10, FilterInfo_3ffb10, FilterObj_3ffb10, body, filter, shape, info, field_2c: GUESS(low) STANDIN
// Function1047b20, Function1047ba0: external callees, declared only
#pragma once

#include <cstdint>

struct FilterInfo_3ffb10
{
    std::uint8_t unk00[0x2C];
    std::uint32_t field_2c;  // 2c
};

struct Shape_3ffb10
{
    std::uint8_t unk00[0x20];
    FilterInfo_3ffb10 info;  // 20
};

struct Body_3ffb10
{
    std::uint8_t unk00[0x10];
    Shape_3ffb10* shape;  // 10
};

struct FilterObj_3ffb10
{
    std::uint8_t unk00[0x2C];
    std::uint32_t field_2c;  // 2c
};

struct Controller_3ffb10
{
    std::uint8_t unk00[0x220];
    Body_3ffb10*    body;    // 220
    std::uint8_t unk228[0x4];
    std::uint32_t filter;    // 22c
};

FilterObj_3ffb10* Function1047b20(Body_3ffb10* a_body);  // external: 0x1047b20
void Function1047ba0(Body_3ffb10* a_body);               // external: 0x1047ba0
void Function3ffb10(Controller_3ffb10* a_controller, std::uint32_t a_filter);  // compared: 0x3ffb10

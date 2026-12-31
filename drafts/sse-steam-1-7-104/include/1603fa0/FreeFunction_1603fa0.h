// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1603fa0, UIElement_1603fa0, UIList_1603fa0, HitResult_1603fa0, g_uiButton3Vftable_1603fa0, elements, end, count, fieldC0, flags, minX, minY, maxX, maxY: GUESS(low) STANDIN
// Function15f2070: external callee, declared only
#pragma once

#include <cstdint>

extern void* g_uiButton3Vftable_1603fa0;  // UI_Button3::vftable

class UIElement_1603fa0
{
public:
    virtual bool HitTest(float* a_point, void* a_out);  // 04
    std::uint8_t unk08[0x4];   // 08
    float minX;                // 0c
    float minY;                // 10
    float maxX;                // 14
    float maxY;                // 18
    std::uint64_t field20;     // 20
    std::uint32_t field28;     // 28
};

struct UIList_1603fa0
{
    std::uint8_t unk00[0xa8];
    UIElement_1603fa0** elements;  // a8
    UIElement_1603fa0** end;       // b0
    std::uint8_t pad[0x8];
    std::uint32_t fieldC0;         // c0
};

struct HitResult_1603fa0
{
    UIElement_1603fa0* element;  // 00
    std::uint64_t unk08;         // 08
    std::uint32_t unk10;         // 10
    std::uint32_t index;         // 14
};

void Function15f2070(UIElement_1603fa0* a_element, std::uint32_t a_flag);  // external: 0x15f2070
bool Function1603fa0(UIList_1603fa0* a_list, float* a_point, HitResult_1603fa0* a_out);  // compared: 0x1603fa0

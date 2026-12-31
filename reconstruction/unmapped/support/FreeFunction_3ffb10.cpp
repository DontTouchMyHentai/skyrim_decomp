// Source exposure: mixed (the pinned image listing; declarations from the included headers).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3ffb10 Function3ffb10
// Adapted bodies: none
#include "FreeFunction_3ffb10.h"

// Sets the collision filter, preserving the low word of the current filter.
void Function3ffb10(Controller_3ffb10* a_controller, std::uint32_t a_filter)
{
    Body_3ffb10* body = a_controller->body;
    std::uint32_t current = 0;
    Shape_3ffb10* shape = body->shape;
    FilterInfo_3ffb10* info = shape ? &shape->info : nullptr;
    if (shape) {
        if (info) {
            current = info->field_2c;
        }
    }
    a_controller->filter = a_filter;
    FilterObj_3ffb10* obj = Function1047b20(body);
    if (obj) {
        obj->field_2c = (a_filter << 16) | static_cast<std::uint16_t>(current);
    }
    Function1047ba0(body);
}

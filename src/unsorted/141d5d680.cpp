#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d5d680.h"
#include "unsorted/14018d860.h"
#include "unsorted/14026efb0.h"
#include "unsorted/1408dd4d0.h"
#include "unsorted/145aadf30.h"

float class_146377900::sub_141d5d680()
{
    float v1, v2, v3, v4, v5, v6;
    uint32_t v7;

    sub_145aadf30(((struct s_142d9f110_0 *)(this)));
    *(uint32_u *)&g_146dd88fc = 0x3f800000;
    v1 = *(float_u *)&g_146dd88f0;
    v2 = *(float_u *)&g_146dd88f4;
    v3 = *(float_u *)&g_146dd88f8;
    v4 = *(float_u *)&g_146dd8900;
    v5 = *(float_u *)&g_146dd8904;
    v6 = *(float_u *)&g_146dd8908;
    if (*(uint32_u *)&g_14ab778b0 == 0) {
        v7 = as_u32(f32_min_x86(v6, f32_min_x86(v5, f32_min_x86(v4, f32_min_x86(1.0f, f32_min_x86(v3, f32_min_x86(v2, v1)))))));
    } else {
        v7 = as_u32(f32_max_x86(v6, f32_max_x86(v5, f32_max_x86(v4, f32_max_x86(1.0f, f32_max_x86(v3, f32_max_x86(v2, v1)))))));
    }
    *(uint32_u *)&g_146df5b80 = v7;
    return as_f32(v7);
}

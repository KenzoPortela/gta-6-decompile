#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e957b0.h"
#include "unsorted/14018d860.h"
#include "unsorted/14026efb0.h"
#include "unsorted/1408dd4d0.h"
#include "unsorted/142226040.h"

uint128_t sub_143e957b0(uint128_t a1)
{
    float v1, v2, v3, v4, v5, v6;

    if (*(uint8_t *)&g_1498f8278 != 0) {
        return a1;
    }
    *(uint32_u *)&g_146dd88f4 = a1;
    v1 = *(float_u *)&g_146dd88f0;
    v2 = *(float_u *)&g_146dd88f8;
    v3 = *(float_u *)&g_146dd88fc;
    v4 = *(float_u *)&g_146dd8900;
    v5 = *(float_u *)&g_146dd8904;
    v6 = *(float_u *)&g_146dd8908;
    if (*(uint32_u *)&g_14ab778b0 == 0) {
        a1 = (uint128_t)as_u32(f32_min_x86(v6, f32_min_x86(v5, f32_min_x86(v4, f32_min_x86(v3, f32_min_x86(v2, f32_min_x86(as_f32((uint32_t)a1), v1)))))));
    } else {
        a1 = (uint128_t)as_u32(f32_max_x86(v6, f32_max_x86(v5, f32_max_x86(v4, f32_max_x86(v3, f32_max_x86(v2, f32_max_x86(as_f32((uint32_t)a1), v1)))))));
    }
    *(uint32_u *)&g_146df5b80 = a1;
    return a1;
}

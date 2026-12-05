#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e52620.h"
#include "unsorted/140049600.h"

float sub_142e52620(struct s_142e52620_0 *a1, uint128_t a2)
{
    uint64_t v1, v2, v5;
    float v3, v6, v7, v9, v10, v11;
    uint128_t v4, v8;

    a1->f0x4_32 = 0x40e00000;
    a1->f0x8_32 = a2;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 9.155553e-6f, 0.5f);
    v4 = insert128(0x37199acd, as_u32(v3), 0, 32);
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    a1->f0x14_f32 = v3;
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), 6.103702e-6f, 1.75f);
    a1->f0x18_f32 = v6;
    a1->f0x0_32 = 0;
    if (1.0f > as_f32((uint32_t)a2)) {
        v7 = 0.0f;
    } else if (0.5f > as_f32((uint32_t)a2)) {
        v7 = 0.0f;
    } else {
        v8 = 0x3f000000;
        v9 = as_f32((uint32_t)a2);
        for (;;) {
            v10 = as_f32((uint32_t)v8) * 0.1f;
            v4 = powf(a2, powf(v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v10), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v10), 0, 32)), v6));
            if (0.5f * v3 > v9 - as_f32((uint32_t)v4)) {
                v7 = as_f32((uint32_t)v8);
                break;
            }
            v11 = as_f32((uint32_t)v8) + 0.5f;
            if (v11 > as_f32((uint32_t)a2)) {
                v7 = 0.0f;
                break;
            }
            v8 = insert128(v8, as_u32(v11), 0, 32);
            v9 = as_f32((uint32_t)v4);
        }
    }
    a1->f0xc_f32 = v7;
    a1->f0x1d_8 = 1;
    return as_f32((uint32_t)v4);
}

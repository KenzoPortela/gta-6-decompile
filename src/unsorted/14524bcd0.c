#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14524bcd0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140358c00.h"
#include "unsorted/140555680.h"

uint128_t sub_14524bcd0(struct s_14524bcd0_0 *a1)
{
    uint128_t xmm0;
    struct s_14524bcd0_32 *v1;
    uint16_t v2, v7, v8;
    uint128_t v3;
    uint32_t v4;
    uint8_t v5;
    struct s_14524bcd0_33 *v6;

    v1 = (struct s_14524bcd0_32 *)a1->f0x48_64;
    v2 = v1->f0x1e_16;
    if (((uint32_t)v2 & 0x400) == 0) {
        if (((uint8_t)v2 & 8) == 0) {
            v3 = 0;
        } else {
            v3 = 0x3f800000;
        }
        a1->f0x5c_32 = v3;
        return v3;
    }
    v4 = *(uint32_u *)&g_14abbef44;
    if (a1->f0x60_32 == v4) {
        return xmm0;
    }
    v5 = *(uint8_t *)&g_149e2fec8;
    v6 = (struct s_14524bcd0_33 *)v1->f0x8_64;
    if ((v2 & 0xc) == 8) {
        if (((uint8_t)v2 & 2) != 0) {
            a1->f0x60_32 = v4;
            return xmm0;
        }
        v7 = v6->f0x10_16;
        if (((v7 == 0) | v5) != 0) {
            xmm0 = 0x3f800000;
        } else {
            xmm0 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, *(float_u *)&g_14abbef4c * 999.99994f / (float)(int32_t)(uint32_t)v7 + a1->f0x5c_f32)), 0, 32);
        }
    } else {
        v8 = v6->f0x12_16;
        if (v8 == 0 || v5 != 0) {
            xmm0 = 0;
        } else {
            xmm0 = (uint128_t)as_u32(f32_max_x86(0.0f, *(float_u *)&g_14abbef4c * -999.99994f / (float)(int32_t)(uint32_t)v8 + a1->f0x5c_f32));
        }
    }
    a1->f0x5c_32 = xmm0;
    a1->f0x60_32 = v4;
    return xmm0;
}

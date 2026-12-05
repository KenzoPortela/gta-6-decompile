#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438e7550.h"

uint128_t sub_1438e7550(void *a1)
{
    uint64_t v1;
    uint128_t v2, v4, v5;
    float v3;

    v1 = *(uint64_u *)a1;
    v2 = atan2f(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3), (uint32_t)v1);
    if (!(as_f32((uint32_t)v2) > -0.7853982f) || !(0.7853982f >= as_f32((uint32_t)v2))) {
        if (!(as_f32((uint32_t)v2) > 0.7853982f) || !(2.3561945f >= as_f32((uint32_t)v2))) {
            if (!(as_f32((uint32_t)v2) > 2.3561945f)) {
                if (-2.3561945f >= as_f32((uint32_t)v2)) {
                    v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 3.1415927f), 0, 32);
                } else {
                    if (!(as_f32((uint32_t)v2) > -2.3561945f) || !(-0.7853982f > as_f32((uint32_t)v2))) {
                        v3 = 1.0f;
                        v4 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), (uint128_t)v1);
                        v5 = v_select32x4(v_fcmp_olt32x4(v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4));
                        *(uint64_u *)a1 = v5;
                        return v5;
                    }
                    v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 1.5707964f), 0, 32);
                }
            } else {
                v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + -3.1415927f), 0, 32);
            }
        } else {
            v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + -1.5707964f), 0, 32);
        }
    }
    v3 = 1.0f / as_f32((uint32_t)as_u128(cosf(v2)));
    v4 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), (uint128_t)v1);
    v5 = v_select32x4(v_fcmp_olt32x4(v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4));
    *(uint64_u *)a1 = v5;
    return v5;
}

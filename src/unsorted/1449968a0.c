#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449968a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379840.h"
#include "unsorted/140379cb0.h"
#include "unsorted/141046f40.h"
#include "unsorted/14110eec0.h"
#include "unsorted/141157e30.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe3470.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/14515da50.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/145299a80.h"

void sub_1449968a0(struct class_1466a6a90 *a1, struct s_1449968a0_1 *a2)
{
    uint16_t v1;
    void *v2;
    float v3;
    struct s_1449968a0_32 *v4;
    int8_t v5;
    struct s_1449968a0_33 *v6;
    uint8_t local_98[9];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x3c6_16;
    if (((uint8_t)v1 & 0x20) == 0) {
        return;
    }
    if (((uint32_t)v1 & 0xc0) == 0) {
        return;
    }
    VCALL(a2, 138)(a2, &local_58, 0);
    v2 = (void *)a1 + 880;
    local_68 = local_58;
    sub_1451bc7b0(v2, local_78, &local_68, 0);
    local_88 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144e2ce30(v2, local_98, local_78, &local_88);
    v3 = *(float_u *)local_98;
    if (12.0f >= v3) {
        sub_144996a10(a1, a2, v3);
    }
    if (12.0f > v3) {
        v4 = (struct s_1449968a0_32 *)sub_144fe39f0(a2->f0x9c_32);
        if ((uint8_t)sub_1450c9980(v4->f0x90_64, 559) == 0) {
            v5 = a1->f0x3c6_16;
            *(uint32_u *)local_98 = (v5 & 0x40) == 0 ? (uint32_t)(v5 > -1) + 5 : 4;
            *(uint32_u *)&local_98[4] = 5000;
            *(uint8_t *)&local_98[8] = 0;
            v6 = (struct s_1449968a0_33 *)sub_140379cb0(local_98, 0);
            if (((v6 == NULL) | (uint8_t)sub_141157e30(v4, v6)) == 0) {
                VCALL(v6, 0)(v6, 1);
            }
        }
    }
    return;
}

void sub_144996a10(struct class_1466a6a90 *a1, struct s_144996a10_1 *a2, uint128_t a3)
{
    uint32_t v1, v7;
    uint128_t v2, v3, v6, v9;
    float v4, v5, v8, v10, v13;
    uint64_t v11;
    void *v12;
    uint8_t local_58[29];

    v1 = *(uint32_u *)&g_14abbef40;
    sub_144fe3470(local_58, a2, 1);
    v2 = *(uint128_t *)local_58;
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    if (0.1f >= as_f32((uint32_t)v6)) {
        return;
    }
    v7 = a1->f0x360_32;
    if (v1 == v7) {
        return;
    }
    if (v7 == 0) {
        a1->f0x35c_32 = v6;
        a1->f0x360_32 = v1;
    } else {
        v8 = as_f32((uint32_t)a3) / (as_f32((uint32_t)v6) * 0.5f);
        v9 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v8 != 0.0f), 0, 32), insert128(v6, as_u32(as_f32((uint32_t)v6) / v8), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000));
        v10 = as_f32((uint32_t)v6) - a1->f0x35c_f32;
        a1->f0x35c_32 = v6;
        a1->f0x360_32 = v1;
        a1->f0x358_f32 = as_f32((uint32_t)sub_145299a80((void *)a1 + 816, insert128(v9, as_u32(as_f32((uint32_t)v9) + v10 * 1000.0f / (float)(int64_t)(uint64_t)(v1 - v7)), 0, 32))) * 0.01f;
        v11 = sub_144ec2d10(a2->f0x9c_32);
        if (v11 != 0) {
            v12 = (void *)(v11 + 120);
            *(uint128_u *)&local_58[13] = 0;
            *(uint128_t *)local_58 = 0;
            sub_14515da50(v12, local_58);
            v13 = a1->f0x358_f32;
            *(float_u *)&local_58[4] = f32_min_x86(5.0f, f32_max_x86(v13 * 0.2f, 0.0f));
            *(float_u *)&local_58[12] = f32_min_x86(5.0f, f32_max_x86(v13, 0.0f));
            sub_1410488a0(v12, local_58);
        }
    }
    return;
}

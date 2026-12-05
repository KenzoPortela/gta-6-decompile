#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143478d40.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1414c57d0.h"
#include "unsorted/14181d820.h"
#include "unsorted/1418885d0.h"
#include "unsorted/14188bf70.h"
#include "unsorted/14188c450.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e2c5b0.h"

uint64_t sub_143478d40(struct class_14640ee90 *a1, struct s_143478d40_1 *a2)
{
    uint64_t v1, v6;
    struct s_143478d40_32 *v2, *v5;
    uint8_t v3, v4;
    uint128_t v7, v8, v9, v15, v16;
    float v10, v11;
    struct s_143478d40_33 *v12;
    uint32_t v13;
    struct s_143478d40_35 *v14;
    uint128_t local_98;
    uint8_t local_7c[4];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_14188bf70(((struct s_1409f59d0_0 *)(a1)));
    v1 = sub_14188ba30(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_143478d40_32 *)a1->f0x20_64;
    v3 = a1->f0x68_32 == 0;
    v4 = (v2 == NULL) | v3;
    if (v4 != 0) {
        return (v1 & 0xffffffffffffff00) | v3;
    }
    v1 = VCALL(v2, 47)(v2, v4);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x68_32 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_143478d40_32 *)a1->f0x20_64;
    }
    v1 = VCALL(v5, 51)(v5);
    if (v1 == 0) {
        return v1;
    }
    if ((uint8_t)VCALL(v5, 141)(v5)   != 0) {
        v6 = VCALL(v5, 142)(v5, &local_48);
        v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1152), local_48);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32))) > a1->f0x444_f32)) {
            return v6;
        }
    }
    sub_14188c450(a1, &local_98);
    v12 = (struct s_143478d40_33 *)sub_1414c6fc0(((struct class_1465f5630 *)(a1)));
    if (v12 != NULL) {
        if (a1->f0x60b_8 == 1) {
            local_78 = local_98;
            v12->f0x360_32 = (uint32_t)sub_141822820(a1, &local_78);
        }
        if (a1->f0xd8_f32 > 0.25f) {
            v12->f0x3d2_8 = v12->f0x3d2_8 | 8;
        }
    }
    v13 = a2->f0x9c_32;
    v14 = ((struct s_143478d40_35 *)(*(ptr_u *)(sub_144dd79f0(v13) + 4584)));
    if (v14 == NULL || v14->f0x2af0_32 == 2 || (v5->f0xd0_32 & 0x7ff) != 238) {
        local_68 = local_98;
        v1 = VCALL(v1, 144)(v1, a2, &local_68, 0);
    } else {
        v1 = ((uint64_t)(sub_144d9f7c0(v13)));
        if (v1 != 0) {
            v15 = sub_144e2d5a0(((struct s_140341340_1 *)(v1 + 5264)), a2, local_7c, 2, 0);
            v16 = (uint128_t)as_u32(f32_max_x86(a1->f0x6a8_f32, 0.5f) * f32_min_x86(6.0f, as_f32((uint32_t)v15)));
            local_58 = local_98;
            v1 = ((struct class_146415300 *)((struct class_146415300 *)v5))->vf148(a2, &local_58, v16);
        }
    }
    a1->f0x6a6_8 = 1;
    a1->f0x6a8_32 = 0;
    return v1;
}

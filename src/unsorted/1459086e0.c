#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459086e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1401e8e10.h"
#include "unsorted/1417b13a0.h"
#include "unsorted/141b40fc0.h"
#include "unsorted/141c1b400.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/145ef6a70.h"

void sub_1459086e0(struct class_146522430 *a1, void *a2, struct s_1459086e0_2 *a3, struct s_1459086e0_3 *a4)
{
    uint32_t v1, v4, v5, v8, v16, v17;
    uint64_t v2, v9;
    struct s_1459086e0_32 *v3;
    uint128_t v6, v7, v10, v11, v18;
    float v12, v13, v14;
    struct s_1459086e0_33 *v15;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_141c22070(a4->f0x1c4_32, a1->f0x828_64) == 0) {
        return;
    }
    if ((uint8_t)sub_144e2c670(0x5b5f787d) == 0) {
        return;
    }
    if (a3 != NULL && (a3->f0x4_32 & 0x400002) != 0) {
        return;
    }
    v1 = a4->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)local_98 = *(uint128_t *)((void *)a4 + 48);
    } else {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
                *(uint128_t *)local_98 = *(uint128_t *)((void *)a4 + 48);
            } else {
                v5 = v3->f0x30_32;
                if ((v4 & v5) != v5) {
                    *(uint128_t *)local_98 = *(uint128_t *)((void *)a4 + 48);
                } else if (v3->f0x0_64 == 0) {
                    *(uint128_t *)local_98 = *(uint128_t *)((void *)a4 + 48);
                } else {
                    local_78 = *(uint128_t *)((void *)a4 + 96);
                    sub_1417b1710(v1, a4->f0x330_64, local_98, &local_78);
                }
            }
        } else {
            *(uint128_t *)local_98 = *(uint128_t *)((void *)a4 + 48);
        }
    }
    v6 = *(uint128_t *)local_98;
    v7 = *(uint32_u *)&local_98[8];
    v8 = a1->f0x338_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    v10 = v_fsub32x4(*(uint128_t *)(a2 + 48), v6);
    v11 = v_fmul32x4(v10, v10);
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(f32_min_x86(*(float_u *)&g_149aa3234, 0.5f * a1->f0x234_f32)) ^ u128(0x8000000080000000, 0x8000000080000000))), f32_min_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)) - *(float_u *)&g_149aa3230));
    if (v9 == 0x1ffff) {
        local_88 = *(uint128_t *)((void *)a1 + 384);
    } else {
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v15 != NULL) {
            v16 = *(uint32_u *)(v15->f0x28_64 + (v9 << 2));
            if (((v16 >> 17) & 0x3ff) != v8 >> 22) {
                local_88 = *(uint128_t *)((void *)a1 + 384);
            } else {
                v17 = v15->f0x30_32;
                if ((v16 & v17) != v17) {
                    local_88 = *(uint128_t *)((void *)a1 + 384);
                } else if (v15->f0x0_64 == 0) {
                    local_88 = *(uint128_t *)((void *)a1 + 384);
                } else {
                    local_78 = *(uint128_t *)((void *)a1 + 384);
                    sub_141b40fc0(v8, a1->f0x340_64, &local_88, &local_78);
                }
            }
        } else {
            local_88 = *(uint128_t *)((void *)a1 + 384);
        }
    }
    v18 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
    *(uint128_t *)((void *)a4 + 48) = v_shuffle32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v18), local_88, v6), 4, 5, 2, 3);
    a4->f0x204_f32 = a4->f0x204_f32 - f32_max_x86(as_f32((uint32_t)v18 ^ 0x80000000), v14);
    a4->f0x224_32 = (uint32_t)sub_145ef6a70(a4);
    return;
}

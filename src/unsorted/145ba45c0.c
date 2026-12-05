#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba45c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14002cc50.h"
#include "unsorted/140052c00.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/141ae83c0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/1458beab0.h"

void sub_145ba45c0(void *a1, uint64_t a2, struct s_145ba45d0_1 *a3)
{
    sub_145ba45d0(*(uint64_u *)a1, a3); return;
}

void sub_145ba45d0(struct s_145ba45d0_0 *a1, struct s_145ba45d0_1 *a2)
{
    struct s_145ba45d0_32 *v1;
    uint64_t v2, v3, v19;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_145ba45d0_33 *v12;
    uint32_t v13, v14;
    uint128_t v15, v16, v17, v18;
    uint8_t local_48[64];

    if (a1 == NULL) {
        return;
    }
    a1->f0x8c_8 = 1;
    sub_145ba4770(a1, a2);
    if (a2->f0x30_8 == 3) {
        v1 = (struct s_145ba45d0_32 *)sub_145ba47d0(*(uint64_u *)&g_14ab56e30, a2);
        if (v1 != NULL) {
            v1->f0xec9_8 = v1->f0xec9_8 | 4;
        }
        v2 = sub_144d9fa40(a2->f0x9c_32);
        if (v2 != 0) {
            v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v4 = (void *)(v2 + v3);
            v5 = *(uint8_t *)(v4 + 24);
            if (v5 == 30) {
                v6 = *(uint8_t *)(v4 + 25);
                if (v6 != 30) {
                    v7 = v6;
                } else {
                    v8 = *(uint8_t *)(v4 + 26);
                    if (v8 != 30) {
                        v7 = v8;
                    } else {
                        v9 = *(uint8_t *)(v4 + 27);
                        if (v9 != 30) {
                            v7 = v9;
                        } else {
                            v10 = *(uint8_t *)(v4 + 28);
                            if (v10 != 30) {
                                v7 = v10;
                            } else {
                                v11 = *(uint8_t *)(v4 + 29);
                                if (v11 == 30) goto L_145ba4677;
                                v7 = v11;
                            }
                        }
                    }
                }
            } else {
                v7 = v5;
            }
            v12 = *(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160);
            if (v12 != NULL) {
                v13 = v12->f0x124_32;
                v14 = v13 + 1;
                if (v13 != 3) {
                    v12->f0x124_32 = v14;
                    *(uint32_u *)((void *)v12 + ((uint64_t)v14 << 2) + 296) = 0x7f7fffff;
                    v12->f0xb0_32 = 0x7f7fffff;
                }
            }
        }
    }
L_145ba4677:
    v15 = *(uint128_t *)((void *)a2 + 80);
    v16 = v_shuffle32x4(*(uint128_t *)((void *)a2 + 96), 0x3f800000, -1, -1, 4, 3);
    *(uint64_u *)local_48 = 0x3f800000;
    *(uint64_u *)&local_48[8] = 0;
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v18 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17), 0));
    v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    *(uint128_t *)&local_48[48] = v_shuffle32x4(v_fmul32x4(v18, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v19 << 64) | v19, 0, 1, -1, 4);
    *(uint128_t *)&local_48[16] = v_shuffle32x4(v15, 0x3f800000, -1, 4, -1, 3);
    *(uint128_t *)&local_48[32] = v16;
    VCALL(a2, 46)(a2, local_48, 0, 0, 0);
    return;
}

void sub_145ba4770(struct s_145ba4770_0 *a1, struct s_145ba4770_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_145ba4770_32 *v3;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0xc_32 = v1;
    sub_1458beab0(a1, 2); return;
}

void *sub_145ba47d0(struct class_1465a8b10 *a1, struct s_145ba47d0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        return v1;
    }
    sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x2002c, 1, 1, 1, 0, 5);
    return sub_144d9f7c0(a2->f0x9c_32);
}

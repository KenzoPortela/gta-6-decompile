#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449d3360.h"
#include "unsorted/140001000.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14038b6c0.h"
#include "unsorted/140647160.h"
#include "unsorted/1406492d0.h"
#include "unsorted/14187f410.h"
#include "unsorted/141a3deb0.h"
#include "unsorted/141a7c910.h"
#include "unsorted/1449d4940.h"
#include "unsorted/1449e11d0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450c9750.h"
#include "unsorted/14546c910.h"

void sub_1449d3360(struct class_1466a8e70 *a1, struct s_1449d3360_1 *a2)
{
    uint64_t v1, v8, v26;
    struct s_1449d3360_32 *v2, *v24;
    struct s_1449d3360_33 *v3;
    bool v4;
    uint128_t v5, v7, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23;
    uint32_t v6, v15, v16, v17;
    void *v25;
    uint16_t local_5a;
    uint128_t local_58;

    sub_144ecf9d0(a1);
    sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 0);
    sub_141a7e8e0(a1);
    sub_1449d7790(a1);
    v1 = sub_1449e11d0(a1, a2);
    if ((uint32_t)v1 != 3) {
        sub_14546c910(a1, (uint32_t)v1);
    } else {
        v2 = (struct s_1449d3360_32 *)a1->f0x20_64;
        if (((v2 == NULL) | (a1->f0x68_32 == 0)) != 1) {
            v3 = (struct s_1449d3360_33 *)sub_144e24670(a2->f0x9c_32);
            sub_1406492d0((void *)a1 + 1600, 0, 0);
            v4 = v3 == NULL;
            if (!v4) {
                if ((uint8_t)sub_144eb5740(a1->f0x644_16, a1->f0x64c_16) != 0) {
                    sub_1402f4050((void *)v3 + 7428, (void *)a1 + 1604);
                    sub_1406481d0(v3, (void *)a1 + 1604);
                }
            }
            sub_141a3deb0(a1, a2, v2);
            ((void (*)(FD_ANYARGS))sub_141a7fb80)(a1, a2, &local_5a,   &v5);
            sub_141a7e420(a1, f32_min_x86(a1->f0x1d4_f32, as_f32((uint32_t)v5)), local_5a);
            if (a1->f0x638_32 != 0) {
                v6 = a1->f0x634_32;
                if ((a1->f0x8fd_8 & 1) == 0) {
                    v7 = *(uint128_t *)((void *)a1 + ((int64_t)(int32_t)(v6 != 29 ? v6 + 1 : 0) << 5) + 624);
                    v8 = sub_140177fa0(a1->f0x1f0_32);
                    if ((int32_t)a1->f0x638_32 < 2) {
                        v9 = *(uint128_t *)(v8 + 64);
                        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        v13 = rsqrtps(v12);
                        v14 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0, 0, 1, 6, 3);
                    } else {
                        v15 = a1->f0x634_32;
                        v16 = ((uint64_t)((int64_t)(int32_t)(v15 + 2) * -2004318071) >> 32) + v15 + 2;
                        v17 = ((int32_t)v16 >> 4) + (v16 >> 31);
                        v18 = v_fsub32x4(*(uint128_t *)((void *)a1 + 624 + ((int64_t)(int32_t)(v15 + (uint64_t)((v17 << 1) - (v17 << 5)) + 2) << 5)), v7);
                        v13 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
                        v19 = v_shuffle32x4(v_shuffle32x4(v13, v18 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v18, 0, 1, -1, 5);
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v14 = v_fmul32x4(v19, rsqrtps(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))));
                    }
                    VCALL(a2, 138)(a2, &local_58, 0, v13);
                    v22 = v_fmul32x4(v_fsub32x4(local_58, v7), v14);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    if (0.5f >= f32_max_x86(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v23))) {
                        a1->f0x8fd_8 = a1->f0x8fd_8 | 1;
                    }
                }
                v24 = (struct s_1449d3360_32 *)a1->f0x20_64;
                if (((v24 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v24->f0xd0_32 & 0x7ff) != 479) {
                    v25 = NULL;
                } else {
                    v25 = (void *)v24->f0x508_64;
                }
                if (!v4 && v25 == NULL) {
                    v25 = (void *)v3->f0x700_64;
                }
                if (v25 != NULL) {
                    sub_1449d7ae0(a1, a2, v25, 1);
                }
            }
            if ((uint8_t)sub_1450c9840(a2) == 0) {
                sub_141a7d410(a1, a2);
            } else {
                v26 = sub_144ec2d10(a2->f0x9c_32);
                if (v26 != 0) {
                    sub_140647fe0(v26 + 120);
                }
            }
        } else {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    }
    sub_144ecf9b0();
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420aaf10.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400792d0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401ce460.h"
#include "unsorted/14080e220.h"
#include "unsorted/140981bd0.h"
#include "unsorted/141490600.h"
#include "unsorted/1418dc140.h"
#include "unsorted/142055a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"

void sub_1420aaf10(struct s_1420aaf10_0 *a1)
{
    struct s_1420aaf10_32 *v1;
    void *v2, *v9, *v15, *v17, *v23;
    struct s_1420aaf10_33 *v3;
    uint64_t v4, v5, v6, v8, v16, v18, v21, v24, v25;
    bool v7;
    struct s_1420aaf10_34 *v10;
    uint16_t v11, v12, v13, v14, v34, v35;
    v256_t v19, v20, v22, v26, v27, v28, v29, v30, v32;
    uint128_t v31;
    struct s_1420aaf10_35 *v33;
    uint64_t local_a0;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1420aaf10_32 *)sub_144e8f430(a1->f0x20_64 + 16, *(uint32_u *)&g_14999e85c);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144e3bfa0(a1);
    if (sub_144e8f430(v2, *(uint32_u *)&g_14999e814) == 0) {
        if (sub_144e8f430(v2, *(uint32_u *)&g_14999e814) == 0) {
            v3 = *(ptr_u *)&g_14999e800;
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0x1fffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = v3->f0x20_64;
                v7 = v4 == v6;
                v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
                if (v4 == v6) {
                    v3->f0x10_32 = v3->f0x10_32 + 1;
                    v8 = v3->f0x28_64 + v5;
                    *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                    v9 = (void *)v3->f0x0_64;
                    if (v9 == NULL) break;
                    v10 = v9 + v3->f0x8_32 * (uint32_t)v4;
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v10);
                    }
                    *(ptr_u *)v10 = (void *)&g_14659dbc0;
                    *(uint128_u *)&v10->f0x8_64 = 0;
                    sub_145290d80(sub_144e3bfa0(a1), v10);
                    goto L_b12;
                }
                v4 = v7 ? v4 : v6;
            }
            __trap("bp");
        }
        v10 = NULL;
    L_b12:
        v11 = v1->f0x38_16;
        v12 = v10->f0x12_16;
        if (v12 >= v11) {
            v13 = v12;
        } else {
            local_a0 = (uint64_t)v2;
            v14 = v10->f0x10_16;
            v15 = (void *)v10->f0x8_64;
            v16 = (uint32_t)v11 << 2;
            v17 = (void *)sub_144d9c140(4, v16);
            v18 = (uint64_t)v14 << 2;
            memcpy(v17, v15, v18);
            if (v14 != v11) {
                v19 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v20 = v_eq32x8(v19, v19);
                v21 = v16 - v18 - 4;
                v22 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v23 = v17 + v18;
                v24 = 0;
                do {
                    v25 = v24 + 8;
                    v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                    v27 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 24), (uint128_t)((uint64_t)v23 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 16), (uint128_t)((uint64_t)v23 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 8), (uint128_t)((uint64_t)v23 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)((uint64_t)v23 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v20);
                    v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                    v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v20);
                    v31 = (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28)));
                    v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v23,   0,   trunc128_256(v32),   0,   extract128_256(v32, 128));
                    v23 = v23 + 32;
                    v24 = v25;
                } while ((((v21 >> 2) + 8) & 0xfffffffffffffff8) != v24);
            }
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
            v10->f0x12_16 = v11;
            v10->f0x8_64 = (uint64_t)v17;
            v13 = v11;
        }
        v33 = (struct s_1420aaf10_35 *)a1->f0x110_64;
        if (v33 == NULL) {
            v34 = 0;
        } else {
            v35 = v33->f0x98_16;
            if (v35 > v13) {
                sub_1418dc140((void *)v10 + 8, v35, v10->f0x10_16);
                v34 = v35;
            } else {
                v34 = v35;
            }
        }
        v10->f0x10_16 = v34;
    }
    if ((uint8_t)sub_144e8f490(v2, *(uint32_u *)&g_14999af8c) == 0) {
        sub_1400b87b0(sub_141490600(a1), a1); return;
    }
    return;
}

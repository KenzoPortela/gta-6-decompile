#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145751b60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/1404339b0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140ed27e0.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/14454d690.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e66d30.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451e3ee0.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/14544b420.h"

void sub_145751b60(struct class_14662aab0 *a1, uint128_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v10, v12, v21, v26, v29, v32, v36;
    uint128_t v2, v11, v13, v14, v15, v25, v39;
    uint64_t v5, v22, v23, v24, v27, v28, v30, v37, v38;
    bool v6, v19;
    float v7, v8, v16, v17, v18, v20, v33, v34, v35;
    struct s_145751b60_32 *v9;
    struct s_145751b60_38 *v31;
    uint8_t local_458[48];
    uint128_t local_428;
    uint8_t local_418[72];
    uint8_t local_3d0[616];
    uint8_t local_9e[29];

    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(sub_14506c3d0(v1),   &v2);
    if (as_f32((uint32_t)v2) >= 1.0f) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v5 = sub_14528e7f0(v4);
    v6 = v3 < a1->f0xb8_32 + 500;
    if ((uint8_t)v5 != 0) {
        v7 = 2.0f;
    } else {
        v7 = 1.0f;
    }
    v8 = *(float_u *)(g_14616bdb0 + ((uint64_t)v6 << 2));
    v9 = (struct s_145751b60_32 *)a1->f0x40_64;
    if (*(uint32_u *)&g_14abbef40 - v9->f0x624_32 < 5000) {
        v10 = *(uint32_u *)(sub_140007d70(v9) + 156);
        if ((uint8_t)sub_144e67180(v10) == 0) {
            v11 = 0;
        } else {
            v12 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
            sub_144e40a00(sub_1450bb780(v12), &local_428);
            v13 = local_428;
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
        }
        sub_14454d690(a1->f0x40_64, v11);
        v9 = (struct s_145751b60_32 *)a1->f0x40_64;
    }
    v18 = *(float_u *)(g_149e2d2a0 + ((uint64_t)*(uint8_t *)&g_149e2d2ac << 2));
    if (*(uint8_t *)(sub_140007d70(v9) + 250) != 8) {
        if ((uint8_t)(*(uint8_t *)(sub_140007d70(a1->f0x40_64) + 250) - 7) >= 2) goto L_b7;
    }
    v19 = *(uint8_t *)(sub_140007d70(a1->f0x40_64) + 250) == 8;
    v18 = *(float_u *)((v19 ? (uint64_t)&g_149e2d2b0 : (uint64_t)&g_149e2d2c0) + ((uint64_t)*(uint8_t *)(v19 ? (uint64_t)&g_149e2d2bc : (uint64_t)&g_149e2d2cc) << 2));
L_b7:
    v20 = f32_max_x86(0.35f, v8 * as_f32((uint32_t)a2));
    if (!(v20 * v7 > 0.0f)) {
        return;
    }
    if (v3 <= a1->f0xac_32 + 100) {
        return;
    }
    sub_1452b3070(local_418);
    *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 2;
    *(uint8_t *)&local_9e[22] = 0;
    *(uint64_u *)&local_3d0[608] = a1->f0x40_64 + 248;
    v21 = *(uint32_u *)&local_418[68];
    if (v21 != 0) {
        v22 = (uint64_t)v21 << 3;
        v23 = (uint64_t)local_3d0;
        v24 = v22;
        for (;;) {
            if (*(uint32_u *)v23 == 0xb05d6c92) {
                *(uint32_u *)(v23 + 4) = a2;
                v25 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)a3), 0, 32);
                goto L_b12;
            }
            if (v24 == 8) break;
            v23 = v23 + 8;
            v24 = v24 - 8;
        }
    }
    sub_14544b920(local_418, 0xb05d6c92, a2, 1);
    v26 = *(uint32_u *)&local_418[68];
    v25 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)a3), 0, 32);
    if (v26 != 0) {
        v22 = (uint64_t)v26 << 3;
    L_b12:
        v27 = 0;
        do {
            v28 = (uint64_t)local_458 + v27;
            if (*(uint32_u *)(v28 + 136) == 0x71c4fcc9) {
                *(uint32_u *)(v28 + 140) = v25;
                goto L_b17;
            }
            v27 = v27 + 8;
        } while (v22 != v27);
    }
    sub_14544b920(local_418, 0x71c4fcc9, v25, 1);
    v29 = *(uint32_u *)&local_418[68];
    if (v29 != 0) {
        v22 = (uint64_t)v29 << 3;
    L_b17:
        v30 = (uint64_t)local_3d0;
        do {
            if (*(uint32_u *)v30 == 0xa2694e84) {
                *(uint32_u *)(v30 + 4) = 0;
                goto L_b21;
            }
            v30 = v30 + 8;
            v22 = v22 - 8;
        } while (v22 != 0);
    }
    sub_14544b920(local_418, 0xa2694e84, 0.0f, 1);
L_b21:
    v31 = *(ptr_u *)(a1->f0x48_64 + 16);
    v32 = (uint32_t)sub_144e66270(v31->f0x18_32);
    if (v32 == 0xe38fcf16 || v32 == 0) {
        sub_144de1380(local_9e);
        return;
    }
    if ((uint32_t)f32_to_i64_trunc(v18) < a3) {
        v33 = 1.0f;
    } else {
        v34 = v31->f0x20_f32;
        v33 = f32_max_x86(f32_min_x86((v20 - v34) / (v31->f0x24_f32 - v34), 1.0f), *(float_u *)(g_149e2d250 + ((uint64_t)*(uint8_t *)&g_149e2d25c << 2)));
    }
    v35 = v33 * f32_max_x86(1.0f - as_f32((uint32_t)v2), 0.0f);
    if (!(v35 > 0.0f)) {
        sub_144de1380(local_9e);
        return;
    }
    v36 = *(uint32_u *)&local_418[68];
    if (v36 != 0) {
        v37 = (uint64_t)local_3d0;
        v38 = (uint64_t)v36 << 3;
        do {
            if (*(uint32_u *)v37 == 0x75c7d0b6) {
                *(float_u *)(v37 + 4) = v35;
                goto L_b31;
            }
            v37 = v37 + 8;
            v38 = v38 - 8;
        } while (v38 != 0);
    }
    sub_14544b920(local_418, 0x75c7d0b6, v35, 1);
L_b31:
    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xbfcb2678,   &v39);
    *(uint32_u *)&local_9e[18] = v39;
    sub_1404a72c0(a1, v31->f0x18_64, 0, local_418, 1);
    a1->f0xac_32 = v3;
    a1->f0xd4_8 = 0;
    sub_144de1380(local_9e);
    return;
}

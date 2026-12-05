#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412631d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140005a50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/14017c310.h"
#include "unsorted/140264ac0.h"
#include "unsorted/14047d470.h"
#include "unsorted/140881770.h"
#include "unsorted/140d26e80.h"
#include "unsorted/1411111c0.h"
#include "unsorted/141259440.h"
#include "unsorted/14142d050.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f7ad70.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1452be290.h"
#include "unsorted/145311f50.h"
#include "unsorted/1454640f0.h"
#include "unsorted/1455db8cc.h"

void sub_1412631d0(struct class_14640f810 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v5, v6, v10, v11, v15, v22, v25, v26;
    uint8_t v2, v34;
    uint32_t v4, v7, v9, v21;
    struct s_1412631d0_34 *v8;
    struct s_14017c310_0 *v12;
    uint128_t v13, v14, v18, v20, v29, v30;
    float v16, v17, v19, v31, v32;
    void *v23;
    struct s_1412631d0_37 *v24;
    struct s_144f7ad70_3 *v27;
    struct s_1412631d0_38 *v28;
    struct s_140264ac0_0 *v33;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint8_t local_e8[114];
    uint8_t local_68[32];

    sub_144ecf9d0(a1);
    sub_140881990(a1->f0x10_64, 0x6d6a0d2d, 1, a4);
    sub_140881990(a1->f0x10_64, 0xdfff0cc9, 1, __noarg);
    sub_140881990(a1->f0x10_64, 0x1dfbbb00, 1, __noarg);
    ((int32_t (*)(FD_ANYARGS))sub_1454640f0)(a1, 3, 1,   &v1);
    v2 = a1->f0x538_8;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if ((uint8_t)(v3 - 1) > 1) {
        v4 = 2;
    } else {
        sub_1454640f0(a1, 16, 1);
        ((int32_t (*)(FD_ANYARGS))sub_14125e100)(a1,   &v5);
        v3 = (v5 & 0xffffffffffffff00) | a1->f0x538_8;
        v4 = 1;
    }
    sub_1454640f0(a1, 24, (uint8_t)v3 == 1);
    sub_14125c3e0(a1, 2, v4, v2 != 2 ? (uint32_t)(((uint64_t)(v2 == 1) << 2) + 2) : 5, a1->f0x520_32);
    v6 = a1->f0x10_64 + 156;
    v7 = *(uint32_u *)v6;
    v8 = (struct s_1412631d0_34 *)sub_145311f50(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        v8->f0x10_8 = v8->f0x10_8 | 8;
        v9 = *(uint32_u *)v6;
    }
    v10 = sub_1451cada0(v9);
    if (v10 != 0) {
        *(uint32_u *)local_e8 = 0x4ad1dc4f;
        *(uint64_u *)&local_e8[96] = 0;
        *(uint64_u *)&local_e8[104] = 0x600000000;
        *(uint128_u *)&local_e8[16] = 0;
        *(uint32_u *)&local_e8[32] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint8_t *)&local_e8[112] = 0;
        }
        *(uint8_t *)&local_e8[113] = 0;
        *(uint64_u *)&local_e8[8] = sub_1411111c0(0x4ad1dc4f);
        sub_141261f90(v10 + 1928, &local_f8, local_e8);
    }
    v11 = sub_140d277b0(a1);
    if (v11 != 0) {
        v12 = (struct s_14017c310_0 *)sub_1452c44c0(a1->f0x10_64);
        if (v12 != NULL) {
            v13 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1120), *(uint128_u *)(v11 + 64));
            v14 = atan2f(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v13, 1, 1, 3, 3));
            v15 = sub_14142d5a0(a1->f0x520_32);
            v16 = as_f32((uint32_t)v14) - a1->f0x270_f32;
            v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v18 = fmodf(v17 + v16, 6.2831855f);
            v19 = as_f32((uint32_t)v18) - v17;
            v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
            if ((uint8_t)v15 == 0) {
                v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20)), v20, insert128(v20, as_u32(as_f32((uint32_t)v20) + 6.2831855f), 0, 32));
            } else {
                v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20)), insert128(v20, as_u32(as_f32((uint32_t)v20) + -6.2831855f), 0, 32), v20);
            }
            local_fc = v21;
            sub_14017c310(v12, 0x7e22d63f, &local_fc, 0x8000);
            v22 = sub_1450bd950(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v22 != 0) {
                v23 = (void *)(v22 + 1840);
                sub_14125a400(a1, local_e8, v23);
                v24 = *(ptr_u *)&local_e8[48];
                local_100 = 0x40400000;
                if (v24 != NULL) {
                    if ((uint8_t)sub_14142d5a0(a1->f0x520_32) != 0) {
                        v25 = v24->f0x8_32;
                        v26 = (__clobbered_rdx & 0xffffffffffffff00) | v24->f0xc_8;
                        v27 = (void *)v24 + 16;
                        goto L_b21;
                    }
                }
                v28 = *(ptr_u *)&local_e8[56];
                if (v28 != NULL) {
                    v25 = v28->f0x8_32;
                    v26 = (__clobbered_rdx & 0xffffffffffffff00) | v28->f0xc_8;
                    v27 = (void *)v28 + 16;
                L_b21:
                    sub_144f7ad70(v25, v26, &local_f8, v27);
                    v29 = v_fsub32x4(local_f8, *(uint128_u *)&local_e8[32]);
                    v30 = v_fmul32x4(v29, v29);
                    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                    v32 = as_f32(rsqrtss(as_u32(v31)));
                    local_100 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32);
                }
                sub_14017c310(v12, 0x99cf5933, &local_100, 0x8000);
            }
        }
    }
    if ((a1->f0x5e5_8 & 0x40) != 0) {
        sub_1412624a0(a1, 0);
    }
    sub_14125e030(a1->f0x10_64, local_68);
    sub_14125bab0(a1, local_68, 2);
    v33 = (struct s_140264ac0_0 *)sub_1452c44c0(a1->f0x10_64);
    if (v33 != NULL) {
        if (a1->f0x274_8 == 1) {
            if ((uint8_t)sub_140d27780(a1, 22) == 0) {
                *(uint8_t *)local_e8 = 1;
                sub_140264ac0(v33, 0x26d5165b, local_e8, 0x8000);
            }
        }
        if ((a1->f0x5e6_8 & 1) != 0) {
            *(uint8_t *)local_e8 = 1;
            sub_140264ac0(v33, 0xcfd20f3e, local_e8, 0x8000);
        }
        if (a1->f0x538_8 == 2) {
            *(uint8_t *)local_e8 = 1;
            sub_140264ac0(v33, 0x17756d7e, local_e8, 0x8000);
        }
    }
    v34 = a1->f0x538_8;
    sub_14125dcb0(a1, v34 != 1 ? (v34 == 2 ? (uint32_t)0xfcf4d9a0 : 0x785feacb) : 0x7463638d, 0x2c437d89, 0xbd6b2c2c, 0xf1821243);
    sub_1412636b0(a1);
    sub_144ecf9b0();
    return;
}

void sub_1412636b0(struct class_14640f810 *a1)
{
    struct s_14004cf50_2 *v1;
    uint8_t local_1;

    v1 = (struct s_14004cf50_2 *)a1->f0x10_64;
    local_1 = 1;
    sub_14047d840((void *)a1 + 1024, &local_1, 0xf7c2c0c7, v1);
    return;
}

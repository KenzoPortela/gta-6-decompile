#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430dab60.h"
#include "unsorted/140001000.h"
#include "unsorted/140014650.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/140810f10.h"
#include "unsorted/140824c60.h"
#include "unsorted/141a1f610.h"
#include "unsorted/141e4a140.h"
#include "unsorted/141ff6d60.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144deb740.h"
#include "unsorted/145074600.h"
#include "unsorted/14549f490.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1430dab60(struct class_14655f2f0 *a1, uint32_t a2, struct s_1430dab60_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v8, v17, v22;
    struct s_1430dab60_32 *v4;
    int32_t v5, v6, v10, v11, v13;
    uint8_t v7;
    void *v9, *v16;
    struct s_1430dab60_35 *v12;
    struct s_1430dab60_33 *v14;
    uint64_t v15, v18, v19;
    struct s_1430dab60_34 *v20, *v23, *v24;
    uint16_t v21;
    uint8_t local_78[44];

    v1 = a3->f0x8_32;
    if (v1 == 1) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    if (v1 != 2) {
        v3 = v1;
    } else {
        *(uint64_u *)local_78 = a1->f0x40_64;
        *(uint64_u *)&local_78[8] = 0xffffffff;
        *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0x3f80000000000000;
        *(uint32_u *)&local_78[40] = 0xca197031;
        sub_144dd6e40(local_78);
        v4 = *(ptr_u *)local_78;
        v5 = *(uint32_u *)&local_78[8];
        v6 = v4->f0x1c_32 & 0x7fffffff;
        v7 = (v5 >= v6) | (v5 < *(int32_u *)&local_78[16]);
        if (v7 != 0) {
            a4 = (__clobbered_r9 & 0xffffffffffffff00) | v7;
        } else {
            a4 = v4->f0x20_64;
            if (((a4 == 0xffffffffffffffe0 - (uint64_t)v4) | (a4 == 1)) == 0) {
                v8 = v5;
                v9 = (void *)v4 + 32;
                v10 = v6;
                for (;;) {
                    v2 = *(uint32_u *)(v9 + a4 + (uint64_t)(uint32_t)((int32_t)(v8 + *(uint32_u *)&local_78[12]) % v10) * 80 + 76);
                    sub_14549f490(local_78);
                    v11 = *(uint32_u *)&local_78[8];
                    if (v11 < *(int32_u *)&local_78[16]) {
                        a4 = __clobbered_r9;
                        break;
                    }
                    v12 = *(ptr_u *)local_78;
                    v13 = v12->f0x1c_32 & 0x7fffffff;
                    if (v11 >= v13) {
                        a4 = __clobbered_r9;
                        break;
                    }
                    a4 = v12->f0x20_64;
                    if (a4 == 1) break;
                    if (a4 == 0xffffffffffffffe0 - (uint64_t)v12) break;
                    v8 = v11;
                    v9 = (void *)v12 + 32;
                    v10 = v13;
                }
            }
        }
        v3 = a3->f0x8_32;
    }
    if (v3 <= 1) {
        v14 = (struct s_1430dab60_33 *)a1->f0x48_64;
        v15 = v14->f0x20_64;
        v16 = (void *)(v15 != 1 ? v15 + (uint64_t)v14 + 32 : 0);
        v17 = v14->f0x1c_32 & 0x7fffffff;
        if (v3 != 1) {
            if (v17 == 0) goto L_1430dac93;
            v18 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 6);
            while (*(uint32_u *)(v16 + 64) != 0x26d57a19) {
                if (v18 == 72) goto L_1430dac93;
                v16 = v16 + 72;
                v18 = v18 - 72;
            }
        } else {
            if (v17 == 0) goto L_1430dac93;
            v19 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 6);
            while (*(uint32_u *)(v16 + 64) != 0x208241d7) {
                if (v19 == 72) goto L_1430dac93;
                v16 = v16 + 72;
                v19 = v19 - 72;
            }
        }
        v20 = (struct s_1430dab60_34 *)a3->f0x0_64;
        v21 = v20->f0x8_16;
        if (v21 != v20->f0xa_16) {
            v22 = v21;
            v23 = v20;
        } else {
            sub_141ff6d60(v20, (uint64_t)v21 + 16, v21);
            v22 = v20->f0x8_16;
            v23 = (struct s_1430dab60_34 *)a3->f0x0_64;
            a4 = __clobbered_r9;
        }
        v20->f0x8_16 = v22 + 1;
        sub_1430dadd0(v23->f0x0_64 + ((uint32_t)((uint64_t)v23->f0x8_16 * 3) << 5) - 96, a1, a2, a4, v16, v23->f0x10_32);
        v24 = (struct s_1430dab60_34 *)a3->f0x0_64;
        *(uint32_u *)(v24->f0x0_64 + ((uint32_t)((uint64_t)v24->f0x8_16 * 3) << 5) - 92) = a3->f0xc_32;
        return 1;
    }
L_1430dac93:
    sub_141e4a140(a3->f0x0_64, a1, a2, a3->f0xc_32, v2, a3->f0x10_8);
    return 1;
}

void sub_1430dadd0(struct s_1430dadd0_0 *a1, struct class_14655f2f0 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint128_t xmm3;
    struct class_14655f2f0 *v1;
    struct s_1430dadd0_33 *v2, *v3;
    uint32_t v4, v5;
    struct s_144d9e2f0_0 *v6;
    struct s_145075d90_0 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50;
    uint32_t local_fc;
    uint8_t local_f8[12];
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint64_t local_c0;
    uint8_t local_b8[64];

    sub_140824c60(local_b8, a2, a6, a4);
    v1 = (struct class_14655f2f0 *)a1->f0x58_64;
    if (v1 != a2) {
        if (a2 != NULL) {
            a2->f0x10_32 = a2->f0x10_32 + 1;
            v2 = (struct s_1430dadd0_33 *)a2->f0x18_64;
            if (v2 != NULL) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
            }
            v1 = (struct class_14655f2f0 *)a1->f0x58_64;
        }
        if (v1 != NULL) {
            v3 = (struct s_1430dadd0_33 *)v1->f0x18_64;
            v4 = v1->f0x10_32;
            v1->f0x10_32 = v4 - 1;
            if (v4 == 1) {
                v1->vt->vf0_deleting_dtor(v1, 1);
            }
            if (v3 != NULL) {
                v5 = v3->f0x10_32;
                v3->f0x10_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
            }
        }
        a1->f0x58_64 = (uint64_t)a2;
    }
    a1->f0x0_32 = a3;
    a1->f0x8_32 = xmm3;
    if (*(int32_u *)&g_147f0a9d4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f0a9d4);
        if (*(uint32_u *)&g_147f0a9d4 == -1) {
            *(uint32_u *)&g_147f0a9d0 = 0x8cc5dc4d;
            sub_1455db934(&g_147f0a9d4);
        }
    }
    if (*(int32_u *)&g_147f0a9dc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f0a9dc);
        if (*(uint32_u *)&g_147f0a9dc == -1) {
            *(uint32_u *)&g_147f0a9d8 = 0x77dd4010;
            sub_1455db934(&g_147f0a9dc);
        }
    }
    v6 = (struct s_144d9e2f0_0 *)a5;
    if (*(int32_u *)&g_147f0a9e4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f0a9e4);
        if (*(uint32_u *)&g_147f0a9e4 == -1) {
            *(uint32_u *)&g_147f0a9e0 = 0x990df6fb;
            sub_1455db934(&g_147f0a9e4);
        }
    }
    sub_144debac0(&local_c0, sub_144d9e2f0(v6, *(uint32_u *)&g_147f0a9d0));
    sub_144debac0(&local_e0, sub_144d9e2f0(v6, *(uint32_u *)&g_147f0a9d8));
    sub_144debac0(&local_e8, sub_144d9e2f0(v6, *(uint32_u *)&g_147f0a9e0));
    v7 = (struct s_145075d90_0 *)local_c0;
    local_fc = 0;
    if ((uint8_t)sub_145075d60(v7, local_f8) != 0) {
        if ((uint8_t)sub_145075dc0(local_e0, local_d8) != 0) {
            if ((uint8_t)sub_144debee0(local_e8, &local_fc) != 0) {
                v8 = *(uint128_t *)local_d8;
                v9 = *(uint32_u *)&local_d8[12];
                v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                v11 = *(uint128_t *)&local_b8[16];
                v12 = v_fadd32x4(v8, v8);
                v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
                v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
                v16 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
                v17 = v_fmuladd32x4(v_fneg32x4(v10), v16, v_fmul32x4(v13, v12));
                v18 = v_fmuladd32x4(v14, v12, v_fmul32x4(v15, v10));
                v19 = *(uint128_t *)&local_b8[32];
                v20 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v21 = *(uint128_t *)local_b8;
                v22 = (uint32_t)v18;
                v23 = (uint32_t)v20;
                v24 = (uint32_t)v17;
                v25 = v_fmuladd32x4(v19, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v21)));
                v26 = *(uint32_u *)&local_f8[4];
                v27 = *(uint32_u *)local_f8;
                v28 = v_fmuladd32x4(v19, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v21)));
                v29 = v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v21)));
                v30 = *(uint32_u *)&local_f8[8];
                v31 = v_shuffle32x4(v_shuffle32x4(v25, v28, 4, 5, 2, 3), v29, 0, 5, 2, 3);
                v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
                v33 = v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)&local_b8[48])));
                a1->f0x4c_32 = local_fc;
                *(uint128_t *)((void *)a1 + 16) = v33;
                v34 = v_shuffle32x4(v29, v_shuffle32x4(v25, v28, 0, 5, 2, 3), 4, 5, 2, 3);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 6), v_shuffle32x4(v34, v34, 1, 2, 4, 5));
                v36 = v_fadd32x4(v35, v_shuffle32x4(v34, v34, 0, 1, 6, 4));
                v37 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v34, v35), v36, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v38 = rsqrtps(v37);
                v39 = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
                v40 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
                v41 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v25, 2, 0, 5, 4);
                v42 = (uint32_t)v25;
                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                v44 = v_fadd32x4(v32, v41);
                v45 = v_fsub32x4(v41, v32);
                v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v47 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
                v48 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
                v49 = (uint32_t)v46;
                v50 = (uint32_t)v_fcmp_olt32x4(0, v36);
                *(uint128_t *)((void *)a1 + 32) = v_select32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v37, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v43, v40) & v_fcmp_olt32x4(v39, v40), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v37, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v43, v39), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v37, 0, 5, 2, 3), v_shuffle32x4(v46, v46, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v37, 4, 1, 2, 3)))));
            }
        }
    }
    return;
}

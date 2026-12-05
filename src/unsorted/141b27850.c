#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b27850.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140053840.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/140682190.h"
#include "unsorted/1406f0740.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/141a9b620.h"
#include "unsorted/141b27e30.h"
#include "unsorted/141bfde50.h"
#include "unsorted/14206c880.h"
#include "unsorted/143a01440.h"
#include "unsorted/144de7c70.h"
#include "unsorted/1458e4d40.h"

void sub_141b27850(struct s_141b27c10_0 *a1, struct s_1458e4d40_1 *a2)
{
    uint64_t v1, v3, v4;
    void *v2, *v7, *v9, *v10, *v11, *v13;
    uint32_t v5, v6, v8, v12, v22, v48, v49;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        sub_141b27c10(a1, a2); return;
    }
    v2 = *(ptr_u *)&g_14ab83ed8;
    v3 = 0;
    do {
        v4 = v3 << 2;
        v5 = ctz32(*(uint32_u *)(v2 + v4));
        if (v5 >= 32) goto continue_b3;
        v6 = v5;
        v7 = *(ptr_u *)&g_14ab83ed0;
        v8 = 0xffffffff;
        for (;;) {
            v9 = v7 + (uint64_t)(v6 | ((uint32_t)v3 << 5)) * 592;
            if ((*(uint8_t *)(v9 + 292) & 1) != 0) {
                v10 = v9 + 176;
                if (*(uint64_u *)v10 == (uint64_t)a1) {
                    v11 = v9 + 144;
                    v12 = *(uint32_u *)v11;
                    local_150 = (uint64_t)a1;
                    local_158 = (uint64_t)a2;
                    if (sub_144de7c70(v12) == 0) {
                        a1 = (struct s_141b27c10_0 *)local_150;
                        a2 = (struct s_1458e4d40_1 *)local_158;
                    } else {
                        v13 = v9 + 128;
                        v14 = *(uint128_t *)v13;
                        v15 = *(uint32_u *)(v9 + 140);
                        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                        local_108 = 0x3f800000;
                        v17 = v_fadd32x4(v14, v14);
                        v18 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
                        v19 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
                        v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
                        v21 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
                        local_148 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v21), v19, v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v19, v17, v_fmul32x4(v20, v16)), v_fmuladd32x4(v_fneg32x4(v16), v21, v_fmul32x4(v18, v17)), 0, 5, 2, 3), 4, 5, 2, 3);
                        local_118 = *(uint128_t *)(v9 + 32);
                        v22 = *(uint32_u *)(v9 + 192);
                        sub_141b27e30(sub_144de7c70(*(uint32_u *)v11), v22, &local_118, &local_108, v9 + 16, &local_148);
                        v23 = local_148;
                        local_128 = 0;
                        local_138 = v23;
                        sub_140684530(local_f8, &local_128, &local_138);
                        v24 = *(uint128_t *)local_f8;
                        v25 = *(uint128_t *)&local_f8[16];
                        v26 = *(uint128_t *)&local_f8[32];
                        v27 = *(uint32_u *)&local_f8[40];
                        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                        a1 = (struct s_141b27c10_0 *)local_150;
                        a2 = (struct s_1458e4d40_1 *)local_158;
                        v29 = v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 6), v_shuffle32x4(v29, v29, 1, 2, 4, 5));
                        v31 = v_fadd32x4(v30, v_shuffle32x4(v29, v29, 0, 1, 6, 4));
                        v32 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v29, v30), v31, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v33 = (uint32_t)v_fcmp_olt32x4(0, v31);
                        v34 = rsqrtps(v32);
                        v35 = v_shuffle32x4(v_shuffle32x4(v25, v26, 4, 5, 2, 3), v24, 2, 0, 5, 4);
                        v36 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 5, 2, 3), v26, 0, 5, 2, 3);
                        v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 4);
                        v38 = v_fadd32x4(v35, v37);
                        v39 = v_fsub32x4(v35, v37);
                        v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v41 = v_shuffle32x4(v38, v39, 4, 1, 2, 3);
                        v42 = v_shuffle32x4(v38, v39, 0, 5, 2, 3);
                        v43 = (uint32_t)v40;
                        v44 = *(uint32_u *)local_f8;
                        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                        v46 = *(uint32_u *)&local_f8[20];
                        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                        *(uint128_t *)v13 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v_shuffle32x4(v39, v32, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v47, v28) & v_fcmp_olt32x4(v45, v28), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v38, v39, 1, 0, 6, 6), v32, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v45, v47), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v42, v42, 1, 2), v32, 0, 5, 2, 3), v_shuffle32x4(v40, v40, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 2, 5, 4), v32, 4, 1, 2, 3)))));
                        *(uint64_u *)v10 = 0;
                        v2 = *(ptr_u *)&g_14ab83ed8;
                        v7 = *(ptr_u *)&g_14ab83ed0;
                    }
                }
            }
            v48 = v8 & ~((uint32_t)1 << (v6 & 0x1f));
            v49 = ctz32(*(uint32_u *)(v2 + v4) & v48);
            if (v49 > 31) break;
            v6 = v49;
            v8 = v48;
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v3 != ((v1 >> 5) & 0xffffffff));
    sub_141b27c10(a1, a2); return;
}

void sub_141b27c10(struct s_141b27c10_0 *a1, struct s_1458e4d40_1 *a2)
{
    struct s_141b27c10_33 *v1;
    uint8_t v2, v3;
    uint32_t v4, v14;
    struct s_141b27c10_34 *v5;
    int32_t v6, v7, v16;
    struct s_141b27c10_35 *v8, *v9, *v11;
    uint64_t v10, v12;
    uint128_t v13;
    struct s_141b27c10_36 *v15;
    struct s_141b27c10_32 *v17;
    struct s_1458e4d40_0 *v18;
    uint8_t local_48[9];

    if (a1 == NULL) {
        return;
    }
    if (a1->f0xc4_32 != 6) {
        v1 = (struct s_141b27c10_33 *)a1->f0xb8_64;
        if (v1 == NULL) {
            v2 = 1;
        } else {
            v3 = v1->f0xa4_8;
            if ((v3 & 1) != 0) {
                sub_143a04960(v1->f0xb0_64, a1);
            }
            v2 = v3 ^ 1;
        }
        v4 = a1->f0x90_32;
        v5 = (struct s_141b27c10_34 *)sub_144de7c70(v4);
        if (((~v2 | (v5 == NULL)) & 1) == 0) {
            v6 = (uint32_t)sub_1410cee70(v4, a1->f0x114_32);
            v7 = v5->f0x30_8 == 12 ? v6 : -1;
            sub_141a9b770(local_48, &g_14ab4e8d0, 1);
            v8 = *(ptr_u *)&g_14ab4e8f8;
            if (v8 != NULL) {
                v9 = NULL;
                do {
                    v10 = v8->f0x20_64;
                    if (v10 < (uint64_t)v5 || (v10 <= (uint64_t)v5 && (int32_t)v8->f0x28_32 < v7)) {
                        v8 = (struct s_141b27c10_35 *)(v8->f0x8_64 & 0xfffffffffffffffe);
                    } else {
                        v9 = v8;
                        v8 = (struct s_141b27c10_35 *)v8->f0x10_64;
                    }
                } while (v8 != NULL);
                if (v9 == NULL) {
                    v11 = NULL;
                } else {
                    v12 = v9->f0x20_64;
                    if ((uint64_t)v5 < v12) {
                        v11 = NULL;
                    } else {
                        v11 = (struct s_141b27c10_35 *)((uint64_t)v5 > v12 ? (uint64_t)v9 : (v7 >= (int32_t)v9->f0x28_32 ? (uint64_t)v9 : 0));
                    }
                }
            } else {
                v11 = NULL;
            }
            if (*(uint8_t *)&local_48[8] == 1) {
                sub_1402c59f0(*(uint64_u *)local_48);
            }
            if (v11 != NULL) {
                sub_143a04960(v11, a1);
            }
        }
    } else {
        v13 = *(uint128_t *)((void *)a1 + 32);
        sub_141a9b770(local_48, &g_14ab50990, 1);
        v14 = *(uint32_u *)&g_14ab509c0;
        if (v14 == 0) {
            v15 = NULL;
        } else {
            v16 = f32_to_i32_trunc(as_f32((uint32_t)v13));
            v17 = *(ptr_u *)(*(uint64_u *)&g_14ab509b8 + ((uint64_t)((v16 >> 4) % v14) << 3));
            if (v17 == NULL) {
                v15 = NULL;
            } else {
                for (;;) {
                    if ((f32_to_i32_trunc(v17->f0x0_f32) ^ v16) <= 15 && (f32_to_i32_trunc(v17->f0x4_f32) ^ f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)))) < 16) {
                        v15 = (struct s_141b27c10_36 *)v17->f0x10_64;
                        break;
                    }
                    v17 = (struct s_141b27c10_32 *)v17->f0x18_64;
                    if (v17 == NULL) {
                        v15 = NULL;
                        break;
                    }
                }
            }
        }
        if (*(uint8_t *)&local_48[8] == 1) {
            sub_1402c59f0(*(uint64_u *)local_48);
        }
        if (v15 != NULL) {
            sub_141bfde50(v15->f0x50_64, a1, a2);
        }
    }
    v18 = (struct s_1458e4d40_0 *)sub_14206c880(a1);
    if (v18 != NULL) {
        sub_1458e4d40(v18, a2);
    }
    return;
}

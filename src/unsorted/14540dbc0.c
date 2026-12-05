#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14540dbc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14016a240.h"
#include "unsorted/14026e850.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140399380.h"
#include "unsorted/14051ab40.h"
#include "unsorted/1405ec360.h"
#include "unsorted/1408c5130.h"
#include "unsorted/140d95330.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e44170.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450a5a50.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14540e280.h"
#include "unsorted/14540e2e0.h"
#include "unsorted/1455db8cc.h"

void sub_14540dbc0(struct s_14540dbc0_0 *a1)
{
    uint32_t v1, v5, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21, v32, v48, v51, v64, v66, v67;
    struct s_14540dbc0_34 *v2;
    struct s_14540dbc0_35 *v3;
    struct s_14540dbc0_36 *v4;
    void *v6, *v11, *v15, *v59;
    uint128_t v12, v16, v26, v28, v29, v30, v31, v33, v34, v35, v36, v44, v47, v62, v70, v73;
    uint64_t v22, v24, v49, v50, v56;
    uint8_t v23;
    struct s_14026e850_1 *v25;
    struct s_14540dbc0_33 *v27;
    float v37, v38, v39, v41, v42, v45, v52, v53, v54, v55, v57, v58, v60, v61, v63, v65, v68, v71, v72,
        v74;
    bool v40;
    int32_t v43, v46;
    struct s_14540dbc0_39 *v69;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = *(uint32_u *)(a1->f0x1160_64 + 156);
    v2 = (struct s_14540dbc0_34 *)sub_14515d910(v1);
    v3 = (struct s_14540dbc0_35 *)sub_144db7a10(v1);
    v4 = (struct s_14540dbc0_36 *)sub_144fe37f0(v1);
    v5 = v4->f0x30_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v7 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)v4->f0x38_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & (v5 - 1);
            v15 = v11 + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v7) goto continue_14540dcd1;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v6 = NULL;
                        goto break_b10;
                    }
                    v6 = *(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                    goto break_b10;
                continue_14540dcd1:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v6 = NULL;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b10:
    v22 = sub_1408c5240(v2, (uint32_t)(int16_t)a1->f0x11a0_16);
    if ((uint8_t)sub_14540e2e0(v2->f0x8_64, v2->f0x98_64, (uint32_t)v22) != 0) {
        *(uint128_t *)&a1->f0xab0_32 = 0;
        return;
    }
    if ((v3->f0x228_8 & 2) != 0) {
        *(uint128_t *)&a1->f0xab0_32 = 0;
        return;
    }
    v23 = a1->f0x13c_8;
    sub_14540e280(v1, a1->f0x11ae_16, &local_100);
    sub_14051b850(a1, local_e8);
    v24 = local_100;
    v25 = *(ptr_u *)(a1->f0x1160_64 + 56);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v26);
    sub_14026e850(&local_d8, v25, v24, local_e8, (uint32_t)(uint16_t)v26 | 0x10000);
    sub_144e44170(v3->f0x8_64, &local_f8);
    v27 = (struct s_14540dbc0_33 *)a1->f0x1160_64;
    v28 = v_fsub32x4(local_d8, local_f8);
    v29 = v_fmul32x4(v28, *(uint128_u *)((void *)v27 + 64));
    v30 = v_fmul32x4(v28, *(uint128_u *)((void *)v27 + 80));
    v31 = sub_14518e0c0(a1);
    v32 = a1->f0xabc_32;
    if (v32 == 0) {
        v33 = v_shuffle32x4(v29, 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v30, 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)) & 0x7fffffff);
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)) & 0x7fffffff);
        v39 = f32_fma(v38, 0.1f, v37 / (as_f32((uint32_t)v31) * 25.0f));
        v40 = v23 != 0;
        if (v40) {
            v41 = -290.0f;
        } else {
            v41 = -400.0f;
        }
        v42 = as_f32((uint32_t)~(int32_t)-(int32_t)(v39 < 0.0f) & as_u32(f32_min_x86(1.0f, v39)));
        v43 = f32_to_i32_trunc(v42 * v41);
        if (v40) {
            v44 = 0x3fa00000;
        } else {
            v44 = 0x40000000;
        }
        if (v40) {
            v45 = -260.0f;
        } else {
            v45 = -350.0f;
        }
        v46 = f32_to_i32_trunc(v42 * v45);
        v47 = (uint32_t)-(int32_t)(a1->f0x12d0_f32 < 1.0f);
        v48 = v40 ? v46 + 300 : v46 + 400;
        v49 = *(uint64_u *)&g_146df5b88;
        v50 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
        *(uint64_u *)&g_146df5b88 = v50;
        v51 = f32_to_i64_trunc((float)(int32_t)(f32_to_i32_trunc((float)(int32_t)((v40 ? v43 + 350 : v43 + 500) - v48) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v50 & 0x7fff)) + v48) / as_f32((uint32_t)v_select32x4(v47, v44, u128(0x3f8000003f800000, 0x3f8000003f800000))));
        a1->f0xabc_32 = v51;
        v52 = a1->f0xab8_f32;
        if (v52 != 0.0f) {
            v53 = 0.0f;
        } else {
            if (v40) {
                v54 = 0.03f;
            } else {
                v54 = 0.01f;
            }
            if (v40) {
                v55 = 0.01f;
            } else {
                v55 = 0.0f;
            }
            v56 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
            *(uint64_u *)&g_146df5b88 = v56;
            v53 = f32_fma(v42, v55, v54) * 3.051851e-5f * (float)(int32_t)((uint32_t)v56 & 0x7fff);
        }
        v57 = v37 / (as_f32((uint32_t)sub_14518e0c0(a1)) * 3.0f);
        v58 = *(float_u *)(*(uint64_u *)(a1->f0x1180_64 + 8) + 200);
        if (v6 != NULL) {
            v59 = v6 + ((uint64_t)v23 << 2);
            v60 = *(float_u *)(v59 + 40);
            v61 = f32_fma(f32_max_x86(0.0f, v37 + -25.0f), 0.06666667f, v38 * 0.025f);
            v58 = f32_fma(f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v61 < 0.0f) & as_u32(f32_min_x86(1.0f, v61)))), *(float_u *)(v59 + 48) - v60, v60) * v58;
        }
        if (v40) {
            v62 = 0xbfa00000;
        } else {
            v62 = 0xc0200000;
        }
        v63 = a1->f0x1290_f32;
        a1->f0xab4_f32 = v52;
        a1->f0xab8_f32 = v53 * as_f32((uint32_t)v_select32x4(v47, v62, u128(0x3f8000003f800000, 0x3f8000003f800000))) * f32_min_x86(1.0f, v63 * 2.1276596f) * f32_max_x86(v58 * as_f32((uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(1.0f, v57))), 0.0f);
        v64 = *(uint32_u *)&g_14abbef50;
        v65 = 0.0f;
    } else {
        v66 = *(uint32_u *)&g_14abbef50;
        v67 = v32 < v66 ? 0 : v32 - v66;
        a1->f0xabc_32 = v67;
        v64 = v66;
        v51 = v67;
        v65 = a1->f0xab0_f32;
    }
    v68 = (float)(int64_t)(uint64_t)v64 / (float)(int64_t)(uint64_t)v51 + v65;
    a1->f0xab0_32 = (uint32_t)~(int32_t)-(int32_t)(v68 < 0.0f) & as_u32(f32_min_x86(1.0f, v68));
    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(&g_14a01fe50);
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v69 = (struct s_14540dbc0_39 *)a1->f0x1188_64;
    if (v69 == NULL) {
        v69 = *(ptr_u *)&g_14a01fe40;
    }
    v70 = sub_1450a5a50(v69->f0xc_32, v69->f0x10_32);
    v71 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v70)), u128(0x40a6666640a66666, 0x40a6666640a66666), u128(0x4000000040000000, 0x4000000040000000))), *(float_u *)&g_14abbef4c, a1->f0xac0_f32);
    v72 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v71), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v73 = fmodf(v72 + v71, 6.2831855f);
    v74 = as_f32((uint32_t)v73) - v72;
    a1->f0xac0_32 = v_select32x4(insert128(v73, (uint32_t)-(int32_t)(v74 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v73, as_u32(v74), 0, 32));
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e9ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14006d010.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1406edf20.h"
#include "unsorted/140d95330.h"
#include "unsorted/1415372d0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1451332f0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451ea930.h"
#include "unsorted/1455db8cc.h"

void sub_1451e9ff0(struct s_1451e9ff0_0 *a1, void *a2)
{
    uint128_t v1, v4, v6, v8, v12, v13, v25, v29, v34, v37, v39, v40, v41, v42, v44, v45, v46, v55, v56,
        v69, v70, v75, v76, v79, v80, v81;
    uint8_t v2, v38, v73;
    float v3, v9, v10, v47, v48, v49, v50, v51, v52, v53, v54, v57, v58, v59, v62, v63, v65, v66, v67,
        v68;
    bool v5, v35, v61, v64;
    uint32_t v7, v14, v17, v18, v21, v22, v23, v24, v26, v27, v30, v31, v32, v33, v36, v71, v74;
    struct s_1451e9ff0_35 *v11, *v43;
    struct s_1451e9ff0_36 *v15;
    struct s_1451e9ff0_37 *v16;
    struct s_1451e9ff0_39 *v19;
    void *v20, *v28, *v60, *v72;
    struct s_1451e9ff0_33 *v77;
    struct s_144ec2da0_0 *v78;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;

    if ((a1->f0x1192_8 & 6) == 0) {
        v1 = sub_14518e0c0(a1);
        v2 = a1->f0x13c_8;
        v3 = as_f32((uint32_t)v1) + as_f32((uint32_t)v1);
        sub_1451ea930(insert128(v1, as_u32(v3), 0, 32), a1->f0x1170_64, v2, &local_dc, &local_e0);
        v4 = cosf(sub_14513a160(a1));
        v5 = a1->f0xa0_32 == 0;
        if (v5) {
            v6 = 0;
        } else {
            v6 = a1->f0x90_32;
        }
        local_e4 = v4;
        if (v5) {
            v7 = 0;
        } else {
            v7 = a1->f0x94_32;
        }
        local_e8 = v7;
        if (v5) {
            v8 = 0;
        } else {
            v8 = *(uint128_t *)((void *)a1 + 240);
        }
        v9 = as_f32(local_dc);
        v10 = as_f32(local_e0);
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v11 = (struct s_1451e9ff0_35 *)a1->f0x1188_64;
        if (v11 == NULL) {
            v11 = *(ptr_u *)&g_14a01fe40;
        }
        v12 = *(uint128_t *)((void *)v11 + 80);
        v13 = *(uint128_t *)(a1->f0x1180_64 + 32);
        v14 = *(uint32_u *)(a1->f0x1160_64 + 156);
        v15 = (struct s_1451e9ff0_36 *)sub_145048680(v14);
        v16 = (struct s_1451e9ff0_37 *)sub_144fe37f0(v14);
        v17 = v16->f0x30_32;
        if (v17 == 0) {
            v18 = v14;
            v19 = NULL;
        } else {
            v20 = (void *)v16->f0x38_64;
            v21 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
            v22 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
            v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
            v24 = (v23 >> 16) ^ v23;
            v25 = (uint8_t)v24 & 0x7f;
            v26 = v24 >> 7;
            for (;;) {
                v27 = v26 & (v17 - 1);
                v28 = v20 + (uint64_t)v27 * 144;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 == 0) {
                    v18 = v30;
                } else {
                    v18 = (uint16_t)v30;
                    for (;;) {
                        v31 = ctz32(v18);
                        if (*(uint32_u *)(v28 + ((uint64_t)v31 << 3) + 16) != v21) goto continue_1451ea265;
                        v32 = (v27 << 4) | v31;
                        if (v32 != -1) {
                            v19 = *(ptr_u *)(v16->f0x28_64 + ((uint64_t)*(uint32_u *)(v20 + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20) << 3));
                            goto break_b22;
                        }
                        v19 = NULL;
                        goto break_b22;
                    continue_1451ea265:
                        v33 = (v18 - 1) & v18;
                        if (v33 != 0) {
                            v18 = v33;
                        } else {
                            v18 = v33;
                            break;
                        }
                    }
                }
                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                    v19 = NULL;
                    break;
                }
                v26 = v27 + 1;
            }
        }
    break_b22:
        v34 = v_shuffle32x4(v_fmul32x4(v12, v8), 0, 0, 1, 2, 7);
        v35 = v15 != NULL;
        if (v35) {
            v36 = v15->f0x54_32;
        } else {
            v36 = 0;
        }
        v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (v19 != NULL) {
            v38 = as_f32(v36 & 0x7fffffff) > v19->f0x14_f32;
        } else {
            v38 = 0;
        }
        v39 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v9), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v10, as_f32((uint32_t)v6))));
        v40 = v_fmul32x4(v12, *(uint128_u *)((void *)a1 + 4640));
        v41 = v_shuffle32x4(v_fmul32x4(v13, v12), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v43 = (struct s_1451e9ff0_35 *)a1->f0x1188_64;
        v44 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))), v8, v12);
        if (((v43 == NULL) | v38) != 0) {
            if (v43 == NULL) {
                v43 = *(ptr_u *)&g_14a01fe40;
            }
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
            v48 = as_f32(rsqrtss(as_u32(v47)));
            v49 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47)), as_f32((uint32_t)v1) * as_f32(v43->f0x14_32 & 0x7fffffff));
            v50 = v49 + v49;
            if (v38 != 0) {
                v51 = 0.0f;
            } else {
                v51 = as_f32((uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(v50));
            }
            v52 = as_f32(local_e4);
            v53 = as_f32(local_e8);
            v54 = f32_max_x86(f32_min_x86(f32_fma(v51, 0.3f - v9, v9), v10), as_f32((uint32_t)v39));
            a1->f0xa7c_f32 = v54;
            if ((a1->f0x1190_8 & 1) != 0) {
                v54 = f32_max_x86(v54, 0.19f);
                a1->f0xa7c_f32 = v54;
            }
        } else {
            v55 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
            v58 = as_f32(rsqrtss(as_u32(v57)));
            v49 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v57) & as_u32(f32_fma(f32_fma(v58 * v58 * v57, -0.5f, 0.5f), v58, v58) * v57)), as_f32((uint32_t)v1) * as_f32(v43->f0x14_32 & 0x7fffffff));
            v50 = v49 + v49;
            v54 = f32_max_x86(f32_min_x86(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(v50)), 0.3f - v9, v9), v10), as_f32((uint32_t)v39));
            a1->f0xa7c_f32 = v54;
            if ((a1->f0x1190_8 & 1) == 0) {
                v53 = as_f32(local_e8);
                v52 = as_f32(local_e4);
            } else {
                v53 = as_f32(local_e8);
                v52 = as_f32(local_e4);
                v54 = f32_max_x86(v54, 0.19f);
                a1->f0xa7c_f32 = v54;
            }
        }
        v59 = v49 + -0.15f;
        a1->f0xa88_f32 = v10;
        v60 = (void *)a1->f0x1170_64;
        v61 = (v38 | (0.0f > v59)) != 0;
        if (v61) {
            v62 = 0.0f;
        } else {
            v62 = v59 * 0.25974026f;
        }
        if (v61) {
            v63 = 0.0f;
        } else {
            v63 = v59 * 0.5405405f;
        }
        v64 = v2 != 0;
        v65 = v3 * *(float_u *)(v64 ? (uint64_t)v60 + 348 : (uint64_t)v60 + 328);
        a1->f0xa80_f32 = f32_min_x86(v54, f32_min_x86(f32_fma(v65 - v9, v62, v9), v65));
        a1->f0xa84_f32 = f32_min_x86(v54, v52 * v3 * *(float_u *)(v64 ? (uint64_t)v60 + 340 : (uint64_t)v60 + 320));
        v66 = v3 * *(float_u *)(v64 ? (uint64_t)v60 + 344 : (uint64_t)v60 + 324);
        v67 = a1->f0xa8c_f32;
        v68 = f32_min_x86(v54, f32_min_x86(v66 * v63, v66) + f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)) ^ 0x80000000) * *(float_u *)&g_14abbef4c));
        a1->f0xa8c_f32 = v68;
        if (a1->f0x110_64 != 0) {
            a1->f0xa8c_f32 = f32_max_x86(v68, v67);
        }
        ((void (*)(FD_ANYARGS))sub_1451ea910)(v60, v2,   &v69);
        a1->f0xa90_f32 = f32_max_x86(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50))), f32_fma(as_f32((uint32_t)v69), 0.017453292f, -0.7853982f), 0.7853982f), f32_min_x86(1.5707964f, v53) + 0.01f);
        a1->f0xa98_32 = 0;
        v70 = *(uint128_t *)a2;
        v71 = movemask32x4(v_fcmp_oeq32x4(v70, 0));
        if ((~(uint8_t)v71 & 7) == 0) {
            v70 = u128(0x3f800000, 0x0);
        }
        v72 = (void *)a1 + 2720;
        *(uint128_t *)v72 = v70;
        if (v35) {
            v73 = v15->f0x10_8 & 1;
        } else {
            v73 = 0;
        }
        v74 = a1->f0x1198_64;
        if (v73 == 0) {
            if ((v74 & 0x100) == 0) {
                v75 = v_shuffle32x4(v40, 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                if (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 15.0f) {
                    a1->f0xa94_32 = 0x3db2b8c2;
                    goto L_b43;
                }
                a1->f0xa94_32 = 0x3edf66f3;
                goto L_b43;
            }
        }
        a1->f0xa94_32 = (uint32_t)as_u128(acosf(0.75f));
    L_b43:
        if (((uint8_t)~v74 & 0x81) != 0) {
            return;
        }
        v77 = (struct s_1451e9ff0_33 *)a1->f0x1160_64;
        v78 = (struct s_144ec2da0_0 *)sub_144ec2d10(v77->f0x9c_32);
        if (v15 == NULL || v78 == NULL) {
            return;
        }
        v79 = *(uint128_t *)((void *)v15 + 128);
        *(uint128_t *)v72 = v79;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v79, 0)) & 7) == 0) {
            *(uint128_t *)v72 = *(uint128_t *)(v77->f0x38_64 + 112);
        }
        if (!(0.0f > as_f32((uint32_t)sub_144ec2d60(v78)))) {
            v80 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(*(uint64_u *)(a1->f0x1160_64 + 56) + 96)), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))))) {
                return;
            }
        }
        a1->f0xa98_32 = 0x3e4ccccd;
    } else {
        sub_1451ea880(a1);
        *(uint128_t *)((void *)a1 + 2720) = *(uint128_t *)(*(uint64_u *)(a1->f0x1160_64 + 56) + 112);
    }
    return;
}

float sub_1451ea880(struct s_1451ea880_0 *a1)
{
    uint128_t v1, v3, v4, v5;
    void *v2;
    float v6;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = sub_14518e0c0(a1);
    v2 = (void *)a1->f0x1170_64;
    sub_1451ea930(insert128(v1, as_u32(as_f32((uint32_t)v1) + as_f32((uint32_t)v1)), 0, 32), v2, 0, local_1c, &local_20);
    v3 = local_20;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 2684) = v4;
    a1->f0xa8c_32 = v4;
    ((void (*)(FD_ANYARGS))sub_1451ea910)(v2, 0,   &v5);
    v6 = as_f32((uint32_t)v5) * 0.017453292f;
    a1->f0xa90_f32 = v6;
    a1->f0xa94_64 = 0x3edf66f3;
    *(uint64_u *)((void *)a1 + 2720) = 0;
    *(uint64_u *)((void *)a1 + 2728) = 0x3f800000;
    return v6;
}

void sub_1451ea910(void *a1, uint64_t a2)
{
    return;
}

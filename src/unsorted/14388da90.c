#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14388da90.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140fd9ad0.h"
#include "unsorted/1415372d0.h"
#include "unsorted/1418927b0.h"
#include "unsorted/141892950.h"
#include "unsorted/141b849c0.h"
#include "unsorted/14388d450.h"
#include "unsorted/14388e320.h"
#include "unsorted/14388e4e0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/145d96750.h"

int32_t sub_14388da90(struct s_14388da90_0 *a1, struct s_14388da90_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v9, v10, v13;
    uint32_t v2, v7, v15;
    struct s_14388da90_33 *v5;
    struct s_14388da90_34 *v6;
    uint8_t v8;
    void *v11, *v12, *v14;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_44;

    local_54 = a3;
    if (a1 == NULL) {
        return 1;
    }
    if ((uint8_t)(a1->f0xfa_8 - 5) < 2) {
        return 3;
    }
    if (a2 == NULL) {
        return 1;
    }
    v1 = sub_144e4f2e0(a1->f0x9c_32);
    v2 = a2->f0x9c_32;
    local_50 = v1;
    v3 = sub_144dc3fe0(v2);
    local_60 = v3;
    if (v3 == 0) {
        v4 = sub_145d97690(*(uint64_u *)&g_14ab56e30, a2);
        local_60 = v4;
        if (v4 == 0) {
            return 2;
        }
    }
    v5 = *(ptr_u *)(local_50 + 216);
    if (v5 == NULL) {
        return 5;
    }
    v6 = (struct s_14388da90_34 *)local_60;
    sub_1418927b0(v6->f0x18_32, v6->f0x20_64, &local_44, v5->f0x30_32, a4);
    v7 = local_44;
    if (v7 == 0) {
        return 6;
    }
    if (v5->f0x1c4_32 == 0) {
        return 5;
    }
    v8 = 0;
    v9 = 0;
    v10 = 144;
    for (;;) {
        v11 = (void *)v5->f0x1c8_64;
        if (a2->f0x30_8 != 2) {
            v12 = v11 + v10;
            if (v9 != *(uint32_u *)v12) {
                *(uint32_u *)v12 = v9;
            }
        } else {
            v13 = sub_14388dc30(local_50, local_60, a2, (uint32_t)v9, v7, 0);
            v14 = v11 + v10;
            if (*(uint32_u *)v14 != (uint32_t)v13) {
                *(uint32_u *)v14 = v13;
            }
        }
        v15 = (uint32_t)sub_14388d450(a1, a2, (uint8_t)local_54, (uint32_t)v9, v7);
        v9 = v9 + 1;
        if (v9 < v5->f0x1c4_32) {
            v8 = (v15 == 0) | v8;
            v10 = v10 + 656;
        } else {
            break;
        }
    }
    return (v8 & 1) != 0 ? 0 : v15;
}

int32_t sub_14388dc30(struct s_14388dc30_0 *a1, uint64_t a2, struct s_14388dc30_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    struct s_14388dc30_32 *v1;
    uint8_t v2;
    uint64_t v3, v6, v7, v8, v23, v27, v28, v47, v65;
    void *v4, *v5, *v26, *v29, *v31, *v36, *v40;
    v256_t v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v30, v37, v41,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v97;
    uint32_t v32, v34, v35, v38, v39, v42, v43, v44, v45, v62, v64, v100;
    struct s_14388dc30_33 *v33;
    bool v46;
    uint16_t v48, v63;
    float v95, v96, v98, v99;
    uint64_t local_270;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[64];
    uint8_t local_1c8[64];
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_14388dc30_32 *)a1->f0xd8_64;
    v2 = ((int32_t)a4 < 0) | (v1 == NULL);
    if (v2 != 0) {
        return 0;
    }
    if (v1->f0x1c4_32 <= a4) {
        return 0;
    }
    v3 = a1->f0x8_64;
    v4 = (void *)v1->f0x1c8_64;
    local_270 = a2;
    v5 = (void *)(v3 & 0xfffffffffffffff0);
    v6 = *(uint64_u *)(v5 + 32);
    v7 = VCALL(v5, 21)(v5, a2, v2);
    if (v6 == 0 || v7 == 0) {
        return 0;
    }
    v8 = (uint64_t)a4 * 656;
    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
    *(uint64_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[32] = 0;
    *(uint64_u *)&local_128[40] = 0x3f800000;
    *(uint128_t *)&local_128[48] = 0;
    sub_141b849c0(v4 + v8, v5, local_128, 1);
    v9 = *(v256_u *)(v5 + 64);
    *(v256_u *)&local_208[16] = *(v256_u *)(v5 + 80);
    *(v256_u *)local_208 = v9;
    sub_14388e320(local_188, a1);
    v10 = *(uint128_t *)(v5 + 112);
    v11 = *(uint128_t *)(v5 + 96);
    v12 = *(uint128_t *)&local_128[48];
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v10);
    v15 = v_fsub32x4(*(uint128_t *)local_188, v14);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v11), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fmuladd32x4(v_fneg32x4(v11), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v15);
    v19 = v_fadd32x4(v14, v18);
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v21 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
    v22 = v_fround_rtz32x4(v_fmul32x4(v21, v19));
    v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    v24 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
    *(uint128_t *)&local_208[48] = v24;
    v25 = *(uint128_t *)&local_208[16];
    v26 = (void *)a3->f0x0_64;
    v27 = a3->f0x20_64;
    local_258 = *(uint128_t *)local_208;
    local_268 = v25;
    v28 = VTCALL(v26, 81)(a3, v25, v22, v18);
    if (v27 == 0 || (uint8_t)v28 == 0) {
        return 0;
    }
    v29 = (void *)a3 + 80;
    v30 = *(uint128_t *)v29;
    v31 = (void *)a3 + 96;
    v32 = a5;
    local_148 = *(uint128_t *)v31;
    local_138 = v30;
    sub_14388e4e0(local_188, local_208, &local_138, &local_148);
    v33 = (struct s_14388dc30_33 *)local_270;
    v34 = v33->f0x18_32;
    if (v34 == 0) {
        v35 = 0xffffffff;
        v36 = (void *)v33->f0x20_64;
    } else {
        v36 = (void *)v33->f0x20_64;
        v37 = (uint8_t)v32 & 0x7f;
        v38 = v32 >> 7;
        for (;;) {
            v39 = v38 & (v34 - 1);
            v40 = v36 + (uint64_t)v39 * 1808;
            v41 = *(uint128_t *)v40;
            v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v42 != 0) {
                v43 = (uint16_t)v42;
                do {
                    v44 = ctz32(v43);
                    if (*(uint32_u *)(v40 + 16 + (uint64_t)v44 * 112) == v32) {
                        v35 = v44 | (v39 << 4);
                        goto break_b16;
                    }
                    v45 = (v43 - 1) & v43;
                    v43 = v45;
                } while (v43 != 0);
            }
            if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                v35 = 0xffffffff;
                break;
            }
            v38 = v39 + 1;
        }
    }
break_b16:
    v46 = v35 == -1;
    v47 = (v46 ? 0 : (v46 ? 0 : (uint64_t)(v35 & 0xf) * 112 + ((uint64_t)(v35 >> 4) * 1808 + (uint64_t)v36) + 16) + 16) + 16;
    v48 = *(uint16_u *)v47;
    if (v48 == 0) {
        return 0;
    }
    v49 = *(uint128_t *)&local_188[48];
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v52 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v51, v51, 1, 3), v24);
    local_218 = *(uint128_t *)local_188;
    v53 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v12), v52);
    v54 = v_fmul32x4(v53, local_258);
    v55 = v_fmul32x4(v53, local_268);
    local_228 = *(uint128_t *)&local_188[16];
    v56 = v_shuffle32x4(v54, 0, 0, 1, 2, 7);
    v57 = v_shuffle32x4(v55, 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    local_238 = *(uint128_t *)&local_188[32];
    v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    local_248 = *(uint128_t *)&local_208[32];
    v62 = 0;
    v63 = v48;
    do {
        v64 = v1->f0x1c4_32;
        if (v64 != 0) {
            v65 = 0;
            do {
                if (v8 != v65 && v1->f0x1f8_64 == (uint64_t)a3 && *(uint32_u *)(v1->f0x1c8_64 + v65 + 144) == v62) goto continue_b33;
                v65 = v65 + 656;
            } while ((uint64_t)v64 * 656 != v65);
        }
        *(uint64_u *)local_1c8 = 0x3f800000;
        *(uint64_u *)&local_1c8[8] = 0;
        *(uint64_u *)&local_1c8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1c8[24] = 0;
        *(uint64_u *)&local_1c8[32] = 0;
        *(uint64_u *)&local_1c8[40] = 0x3f800000;
        *(uint128_t *)&local_1c8[48] = 0;
        if ((uint8_t)sub_141892950(v33, local_1c8, v32, v62) != 0) {
            v66 = *(uint128_t *)&local_1c8[48];
            v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v68 = *(uint128_t *)((void *)a3 + 112);
            v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v70 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v67, v67, 1, 3), v66), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v69, v69, 1, 3), v_fneg32x4(v68)));
            v71 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)((void *)a3 + 64)), 0, 0, 1, 2, 7);
            v72 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)v29), 0, 0, 1, 2, 7);
            v73 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)v31), 0, 0, 1, 2, 7);
            if (a6 == 0) {
                v74 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
                v75 = v_fadd32x4(v_shuffle32x4(v71, v72, 0, 2, 4, 6), v_shuffle32x4(v71, v72, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v75, v74, 0, 2, 4, 6), v_shuffle32x4(v75, v74, 1, 3, 5, 7));
            } else {
                v77 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v78 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                v79 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v80 = (uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v81 = (uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v82 = (uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v83 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), local_238, v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), local_228, v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), local_218, v49)));
                v84 = v_shuffle32x4(v83, v49, 0, 1, 2, 7);
                v85 = v_fround_rtz32x4(v_fmul32x4(v21, v84));
                v86 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v85));
                v87 = v_shuffle32x4(v_shuffle32x4(v83, v_fmuladd32x4(v85, u128(0xc2000000c2000000, 0xc2000000c2000000), v84), 4, 5, 2, 3), v_add16x8(v49, v_shuffle32x4(v86, v86, 0, 0, 0, 0)), 0, 1, 2, 7);
                v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v89 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v88, v88, 1, 3), 0x4200000042000000, v87), v52);
                v90 = v_shuffle32x4(v_fmul32x4(v89, local_258), 0, 0, 1, 2, 7);
                v91 = v_shuffle32x4(v_fmul32x4(v89, local_268), 0, 0, 1, 2, 7);
                v92 = v_shuffle32x4(v_fmul32x4(v89, local_248), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v91, 0, 2, 4, 6), v_shuffle32x4(v92, v91, 1, 3, 5, 7));
                v94 = v_fadd32x4(v_shuffle32x4(v90, v91, 0, 2, 4, 6), v_shuffle32x4(v90, v91, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v94, v93, 0, 2, 4, 6), v_shuffle32x4(v94, v93, 1, 3, 5, 7));
            }
            v95 = as_f32((uint32_t)v_select32x4(insert128(v76, (uint32_t)-(int32_t)(as_f32((uint32_t)v76) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v76)) & 0x3f800000));
            v96 = as_f32((uint32_t)v_select32x4(insert128(v60, (uint32_t)-(int32_t)(as_f32((uint32_t)v60) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v60)) & 0x3f800000));
            if (v95 == v96) {
                v97 = v_shuffle32x4(v76, v76, 1, 1, 3, 3);
                v98 = as_f32((uint32_t)v_select32x4(insert128(v97, (uint32_t)-(int32_t)(as_f32((uint32_t)v97) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v97)) & 0x3f800000));
                v99 = as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v61)) & 0x3f800000));
                if (v98 == v99) {
                    return v62;
                }
            }
        }
        v63 = *(uint16_u *)v47;
    continue_b33:
        v100 = v62 + 1;
        v62 = v100;
    } while (v62 < v63);
    return 0;
}

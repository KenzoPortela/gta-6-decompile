#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144decf20.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001a900.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14264b8c0.h"
#include "unsorted/142680800.h"
#include "unsorted/145647140.h"

int8_t sub_144decf20(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_144decf40(&local_18, a2, a3, a4);
}

int8_t sub_144decf40(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1;
    uint64_t v2, v3, v8;
    struct s_144decf40_32 *v4, *v10;
    struct s_144decf40_33 *v5;
    uint32_t v6, v12, v14;
    void *v7, *v9, *v13, *v15;
    bool v11;
    uint8_t v16;
    uint8_t local_fc[36];
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a1;
    *(uint64_u *)a2 = 0;
    *(uint32_u *)a3 = 0xffffffff;
    *(ptr_u *)&local_fc[4] = a2;
    *(ptr_u *)&local_fc[12] = a3;
    *(uint64_u *)&local_fc[28] = 0x100000002;
    local_d8 = (uint64_t)&g_1476d4ec0;
    if (a4 == 0) {
        v2 = (uint64_t)&local_d8;
    } else {
        *(uint32_u *)&local_fc[32] = 2;
        local_d0 = (uint64_t)&g_148562698;
        v2 = (uint64_t)&local_d0;
    }
    *(uint32_u *)local_fc = 0;
    *(uint64_u *)&local_fc[20] = v2;
    v3 = (uint64_t)&local_d8;
    v4 = NULL;
    for (;;) {
        v5 = *(ptr_u *)v3;
        v6 = v5->f0x4_32;
        if (v6 == 0) goto continue_b12;
        v7 = (void *)v5->f0x8_64;
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (*(uint8_t *)(v9 + 16) != 0) goto continue_b11;
            v10 = *(ptr_u *)v9;
            v11 = (uint8_t)sub_144ded180(v10->f0xa0_32, v10->f0xc4_8) == 0;
            if (!v11 && v4 != NULL) goto continue_b11;
            if (v10->f0x110_64 == 0xf903b0eb63d8abb1) {
                v12 = 0x3a83126f;
            } else {
                v12 = 0x3f000000;
            }
            v13 = *(ptr_u *)(v9 + 8);
            local_a8 = v_fadd32x4(v1, u128(0x3a03126f, 0x0));
            local_c8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            local_b8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v14 = (uint32_t)sub_144ded1f0(v13, &local_a8, local_fc, 0, 0, v12, &local_b8, &local_c8);
            if (v14 == -1) goto continue_b11;
            *(ptr_u *)*(uint64_u *)&local_fc[4] = v10;
            v15 = *(ptr_u *)&local_fc[12];
            *(uint32_u *)v15 = v14;
            if (v11) {
                return (*(uint64_u *)*(uint64_u *)&local_fc[4] != 0) | 1;
            }
            v4 = v10;
        continue_b11:
            v8 = v8 + 24;
        } while (((uint64_t)v6 << 3) + ((uint64_t)v6 << 4) != v8);
    continue_b12:
        if (v3 == *(uint64_u *)&local_fc[20]) {
            v16 = 0;
            break;
        }
        v3 = v3 + 8;
    }
    return (*(uint64_u *)*(uint64_u *)&local_fc[4] != 0) | v16;
}

int8_t sub_144ded180(uint32_t a1, uint8_t a2)
{
    struct s_144ded180_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144ded180_32 *)sub_144ded1e0(&g_14a024230);
    v2 = a1 & 0x3fffff;
    if (v2 == 0x3fffff) {
        v3 = 0xffffffff;
    } else {
        v3 = v2;
    }
    return ((a2 & 8) >> 3) | ((*(uint16_u *)(v1->f0x18_64 + ((uint64_t)v3 << 1)) & 0x180) == 128);
}

void *sub_144ded1e0(void *a1)
{
    return a1 + 200;
}

int32_t sub_144ded1f0(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v13, v14, v16, v20, v22, v23, v24, v25, v27, v28,
        v29, v31, v33, v34, v37, v38, v39, v42, v43, v44;
    float v6, v40, v41;
    struct s_144ded1f0_32 *v10;
    uint16_t v15;
    uint32_t v17;
    void *v18, *v19, *v30;
    uint64_t v21, v26, v32, v36;
    struct s_144ded670_0 *v35;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a5;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(a1 + 16);
    v5 = *(uint128_t *)(a1 + 32);
    v6 = as_f32((uint32_t)v2 ^ 0x80000000);
    if (v6 > as_f32((uint32_t)v2)) {
        v4 = v_fadd32x4(v4, v2);
        v5 = v_fsub32x4(v5, v2);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v5) & v_fcmp_ole32x4(v4, v3)) & 7) != 0) {
        return 0xffffffff;
    }
    v7 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    v8 = (uint32_t)v3;
    v9 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)(a1 + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)(a1 + 64), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_t *)(a1 + 48), *(uint128_u *)(a1 + 96))));
    v10 = *(ptr_u *)a1;
    v11 = *(uint128_t *)v10;
    v12 = *(uint128_t *)((void *)v10 + 16);
    if (0.0f > as_f32((uint32_t)v2)) {
        v11 = v_fsub32x4(v11, v7);
        v12 = v_fadd32x4(v7, v12);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v12) & v_fcmp_ole32x4(v11, v9)) & 7) != 0) {
        return 0xffffffff;
    }
    v13 = *(uint128_t *)a8;
    v14 = *(uint128_t *)a7;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v14, v13)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v14, v9) & v_fcmp_ole32x4(v9, v13)) & 7) == 0) {
            return 0xffffffff;
        }
    }
    v15 = v10->f0x28_16;
    if (v15 == 0) {
        v16 = 0;
        v17 = 0xffffffff;
    } else {
        v18 = (void *)v10->f0x20_64;
        if (a4 != NULL) {
            v19 = v18 + 112;
            if (0.0f > as_f32((uint32_t)v2)) {
                v20 = 0;
                v16 = 0;
                v21 = 0;
                v17 = 0xffffffff;
                do {
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v_fadd32x4(v7, *(uint128_u *)v19)) & v_fcmp_ole32x4(v_fsub32x4(*(uint128_t *)(v19 - 16), v7), v9)) & 7) != 0) goto continue_b30;
                    local_d8 = v9;
                    v22 = sub_144ded670(v19 - 96, &local_d8);
                    v23 = v_shuffle32x4(v22, v20, 0, 4, 2, 3);
                    v24 = v_fmax_x86_32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23);
                    if (as_f32((uint32_t)v24) > as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3))) {
                        v17 = *(uint32_u *)(v19 - 112);
                        *(uint32_u *)a4 = v22;
                        v20 = v22;
                    }
                    v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v22)), 0, 32);
                continue_b30:
                    v21 = v21 + 1;
                    v19 = v19 + 128;
                } while (v21 < v15);
            } else {
                v25 = 0;
                v16 = 0;
                v26 = 0;
                v17 = 0xffffffff;
                do {
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, *(uint128_u *)v19) & v_fcmp_ole32x4(*(uint128_t *)(v19 - 16), v9)) & 7) != 0) goto continue_b23;
                    local_e8 = v9;
                    v27 = sub_144ded670(v19 - 96, &local_e8);
                    v28 = v_shuffle32x4(v27, v25, 0, 4, 2, 3);
                    v29 = v_fmax_x86_32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
                    if (as_f32((uint32_t)v29) > as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3))) {
                        v17 = *(uint32_u *)(v19 - 112);
                        *(uint32_u *)a4 = v27;
                        v25 = v27;
                    }
                    v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v27)), 0, 32);
                continue_b23:
                    v26 = v26 + 1;
                    v19 = v19 + 128;
                } while (v26 < v15);
            }
        } else {
            v30 = v18 + 112;
            v31 = 0;
            v16 = 0;
            v32 = 0;
            v17 = 0xffffffff;
            do {
                v33 = *(uint128_t *)(v30 - 16);
                v34 = *(uint128_t *)v30;
                if (0.0f > as_f32((uint32_t)v2)) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v_fadd32x4(v7, v34)) & v_fcmp_ole32x4(v_fsub32x4(v33, v7), v9)) & 7) != 0) goto continue_b13;
                    local_c8 = v9;
                    v35 = v30 - 96;
                    v36 = (uint64_t)&local_c8;
                } else {
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v34) & v_fcmp_ole32x4(v33, v9)) & 7) != 0) goto continue_b13;
                    local_f8 = v9;
                    v35 = v30 - 96;
                    v36 = (uint64_t)&local_f8;
                }
                v37 = sub_144ded670(v35, v36);
                v38 = v_shuffle32x4(v37, v31, 0, 4, 2, 3);
                v39 = v_fmax_x86_32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38);
                if (!(as_f32((uint32_t)v39) > as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3)))) {
                    v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v37)), 0, 32);
                } else {
                    v31 = v37;
                    v17 = *(uint32_u *)(v30 - 112);
                    v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v37)), 0, 32);
                }
            continue_b13:
                v32 = v32 + 1;
                v30 = v30 + 128;
            } while (v32 < v15);
        }
    }
    v40 = *(float_u *)a3;
    v41 = as_f32(a6);
    if (v40 != 0.0f) {
        v42 = v_shuffle32x4(v16, (uint128_t)as_u32(v40), 0, 4, 2, 3);
        v43 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
        v44 = v_fmax_x86_32x4(v43, v42);
        if (as_f32((uint32_t)v44) > as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3))) {
            *(uint32_u *)a3 = v16;
        }
    } else {
        v43 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), v43, v16)) > v41)) {
        if (a4 == NULL) {
            return 0xffffffff;
        }
        if (!(*(float_u *)a4 > as_f32((uint32_t)v2))) {
            return 0xffffffff;
        }
    }
    return v17;
}

float sub_144ded670(struct s_144ded670_0 *a1, void *a2)
{
    uint128_t v1, v12, v19, v20, v21, v22, v23, v24, v30, v31, v32, v42, v44, v45, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v98, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v137, v146, v147, v149, v150, v151, v152, v154, v155, v156, v157, v158, v159, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v202, v203, v204, v205, v206, v211, v212, v213, v214, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v226, v227, v228;
    void *v2, *v3, *v10, *v15, *v18, *v34, *v35, *v40, *v41, *v43, *v46, *v99, *v100, *v104, *v138, *v139,
        *v145, *v148, *v153, *v160, *v197, *v198, *v215;
    uint32_t v4, v13, v28;
    uint64_t v5, v6, v8, v27, v33, v36, v37, v38, v39, v101, v105, v136, v140, v141, v142, v143, v144,
        v199, v201;
    int32_t v7, v9, v17, v29;
    uint8_t v11;
    bool v14, v25;
    float v16, v26, v97, v103, v121, v122, v123, v124, v200, v207, v208, v209, v210, v225;
    int64_t v102;
    uint8_t local_4138[4180];

    __chkstk();
    v1 = *(uint128_t *)a2;
    *(uint32_u *)&local_4138[4176] = 0;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)a1->f0x10_64;
    v4 = 1;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = v4 - 1;
        v8 = (uint64_t)local_4138 + ((uint64_t)(uint32_t)v7 << 2) + 4176;
        v9 = *(uint32_u *)v8;
        v10 = v3 + ((int64_t)v9 << 2);
        v11 = *(uint8_t *)(v10 + 2);
        if (v11 != 0) {
            v12 = *(uint16_u *)v10;
            *(uint128_u *)(local_4138 + ((int64_t)(int32_t)v6 << 1) + 176) = v_add16x8(v_shuffle16x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0), u128(0x7000600050004, 0x3000200010000));
            v6 = (uint32_t)v6 + v11;
            if (v7 <= 0) break;
            v4 = v7;
        } else {
            v13 = v9 + 1;
            v14 = *(uint8_t *)(v10 + 6) != 0;
            v15 = v2 + (((int64_t)v9 + 1) << 4);
            v16 = *(float_u *)(v15 + 12);
            v17 = ((v14 ? 0 : (uint32_t)*(uint16_u *)(v10 + 4)) | v14) + (uint64_t)v9 + 1;
            v18 = v2 + ((int64_t)v17 << 4);
            v19 = v_fsub32x4(*(uint128_t *)v15, v1);
            v20 = v_fsub32x4(*(uint128_t *)v18, v1);
            v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = *(float_u *)(v18 + 12) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            if (!(v16 >= v26)) {
                v27 = (uint32_t)v5 + 1;
                *(uint32_u *)(local_4138 + ((int64_t)(int32_t)v5 << 2) + 8272) = v13;
                if (v25) {
                    v5 = v27;
                } else {
                    *(uint32_u *)(local_4138 + ((int64_t)(int32_t)v27 << 2) + 8272) = v17;
                    v5 = (uint32_t)v27 + 1;
                }
            } else if (!v25) {
                *(uint32_u *)(local_4138 + ((int64_t)(int32_t)v5 << 2) + 8272) = v17;
                v5 = (uint32_t)v5 + 1;
            }
            *(uint32_u *)v8 = v13;
            v28 = v7 + (uint32_t)(v16 >= v26);
            *(uint32_u *)(local_4138 + ((uint64_t)v28 << 2) + 4176) = v17;
            v29 = v28 + v25;
            if (v29 < 1) break;
            v4 = v29;
        }
    }
    v30 = v_shuffle32x4(v1, v1, 2, 2, 6, 6);
    v31 = (uint32_t)v1;
    *(uint128_t *)&local_4138[48] = v1;
    *(uint128_t *)&local_4138[80] = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
    *(uint128_t *)&local_4138[64] = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    *(uint128_t *)&local_4138[96] = v30;
    if ((int32_t)v6 < 5) {
        v32 = 0;
        v33 = 0;
    } else {
        v34 = (void *)a1->f0x30_64;
        v35 = (void *)a1->f0x40_64;
        *(uint64_u *)&local_4138[144] = 0x8000000080000000;
        *(uint64_u *)&local_4138[152] = 0x8000000080000000;
        *(uint64_u *)&local_4138[128] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_4138[136] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_4138[112] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_4138[120] = 0x3fc90fdb3fc90fdb;
        v33 = 0;
        v32 = 0;
        do {
            v36 = (uint64_t)local_4138 + (v33 << 1);
            v37 = *(uint16_u *)(v36 + 182);
            v38 = *(uint16_u *)(v36 + 180);
            v39 = *(uint16_u *)(v36 + 178);
            *(uint128_t *)&local_4138[32] = v32;
            v33 = v33 + 4;
            v40 = v35 + v37 * 6;
            v41 = v35 + (uint64_t)*(uint16_u *)(v36 + 176) * 6;
            v42 = *(uint128_t *)(v34 + ((uint32_t)*(uint16_u *)v40 << 4));
            v43 = v35 + v38 * 6;
            v44 = *(uint128_t *)(v34 + ((uint32_t)*(uint16_u *)v41 << 4));
            v45 = *(uint128_t *)(v34 + ((uint32_t)*(uint16_u *)v43 << 4));
            v46 = v35 + v39 * 6;
            v47 = *(uint128_t *)(v34 + ((uint32_t)*(uint16_u *)v46 << 4));
            v48 = v_shuffle32x4(v44, v45, 0, 4, 1, 5);
            v49 = *(uint128_t *)(v34 + ((uint32_t)*(uint16_u *)(v40 + 2) << 4));
            v50 = v_shuffle32x4(v47, v42, 0, 4, 1, 5);
            v51 = *(uint128_t *)(v34 + ((uint32_t)*(uint16_u *)(v40 + 4) << 4));
            v52 = *(uint128_t *)(v34 + ((uint32_t)*(uint16_u *)(v43 + 2) << 4));
            v53 = *(uint128_t *)(v34 + ((uint32_t)*(uint16_u *)(v46 + 2) << 4));
            v54 = *(uint128_t *)(v34 + ((uint32_t)*(uint16_u *)(v41 + 2) << 4));
            v55 = *(uint128_t *)(v34 + ((uint32_t)*(uint16_u *)(v41 + 4) << 4));
            v56 = v_shuffle32x4(v53, v49, 0, 4, 1, 5);
            v57 = *(uint128_t *)(v34 + ((uint32_t)*(uint16_u *)(v46 + 4) << 4));
            v58 = v_shuffle32x4(v54, v52, 0, 4, 1, 5);
            v59 = *(uint128_t *)(v34 + ((uint32_t)*(uint16_u *)(v43 + 4) << 4));
            v60 = v_shuffle32x4(v57, v51, 0, 4, 1, 5);
            v61 = v_shuffle32x4(v55, v59, 0, 4, 1, 5);
            v62 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v54, v52, 2, 6, 3, 7), v_shuffle32x4(v53, v49, 2, 6, 3, 7), 0, 4, 1, 5), v30);
            v63 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v44, v45, 2, 6, 3, 7), v_shuffle32x4(v47, v42, 2, 6, 3, 7), 0, 4, 1, 5), v30);
            v64 = *(uint128_t *)&local_4138[80];
            *(uint128_t *)&local_4138[160] = v63;
            v65 = v_fsub32x4(v_shuffle32x4(v48, v50, 2, 6, 3, 7), v64);
            v66 = *(uint128_t *)&local_4138[64];
            v67 = v_fsub32x4(v_shuffle32x4(v58, v56, 2, 6, 3, 7), v64);
            v68 = v_fsub32x4(v_shuffle32x4(v61, v60, 2, 6, 3, 7), v64);
            v69 = v_fsub32x4(v_shuffle32x4(v48, v50, 0, 4, 1, 5), v66);
            v70 = v_fsub32x4(v_shuffle32x4(v58, v56, 0, 4, 1, 5), v66);
            v71 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v55, v59, 2, 6, 3, 7), v_shuffle32x4(v57, v51, 2, 6, 3, 7), 0, 4, 1, 5), v30);
            v72 = v_fsub32x4(v_shuffle32x4(v61, v60, 0, 4, 1, 5), v66);
            v73 = v_fmuladd32x4(v63, v63, v_fmuladd32x4(v65, v65, v_fmul32x4(v69, v69)));
            v74 = v_fmuladd32x4(v62, v62, v_fmuladd32x4(v67, v67, v_fmul32x4(v70, v70)));
            v75 = rsqrtps(v73);
            v76 = rsqrtps(v74);
            v77 = v_fmuladd32x4(v71, v71, v_fmuladd32x4(v68, v68, v_fmul32x4(v72, v72)));
            v78 = rsqrtps(v77);
            v79 = *(uint128_t *)&local_4138[160];
            v80 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v73);
            v81 = v_fmuladd32x4(v_fneg32x4(v79), v_fmuladd32x4(v_fneg32x4(v68), v70, v_fmul32x4(v67, v72)), v_fmuladd32x4(v_fneg32x4(v69), v_fmuladd32x4(v_fneg32x4(v71), v67, v_fmul32x4(v62, v68)), v_fmul32x4(v_fmuladd32x4(v72, v62, v_fneg32x4(v_fmul32x4(v71, v70))), v65)));
            v82 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v74) & v_fmul32x4(v74, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v74, v_fmul32x4(v76, v76)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76));
            v30 = *(uint128_t *)&local_4138[96];
            v83 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77);
            v84 = v_fmul32x4(v_fmul32x4(v82, v80), v83);
            v85 = *(uint128_t *)&local_4138[144];
            v86 = v_fmuladd32x4(v83, v_fmuladd32x4(v79, v62, v_fmuladd32x4(v65, v67, v_fmul32x4(v70, v69))), v_fmuladd32x4(v82, v_fmuladd32x4(v71, v79, v_fmuladd32x4(v68, v65, v_fmul32x4(v72, v69))), v_fmuladd32x4(v80, v_fmuladd32x4(v71, v62, v_fmuladd32x4(v68, v67, v_fmul32x4(v72, v70))), v84)));
            v87 = rcpps(v86);
            v88 = v_fmul32x4(v81, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87));
            v89 = rcpps(v88);
            v90 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88 & *(uint128_u *)&local_4138[128]);
            v91 = v_select32x4(v90, v_fmuladd32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), v89, v_fneg32x4(v89)), v88);
            v92 = v_fmul32x4(v91, v91);
            v93 = v_fmul32x4(v92, v92);
            v94 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v92, v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v90 & ((v88 & v85) | *(uint128_u *)&local_4138[112]), v91)));
            v95 = v86 ^ v85;
            v96 = v_select32x4(v_fcmp_oeq32x4(v86, v95), v_select32x4(v_fcmp_olt32x4(0, v81), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v86, v95), v_fadd32x4(v94, v_select32x4(v_fcmp_olt32x4(v81, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v94));
            *(uint128_t *)&local_4138[32] = v_fadd32x4(v_select32x4(v_fcmp_oeq32x4(v_fmul32x4(v81, v84), 0), u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v96, v96)), *(uint128_t *)&local_4138[32]);
            v32 = *(uint128_t *)&local_4138[32];
        } while (v33 < (uint32_t)(v6 - 4));
    }
    *(uint128_t *)&local_4138[32] = v32;
    if ((int32_t)v33 >= (int32_t)v6) {
        v97 = 0.0f;
    } else {
        v98 = *(uint128_t *)&local_4138[48];
        v99 = (void *)a1->f0x30_64;
        v100 = (void *)a1->f0x40_64;
        v101 = *(uint64_u *)atan2f;
        v102 = (uint32_t)v33;
        v103 = 0.0f;
        do {
            v104 = v100 + (uint64_t)*(uint16_u *)(local_4138 + (v102 << 1) + 176) * 6;
            v105 = (uint32_t)*(uint16_u *)(v104 + 2) << 4;
            v106 = v_fsub32x4(*(uint128_t *)(v99 + ((uint32_t)*(uint16_u *)v104 << 4)), v98);
            v107 = v_fsub32x4(*(uint128_t *)(v99 + v105), v98);
            v108 = v_fsub32x4(*(uint128_t *)(v99 + ((uint32_t)*(uint16_u *)(v104 + 4) << 4)), v98);
            v109 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = rsqrtps(v111);
            v113 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = rsqrtps(v115);
            v117 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
            v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
            v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            v120 = rsqrtps(v119);
            v121 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v111) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v111));
            v122 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v115) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v115));
            v123 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v119));
            v124 = v122 * v121 * v123;
            v125 = v_fmul32x4(v_fmuladd32x4(v107, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fneg32x4(v_fmul32x4(v108, v_shuffle32x4(v107, v107, 2, 2, 6, 6)))), v_shuffle32x4(v106, v106, 1, 0, 6, 7));
            v126 = v_fmul32x4(v_shuffle32x4(v108, v108, 1, 0, 6, 7), v107);
            v127 = v_shuffle32x4(v_fmul32x4(v107, v106), 0, 0, 1, 2, 7);
            v128 = v_shuffle32x4(v_fmul32x4(v108, v107), 0, 0, 1, 2, 7);
            v129 = v_shuffle32x4(v_fmul32x4(v108, v106), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
            v131 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            v132 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v133 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v134 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v135 = ((fn_t)v101)(v105, insert128(v133, as_u32(f32_fma(v122, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7))), f32_fma(v121, as_f32((uint32_t)v134), f32_fma(v123, as_f32((uint32_t)v133), v124)))), 0, 32), v108, v134);
            v102 = v102 + 1;
            v97 = v103 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v124 * f32_fma(as_f32((uint32_t)v_shuffle64x2(v106, v106, 1, 2)), as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v125, v125, 1, 1, 3, 3)) - as_f32((uint32_t)v125))), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(v135, as_u32(as_f32((uint32_t)v135) + as_f32((uint32_t)v135)), 0, 32)));
            v103 = v97;
        } while (v102 < (int32_t)v6);
    }
    if ((int32_t)v5 < 5) {
        v136 = 0;
        v137 = 0;
    } else {
        v138 = (void *)a1->f0x0_64;
        v139 = (void *)a1->f0x20_64;
        v136 = 0;
        v137 = 0;
        do {
            v140 = (uint64_t)local_4138 + (v136 << 2);
            v141 = *(uint32_u *)(v140 + 8284);
            v142 = *(uint32_u *)(v140 + 8276);
            v143 = *(uint32_u *)(v140 + 8280);
            v144 = *(uint32_u *)(v140 + 8272);
            v136 = v136 + 4;
            v145 = v139 + (v143 << 6);
            v146 = *(uint128_t *)v145;
            v147 = *(uint128_t *)(v145 + 32);
            v148 = v139 + (v141 << 6);
            v149 = *(uint128_t *)(v148 + 32);
            v150 = *(uint128_t *)(v138 + (v141 << 4));
            v151 = *(uint128_t *)(v138 + (v143 << 4));
            v152 = *(uint128_t *)(v138 + (v142 << 4));
            v153 = v139 + (v144 << 6);
            v154 = *(uint128_t *)(v153 + 32);
            v155 = *(uint128_t *)(v138 + (v144 << 4));
            v156 = v_shuffle32x4(v152, v150, 0, 4, 1, 5);
            v157 = *(uint128_t *)v148;
            v158 = v_shuffle32x4(v155, v151, 0, 4, 1, 5);
            v159 = *(uint128_t *)v153;
            v160 = v139 + (v142 << 6);
            v161 = *(uint128_t *)v160;
            v162 = v_shuffle32x4(v159, v146, 0, 4, 1, 5);
            v163 = v_fsub32x4(v_shuffle32x4(v158, v156, 0, 4, 1, 5), *(uint128_u *)&local_4138[64]);
            v164 = v_fsub32x4(v_shuffle32x4(v158, v156, 2, 6, 3, 7), *(uint128_u *)&local_4138[80]);
            v165 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v155, v151, 2, 6, 3, 7), v_shuffle32x4(v152, v150, 2, 6, 3, 7), 0, 4, 1, 5), *(uint128_u *)&local_4138[96]);
            v166 = v_shuffle32x4(v161, v157, 0, 4, 1, 5);
            v167 = v_fmuladd32x4(v165, v165, v_fmuladd32x4(v164, v164, v_fmul32x4(v163, v163)));
            v168 = rsqrtps(v167);
            v169 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v167) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v167);
            v170 = v_fmul32x4(v169, v169);
            v171 = v_fmul32x4(v170, v_fmul32x4(v169, u128(0x41490fdb41490fdb, 0x41490fdb41490fdb)));
            v172 = rcpps(v171);
            v173 = v_fmul32x4(v171, v170);
            v174 = *(uint128_t *)(v160 + 32);
            v175 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v171, v172, u128(0xbf800000bf800000, 0xbf800000bf800000))), v172, v172);
            v176 = rcpps(v173);
            v177 = v_shuffle32x4(v174, v149, 0, 4, 1, 5);
            v178 = v_shuffle32x4(v154, v147, 0, 4, 1, 5);
            v179 = *(uint128_t *)(v145 + 48);
            v180 = v_fmul32x4(u128(0x4040000040400000, 0x4040000040400000), v_fmuladd32x4(v_fmuladd32x4(v176, v173, u128(0xbf800000bf800000, 0xbf800000bf800000)), v176, v_fneg32x4(v176)));
            v181 = v_fmul32x4(v180, v165);
            v182 = v_fmul32x4(v164, v180);
            v183 = v_fmul32x4(v163, v180);
            v184 = *(uint128_t *)(v153 + 48);
            v185 = *(uint128_t *)(v148 + 48);
            v186 = *(uint128_t *)(v160 + 48);
            v187 = v_shuffle32x4(v186, v185, 0, 4, 1, 5);
            v188 = v_shuffle32x4(v184, v179, 0, 4, 1, 5);
            v189 = *(uint128_t *)(v160 + 16);
            v190 = *(uint128_t *)(v148 + 16);
            v191 = *(uint128_t *)(v145 + 16);
            v192 = *(uint128_t *)(v153 + 16);
            v193 = v_shuffle32x4(v189, v190, 0, 4, 1, 5);
            v194 = v_shuffle32x4(v192, v191, 0, 4, 1, 5);
            v195 = v_fmuladd32x4(v_shuffle32x4(v194, v193, 2, 6, 3, 7), v_fmul32x4(v163, v182), v_fmuladd32x4(v_shuffle32x4(v194, v193, 0, 4, 1, 5), v_fmuladd32x4(v183, v163, v175), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v184, v179, 2, 6, 3, 7), v_shuffle32x4(v186, v185, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v165, v181, v175), v_fmuladd32x4(v_shuffle32x4(v188, v187, 2, 6, 3, 7), v_fmul32x4(v182, v165), v_fmuladd32x4(v183, v_fmul32x4(v_shuffle32x4(v188, v187, 0, 4, 1, 5), v165), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v154, v147, 2, 6, 3, 7), v_shuffle32x4(v174, v149, 2, 6, 3, 7), 0, 4, 1, 5), v_fmul32x4(v181, v164), v_fmuladd32x4(v_shuffle32x4(v178, v177, 2, 6, 3, 7), v_fmuladd32x4(v182, v164, v175), v_fmuladd32x4(v183, v_fmul32x4(v164, v_shuffle32x4(v178, v177, 0, 4, 1, 5)), v_fmuladd32x4(v175, v_fmuladd32x4(v165, v_shuffle32x4(v_shuffle32x4(v159, v146, 2, 6, 3, 7), v_shuffle32x4(v161, v157, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v164, v_shuffle32x4(v162, v166, 2, 6, 3, 7), v_fmul32x4(v163, v_shuffle32x4(v162, v166, 0, 4, 1, 5)))), v137)))))))));
            v137 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v192, v191, 2, 6, 3, 7), v_shuffle32x4(v189, v190, 2, 6, 3, 7), 0, 4, 1, 5), v_fmul32x4(v181, v163), v195);
        } while (v136 < (uint32_t)(v5 - 4));
    }
    v196 = *(uint128_t *)&local_4138[48];
    if ((int32_t)v136 < (int32_t)v5) {
        v197 = (void *)a1->f0x0_64;
        v198 = (void *)a1->f0x20_64;
        v199 = (uint32_t)v136;
        v200 = 0.0f;
        for (;;) {
            v201 = *(uint32_u *)(local_4138 + (v199 << 2) + 8272);
            v199 = v199 + 1;
            v202 = v_fsub32x4(*(uint128_t *)(v197 + (v201 << 4)), v196);
            v203 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
            v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
            v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
            v206 = rsqrtps(v205);
            v207 = as_f32((uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v206, v206), v205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v206, v206), v205) & (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v205));
            v208 = v207 * v207;
            v209 = v208 * v207;
            v210 = 0.07957747f / v209;
            v211 = insert128(0x3da2f983, as_u32(v210), 0, 32);
            v212 = (uint32_t)v202;
            v213 = (uint128_t)as_u32(-0.23873241f / (v208 * v209));
            v214 = v_fmul32x4(v202, v_shuffle32x4(v213, v213, 0, 0, 0, 0));
            v215 = v198 + (v201 << 6);
            v216 = v_shuffle32x4(v_fmul32x4(v202, *(uint128_u *)v215), 0, 0, 1, 2, 7);
            v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
            v218 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v214, v_shuffle32x4(v202, v202, 2, 2, 6, 6), v_shuffle32x4(v137, v211, -1, -1, 4, -1)), *(uint128_u *)(v215 + 48)), 0, 0, 1, 2, 7);
            v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
            v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
            v221 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v214, v_shuffle32x4(v212, v212, 0, 0, 0, 0), v_shuffle32x4(0, v211, 4, 1, 2, 3)), *(uint128_u *)(v215 + 16)), 0, 0, 1, 2, 7);
            v222 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v214, v_shuffle32x4(v202, v202, 1, 1, 5, 5), v_shuffle32x4(v137, v211, -1, 4, -1, -1)), *(uint128_u *)(v215 + 32)), 0, 0, 1, 2, 7);
            v223 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
            v224 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
            v200 = as_f32((uint32_t)v220) + f32_fma(v210, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7))) + (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7))) + v200));
            if ((uint32_t)v5 == v199) {
                v225 = v200;
                v226 = *(uint128_t *)&local_4138[32];
                v227 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                v228 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                return f32_fma(v97 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7))), 0.07957747f, v225 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7))));
            }
        }
    }
    v225 = 0.0f;
    v226 = *(uint128_t *)&local_4138[32];
    v227 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
    v228 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
    return f32_fma(v97 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7))), 0.07957747f, v225 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7))));
}

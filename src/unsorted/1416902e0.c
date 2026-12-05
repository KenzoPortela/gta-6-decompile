#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416902e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140072c40.h"
#include "unsorted/140091fc0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14030b630.h"
#include "unsorted/14032cf30.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/140af7130.h"
#include "unsorted/141068dd0.h"
#include "unsorted/141295200.h"
#include "unsorted/142e48810.h"
#include "unsorted/142e48890.h"
#include "unsorted/144e24590.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e72e10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144fe3410.h"
#include "unsorted/145122bd0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1454ada80.h"

int32_t sub_1416902e0(struct class_1466a92e0 *a1, struct s_1416902e0_1 *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v16;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v14, v15, v20;
    float v4, v12, v13;
    uint32_t v5, v22;
    uint8_t v17, v18;
    uint64_t v19, v21;
    uint8_t local_f8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a6;
    v2 = (void *)a5;
    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a2, 0.0, 1.0f, 0.0,   &v3);
    if (a1->f0x3d0_8 == 1) {
        if (((uint32_t)a1->f0x310_16 & 0x200) == 0) {
            sub_144e72fd0(local_f8);
            if ((uint8_t)sub_145123910(a2->f0x20_64, local_f8) != 0) {
                if (!(*(float_u *)&local_f8[16] > 0.0f)) goto L_b11;
            }
            if (a4 != 0) {
                v4 = 0.0f;
            } else {
                v4 = 0.2f;
            }
            v5 = as_u32(as_f32((uint32_t)v3) + v4);
            v6 = *(uint128_t *)v2;
            goto L_b7;
        }
    }
L_b11:
    v7 = sub_140af7390(a2, 0);
    v6 = *(uint128_t *)v2;
    v8 = *(uint64_u *)a3;
    v9 = (uint64_t)v6;
    v10 = v_fmul32x4(v_shuffle64x2(v9, v9, 0, 0), v_shuffle64x2(v8, v8, 0, 0));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (!(0.35f > as_f32((uint32_t)v7))) {
        v13 = 0.0f;
    } else {
        v13 = 0.4f;
    }
    v5 = as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.35f), 0, 32), u128(0x3fc000003fc00000, 0x3fc000003fc00000), u128(0x3f8000003f800000, 0x3f8000003f800000))) * as_f32((uint32_t)v3), f32_max_x86(v12, as_f32((uint32_t)v11)), v13));
L_b7:
    v14 = v5;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)v1 = v_fmuladd32x4(v15, v6, *(uint128_u *)v1);
    v16 = v1 + 16;
    *(uint128_t *)v16 = v_fmuladd32x4(v15, *(uint128_t *)v2, *(uint128_u *)v16);
    local_78 = *(uint128_t *)v1;
    if ((uint8_t)sub_1416905f0(a1, a2, &local_78) == 0) {
        v17 = 0;
    } else {
        local_88 = *(uint128_t *)v16;
        v17 = (uint8_t)sub_1416905f0(a1, a2, &local_88);
    }
    v18 = a4 ^ 1;
    *(uint8_t *)((void *)a1 + v18 + 696) = v17;
    v19 = sub_1408f0f80(a2, 0);
    if (v17 != 0) {
        return 0;
    }
    if ((~(uint8_t)v19 & ((a1->f0x311_8 & 1) == 0)) != 0) {
        return 1;
    }
    local_98 = 0;
    local_a8 = *(uint128_t *)a3;
    sub_1416909b0(a1, a2, &local_a8, v18, &local_98, local_f8, 1);
    v20 = local_98;
    *(uint128_t *)local_f8 = v_fmuladd32x4(v20, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_t *)local_f8);
    *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v20, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_f8[16]);
    local_b8 = *(uint128_t *)local_f8;
    if ((uint8_t)sub_1416905f0(a1, a2, &local_b8) == 0) {
        v21 = 0;
    } else {
        local_c8 = *(uint128_t *)&local_f8[16];
        v21 = sub_1416905f0(a1, a2, &local_c8);
    }
    *(uint8_t *)((void *)a1 + a4 + 696) = v21;
    if (a1->f0x2b8_8 != 0 || a1->f0x2b9_8 != 0) {
        v22 = 1;
    } else {
        a1->f0x310_8 = a1->f0x310_8 | 4;
        v22 = 0;
    }
    return v22;
}

int32_t sub_1416905f0(struct class_1466a92e0 *a1, struct s_1416905f0_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v10, v12, v15, v18, v20;
    uint128_t v4, v5, v6, v7, v8, v13, v17;
    float v9;
    void *v11, *v19;
    uint32_t v14, v16;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[72];

    if ((a1->f0x312_8 & 0x10) != 0) {
        local_c8 = *(uint128_t *)a3;
        v1 = sub_141690840(&local_c8);
        v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    } else {
        v3 = sub_141690830(a1->f0x298_32);
        VCALL(a2, 138)(a2, &local_d8, (uint32_t)v3);
        v4 = v_fsub32x4(*(uint128_t *)a3, local_d8);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v8) * as_f32((uint32_t)v8) * as_f32((uint32_t)v7), -0.5f, 0.5f), as_f32((uint32_t)v8), as_f32((uint32_t)v8)) * as_f32((uint32_t)v7)), 0, 32)));
        if (!(v9 > 0.1f)) {
            v10 = sub_141690830(a1->f0x298_32);
            v11 = (void *)a2->f0x0_64;
            VTCALL(v11, 142)(a2, &local_108, (uint32_t)v10, v11);
        } else {
            local_108 = v_fmul32x4(v8, v4);
        }
        sub_1403781b0(local_b8);
        v12 = sub_141690830(a1->f0x298_32);
        VCALL(a2, 138)(a2, &local_e8, (uint32_t)v12);
        v13 = local_108;
        *(uint128_t *)local_b8 = local_e8;
        *(uint128_t *)&local_b8[16] = v13;
        *(float_u *)&local_b8[32] = v9;
        *(uint8_t *)&local_b8[44] = 0;
        *(uint32_u *)&local_b8[36] = 25;
        *(uint32_u *)&local_b8[68] = 0x40a00000;
        v14 = (uint32_t)sub_144e2a3b0(a2->f0x9c_32);
        v15 = VCALL(a2, 107)(a2, v13);
        if (v14 == 1 && (uint8_t)v15 != 0) {
            v16 = a2->f0x9c_32;
            if ((uint8_t)sub_144e24590(v16) != 0) {
                v17 = 0x40400000;
                goto L_b10;
            }
            v18 = sub_144e24670(v16);
            if (v18 != 0) {
                v19 = (void *)(v18 + 4288);
                if ((uint8_t)sub_140072c40(v19, 0.0f) == 0) {
                    v17 = 0x3f400000;
                    goto L_b10;
                }
            }
        }
        if ((uint8_t)sub_140378120(local_b8) != 0) {
            return 0;
        }
        v17 = 0;
    L_b10:
        v20 = sub_1410695f0(a3, 0, 3.0f, v17);
        if ((uint8_t)v20 == 0) {
            local_f8 = *(uint128_t *)a3;
            v2 = sub_1416908d0(a1, a2, &local_f8);
        } else {
            v2 = (v20 & 0xffffffffffffff00) | 1;
        }
    }
    return v2;
}

int8_t sub_141690830(uint32_t a1)
{
    return a1 - 4 < 3;
}

void *sub_141690840(void *a1)
{
    void *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[28];

    v1 = *(ptr_u *)&g_14ab7f678;
    *(uint128_t *)local_28 = 0;
    *(uint64_u *)&local_28[16] = 0;
    *(uint32_u *)&local_28[24] = 0xffffffff;
    *(uint64_u *)&local_28[8] = 0x38000002000;
    local_38 = u128(0x3f80000000000000, 0x3f800000);
    local_48 = *(uint128_t *)a1;
    return (void *)sub_14032dad0(v1, &local_48, &local_38, 0.1f, local_28, 0xbf800000, 0xbf800000, 0x3f800000);
}

int32_t sub_1416908d0(struct class_1466a92e0 *a1, struct s_1416908d0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    struct s_1416908d0_32 *v3;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x9c_32;
    v2 = sub_144e24590(v1);
    v3 = (struct s_1416908d0_32 *)sub_144e24670(v1);
    if ((uint8_t)v2 == 0) {
        if (v3 != NULL && v3->f0x27c8_8 == 10) {
            local_38 = *(uint128_t *)a3;
            if ((uint8_t)sub_1454ada80(&local_38, 0) != 0) {
                return 0;
            }
        }
    }
    local_48 = *(uint128_t *)a3;
    if ((uint8_t)sub_141295200(a2->f0x38_64, &local_48, &local_50) == 0) {
        return 0;
    }
    v4 = a1->f0x3e8_64;
    v5 = local_50;
    v6 = sub_141690980(v5);
    return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 | ((v5 == v4) & (v4 != -1)));
}

int8_t sub_141690980(uint64_t a1)
{
    struct s_141690980_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = a1 & v1->f0x10_64;
    if (v2 >= v1->f0x18_32) {
        v2 = 0;
    }
    return *(uint8_t *)(v1->f0x20_64 + v1->f0x1c_32 * v2 + 136) >> 7;
}

uint64_t sub_1416909b0(struct class_1466a92e0 *a1, struct s_1416909b0_1 *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v10;
    uint128_t v2, v3, v4, v5, v15, v16, v17, v18, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v46, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v99, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v118,
        v119, v120, v121, v124, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v143, v144, v145, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187;
    uint64_t v6, v11;
    uint32_t v7;
    struct s_1416909b0_32 *v8;
    void *v9, *v13, *v14, *v19, *v20, *v22, *v39, *v44, *v45, *v47, *v64, *v68, *v69, *v70, *v92, *v97,
        *v98, *v100, *v117, *v122, *v123, *v125, *v142, *v146, *v147, *v148;
    float v12;
    uint8_t local_118[12];
    uint8_t local_108[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];

    v1 = a7;
    v2 = sub_140af7390(a2, 0);
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_b8);
    v3 = *(uint128_t *)local_b8;
    v4 = *(uint128_t *)&local_b8[16];
    v5 = ((float (*)(FD_ANYARGS))sub_144fe3410)(sub_144ec2d10(a2->f0x9c_32),   &v6);
    if (v1 != 0) {
        v7 = (uint32_t)v5 ^ 0x80000000;
    } else {
        v7 = v5;
    }
    v8 = (struct s_1416909b0_32 *)a6;
    v9 = (void *)a5;
    v10 = a1->f0x3d0_8;
    v11 = (v6 & 0xffffffffffffff00) | v10;
    v12 = 0.5f - as_f32((uint32_t)v2);
    if (a4 != 0) {
        if (v10 == 0) {
            v13 = (void *)sub_144eb4210(a2->f0x9c_32);
            if (v13 == NULL) {
                v14 = (void *)a2 + 112;
                v15 = *(uint128_t *)v14;
                v16 = (uint32_t)v3;
                v17 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
                v18 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
                v19 = (void *)a2 + 64;
                v20 = (void *)a2 + 80;
                v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v22 = (void *)a2 + 96;
                v23 = v_fmuladd32x4(v18, *(uint128_u *)v22, v_fmuladd32x4(v17, *(uint128_u *)v20, v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)v19, v15)));
                v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
                v25 = v_shuffle32x4(v23, v15, 0, 1, 2, 7);
                v26 = v_fround_rtz32x4(v_fmul32x4(v24, v25));
                v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
                v28 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v15), 0, 1, 2, 7);
                v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v30 = (uint32_t)v4;
                *(uint128_t *)v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v29, v29, 1, 3), v28);
                v31 = *(uint128_t *)v14;
                v32 = v_fmuladd32x4(v18, *(uint128_u *)v22, v_fmuladd32x4(v17, *(uint128_u *)v20, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v19, v31)));
                v33 = v_shuffle32x4(v32, v31, 0, 1, 2, 7);
                v34 = v_fround_rtz32x4(v_fmul32x4(v24, v33));
                v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
                v36 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v31), 0, 1, 2, 7);
                v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v38 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v36);
                *(uint128_t *)((void *)v8 + 16) = v38;
                v11 = (uint64_t)v13;
            } else {
                v11 = VCALL(a2, 142)(a2, &local_c8, 0);
                local_f8 = local_c8;
                sub_142e48810(v13 + 192, &local_f8, v8, (void *)v8 + 16);
                v39 = (void *)a2 + 112;
                v40 = *(uint128_t *)v39;
                v41 = (uint32_t)v3;
                v42 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
                v43 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
                v44 = (void *)a2 + 64;
                v45 = (void *)a2 + 80;
                v46 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v47 = (void *)a2 + 96;
                v48 = v_fmuladd32x4(v43, *(uint128_u *)v47, v_fmuladd32x4(v42, *(uint128_u *)v45, v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)v44, v40)));
                v49 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46);
                v50 = v_shuffle32x4(v48, v40, 0, 1, 2, 7);
                v51 = v_fround_rtz32x4(v_fmul32x4(v49, v50));
                v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
                v53 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v40), 0, 1, 2, 7);
                v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v55 = (uint32_t)v4;
                v8->f0x8_32 = (uint32_t)(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v54, v54, 1, 3), v53) >> 64);
                v56 = *(uint128_t *)v39;
                v57 = v_fmuladd32x4(v43, *(uint128_u *)v47, v_fmuladd32x4(v42, *(uint128_u *)v45, v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)v44, v56)));
                v58 = v_shuffle32x4(v57, v56, 0, 1, 2, 7);
                v59 = v_fround_rtz32x4(v_fmul32x4(v49, v58));
                v60 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
                v61 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v58), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v56), 0, 1, 2, 7);
                v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8->f0x18_32 = (uint32_t)(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v62, v62, 1, 3), v61) >> 64);
            }
        } else {
            sub_141691400((void *)a1 + 800, local_108, local_118);
            *(float_u *)&local_108[8] = v12;
            *(float_u *)&local_118[8] = v12;
            v63 = *(uint32_u *)local_108;
            v64 = (void *)a2 + 112;
            v65 = *(uint128_t *)v64;
            v66 = *(uint32_u *)&local_108[4];
            v67 = *(uint32_u *)&local_108[8];
            v68 = (void *)a2 + 64;
            v69 = (void *)a2 + 80;
            v70 = (void *)a2 + 96;
            v71 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)v70, v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)v69, v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)v68, v65)));
            v72 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v73 = v_shuffle32x4(v71, v65, 0, 1, 2, 7);
            v74 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v72, v72);
            v75 = v_fround_rtz32x4(v_fmul32x4(v74, v73));
            v76 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v75));
            v77 = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), v73), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v65), 0, 1, 2, 7);
            v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v78, v78, 1, 3), v77);
            v79 = *(uint32_u *)local_118;
            v80 = *(uint128_t *)v64;
            v81 = *(uint32_u *)&local_118[4];
            v82 = *(uint32_u *)&local_118[8];
            v83 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), *(uint128_u *)v70, v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)v69, v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)v68, v80)));
            v84 = v_shuffle32x4(v83, v80, 0, 1, 2, 7);
            v85 = v_fround_rtz32x4(v_fmul32x4(v84, v74));
            v86 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v85));
            v87 = v_shuffle32x4(v_shuffle32x4(v83, v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), v84), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v80), 0, 1, 2, 7);
            v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v89 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v88, v88, 1, 3), v87);
            *(uint128_t *)((void *)v8 + 16) = v89;
        }
        *(uint128_t *)v9 = *(uint128_t *)a3;
        v90 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0);
        v91 = *(uint128_t *)v9;
    } else {
        if (v10 == 0) {
            v11 = sub_144eb4210(a2->f0x9c_32);
            if (v11 == 0) {
                v92 = (void *)a2 + 112;
                v93 = *(uint128_t *)v92;
                v94 = (uint32_t)v3;
                v95 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
                v96 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
                v97 = (void *)a2 + 64;
                v98 = (void *)a2 + 80;
                v99 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v100 = (void *)a2 + 96;
                v101 = v_fmuladd32x4(v96, *(uint128_u *)v100, v_fmuladd32x4(v95, *(uint128_u *)v98, v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)v97, v93)));
                v102 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v99, v99);
                v103 = v_shuffle32x4(v101, v93, 0, 1, 2, 7);
                v104 = v_fround_rtz32x4(v_fmul32x4(v102, v103));
                v105 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
                v106 = v_shuffle32x4(v_shuffle32x4(v101, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v93), 0, 1, 2, 7);
                v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v108 = (uint32_t)v4;
                *(uint128_t *)v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v107, v107, 1, 3), v106);
                v109 = *(uint128_t *)v92;
                v110 = v_fmuladd32x4(v96, *(uint128_u *)v100, v_fmuladd32x4(v95, *(uint128_u *)v98, v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), *(uint128_u *)v97, v109)));
                v111 = v_shuffle32x4(v110, v109, 0, 1, 2, 7);
                v112 = v_fround_rtz32x4(v_fmul32x4(v102, v111));
                v113 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v112));
                v114 = v_shuffle32x4(v_shuffle32x4(v110, v_fmuladd32x4(v_fneg32x4(v112), u128(0x4200000042000000, 0x4200000042000000), v111), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v109), 0, 1, 2, 7);
                v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v114, v114, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v116 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v115, v115, 1, 3), v114);
                *(uint128_t *)((void *)v8 + 16) = v116;
            } else {
                VCALL(a2, 142)(a2, &local_d8, 0);
                local_e8 = local_d8;
                v11 = sub_142e48890(v11 + 192, &local_e8, v8, (void *)v8 + 16);
                v117 = (void *)a2 + 112;
                v118 = *(uint128_t *)v117;
                v119 = (uint32_t)v3;
                v120 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
                v121 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
                v122 = (void *)a2 + 64;
                v123 = (void *)a2 + 80;
                v124 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v125 = (void *)a2 + 96;
                v126 = v_fmuladd32x4(v121, *(uint128_u *)v125, v_fmuladd32x4(v120, *(uint128_u *)v123, v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)v122, v118)));
                v127 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v124), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v124, v124);
                v128 = v_shuffle32x4(v126, v118, 0, 1, 2, 7);
                v129 = v_fround_rtz32x4(v_fmul32x4(v127, v128));
                v130 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v129));
                v131 = v_shuffle32x4(v_shuffle32x4(v126, v_fmuladd32x4(v_fneg32x4(v129), u128(0x4200000042000000, 0x4200000042000000), v128), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v118), 0, 1, 2, 7);
                v132 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v131, v131, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v133 = (uint32_t)v4;
                v8->f0x8_32 = (uint32_t)(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v132, v132, 1, 3), v131) >> 64);
                v134 = *(uint128_t *)v117;
                v135 = v_fmuladd32x4(v121, *(uint128_u *)v125, v_fmuladd32x4(v120, *(uint128_u *)v123, v_fmuladd32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), *(uint128_u *)v122, v134)));
                v136 = v_shuffle32x4(v135, v134, 0, 1, 2, 7);
                v137 = v_fround_rtz32x4(v_fmul32x4(v127, v136));
                v138 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v137));
                v139 = v_shuffle32x4(v_shuffle32x4(v135, v_fmuladd32x4(v_fneg32x4(v137), u128(0x4200000042000000, 0x4200000042000000), v136), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v134), 0, 1, 2, 7);
                v140 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v139, v139, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8->f0x18_32 = (uint32_t)(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v140, v140, 1, 3), v139) >> 64);
            }
        } else {
            sub_1416913e0((void *)a1 + 800, local_108, local_118);
            *(float_u *)&local_108[8] = v12;
            *(float_u *)&local_118[8] = v12;
            v141 = *(uint32_u *)local_108;
            v142 = (void *)a2 + 112;
            v143 = *(uint128_t *)v142;
            v144 = *(uint32_u *)&local_108[4];
            v145 = *(uint32_u *)&local_108[8];
            v146 = (void *)a2 + 64;
            v147 = (void *)a2 + 80;
            v148 = (void *)a2 + 96;
            v149 = v_fmuladd32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), *(uint128_u *)v148, v_fmuladd32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), *(uint128_u *)v147, v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), *(uint128_u *)v146, v143)));
            v150 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v151 = v_shuffle32x4(v149, v143, 0, 1, 2, 7);
            v152 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v150), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v150, v150);
            v153 = v_fround_rtz32x4(v_fmul32x4(v152, v151));
            v154 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v153));
            v155 = v_shuffle32x4(v_shuffle32x4(v149, v_fmuladd32x4(v_fneg32x4(v153), u128(0x4200000042000000, 0x4200000042000000), v151), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v143), 0, 1, 2, 7);
            v156 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v155, v155, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v156, v156, 1, 3), v155);
            v157 = *(uint32_u *)local_118;
            v158 = *(uint128_t *)v142;
            v159 = *(uint32_u *)&local_118[4];
            v160 = *(uint32_u *)&local_118[8];
            v161 = v_fmuladd32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), *(uint128_u *)v148, v_fmuladd32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), *(uint128_u *)v147, v_fmuladd32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), *(uint128_u *)v146, v158)));
            v162 = v_shuffle32x4(v161, v158, 0, 1, 2, 7);
            v163 = v_fround_rtz32x4(v_fmul32x4(v162, v152));
            v164 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v163));
            v165 = v_shuffle32x4(v_shuffle32x4(v161, v_fmuladd32x4(v_fneg32x4(v163), u128(0x4200000042000000, 0x4200000042000000), v162), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v158), 0, 1, 2, 7);
            v166 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v165, v165, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v167 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v166, v166, 1, 3), v165);
            *(uint128_t *)((void *)v8 + 16) = v167;
        }
        v90 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
        v91 = *(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v168 = v_fmul32x4(v90, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v169 = (v168 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v170 = v_ftosi_rtz32x4(v_fadd32x4(v168, v169));
    v171 = v_sitof32x4(v170);
    v172 = v_fmuladd32x4(v171, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v171, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v90));
    v173 = v_fmul32x4(v172, v172);
    v174 = v_fmuladd32x4(v_fmul32x4(v173, v172), v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v172);
    v175 = v170 & u128(0x100000001, 0x100000001);
    v176 = v_fmuladd32x4(v173, v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v177 = v_select32x4(v_eq32x4(v175, 0), v174, v176);
    v178 = v_select32x4(v_sub32x4(0, v175), v174, v176);
    v179 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v170, v_eq32x4(v169, v169)) & u128(0x200000002, 0x200000002), 0), v178, v178 ^ u128(0x8000000080000000, 0x8000000080000000)), v91);
    v180 = v_fmul32x4(v_select32x4(v_eq32x4(v170 & u128(0x200000002, 0x200000002), 0), v177, v177 ^ u128(0x8000000080000000, 0x8000000080000000)), v91);
    v181 = v_shuffle32x4(v179, v179, 1, 0, 7, 7);
    v182 = v_fadd32x4(v180, v181);
    v183 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v181, v180), v182, 0, 4, 1, 5), v_shuffle32x4(v91, v182, 2, 1, 5, 7), 2, 1, 4, 6);
    v184 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
    v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
    v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
    v187 = rsqrtps(v186);
    *(uint128_t *)v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v187, v187), v186), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v187, v187), v183);
    return v11;
}

uint128_t sub_1416913e0(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_t *)a2 = *(uint128_t *)(a1 + 32);
    v1 = *(uint128_t *)(a1 + 48);
    *(uint128_t *)a3 = v1;
    return v1;
}

uint128_t sub_141691400(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_t *)a2 = *(uint128_t *)a1;
    v1 = *(uint128_t *)(a1 + 16);
    *(uint128_t *)a3 = v1;
    return v1;
}

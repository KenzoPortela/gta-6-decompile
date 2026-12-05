#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e60790.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140046740.h"
#include "unsorted/140047b90.h"
#include "unsorted/140500e50.h"
#include "unsorted/140c16380.h"
#include "unsorted/1455db8cc.h"

void sub_144e60790(float a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e60e40(((uint64_t)as_u32(a2) << 32) | as_u32(a1), g_1476b3f80 + (uint64_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) * 232, a3, a4, a5, a6, a7); return;
}

void sub_144e60830(float a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    bool v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0;
    sub_144e608e0(((uint64_t)as_u32(a2) << 32) | as_u32(a1), ((uint32_t)v1 << 6) + ((uint64_t)v1 << 2) + 0x1476b4150, a3, a4, a5, a6, a7, a8); return;
}

void sub_144e608e0(uint64_t a1, struct s_144e608e0_1 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v7, v11, v36;
    uint128_t v3, v4, v14, v15, v19, v20, v21, v22, v25, v26, v27, v32, v33, v35, v37, v43, v44, v45,
        v46, v48, v49, v50, v51, v52;
    bool v5;
    uint64_t v6, v8, v9, v10, v12, v17, v18, v23, v24, v28, v29, v30, v31, v34, v38, v39;
    uint32_t v13, v40, v41, v42;
    void *v16, *v47;
    uint8_t local_120[24];
    uint8_t local_108[40];
    uint8_t local_dc[12];
    uint8_t local_d0[12];
    uint8_t local_c4[12];
    uint8_t local_b8[24];

    v1 = a2->f0x10_f32;
    v2 = 1.0f / v1;
    v3 = insert128(0x3f800000, as_u32(v2), 0, 32);
    v4 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4((uint128_t)a1, (uint128_t)a2->f0x0_64), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0))));
    v5 = a4 != NULL;
    if (v5) {
        *(uint64_u *)a4 = 0;
        *(uint64_u *)(a4 + 8) = 0x3f800000;
    }
    if ((int32_t)v4 < 0) {
        return;
    }
    v6 = (uint32_t)(v4 >> 32);
    if ((((int32_t)(uint32_t)(v4 >> 32) < 0) | ((int32_t)(a2->f0x8_32 - 1) <= (int32_t)v4)) != 0) {
        return;
    }
    if ((int32_t)(a2->f0xc_32 - 1) <= (int32_t)(uint32_t)(v4 >> 32)) {
        return;
    }
    v7 = as_f32(a8);
    if (as_f32(a7) > v1) {
        v8 = (uint32_t)v4;
        v9 = v6 << 32;
        *(uint64_u *)&local_120[16] = v8;
        v10 = v8 + v9;
        *(uint64_u *)local_108 = v10;
        sub_140047640(a2->f0x1c_32, local_108, 1, local_120);
        v11 = *(float_u *)local_120 + *(float_u *)a3;
        *(float_u *)a3 = v11;
        if (!(v11 >= v7)) {
            return;
        }
        if (a5 != 0) {
            v12 = v9 + (*(uint64_u *)&local_120[16] << 1);
            *(uint64_u *)local_108 = v12;
            v13 = a2->f0x28_32;
            sub_140047640(v13, local_108, 1, local_120);
            v14 = *(uint32_u *)local_120;
            *(uint64_u *)local_108 = v12 + 1;
            sub_140047640(v13, local_108, 1, local_120);
            v15 = v_shuffle32x4(v14, (uint128_t)*(uint32_u *)local_120, 0, 4, 2, 3);
            *(uint64_u *)local_108 = v10;
            sub_140047640(a2->f0x34_32, local_108, 1, local_120);
            v16 = (void *)a5;
            *(uint128_t *)v16 = v_fadd32x4(v_shuffle32x4(v15, (uint128_t)*(uint32_u *)local_120, 0, 1, 4, 3), *(uint128_u *)v16);
        }
        if (a4 == NULL) {
            return;
        }
        v17 = *(uint64_u *)&local_120[16];
        *(uint32_u *)local_108 = (uint32_t)v4 - 1 + ((uint32_t)v4 == 0);
        *(uint32_u *)&local_108[4] = (uint32_t)(v4 >> 32);
        v18 = v9 + v17;
        *(uint64_u *)&local_108[8] = v18 + 1;
        *(uint64_u *)&local_108[16] = ((uint64_t)((uint32_t)(v4 >> 32) - 1 + ((uint32_t)(v4 >> 32) == 0)) << 32) | v17;
        *(uint64_u *)&local_108[24] = v18 + 0x100000000;
        sub_140047640(a2->f0x1c_32, local_108, 4, local_120);
        v19 = (uint128_t)as_u32((*(float_u *)local_120 - *(float_u *)&local_120[4]) * v2);
        v20 = (uint128_t)as_u32((*(float_u *)&local_120[8] - *(float_u *)&local_120[12]) * v2);
    } else {
        v21 = *(uint128_u *)&a2->f0x10_32;
        v22 = a2->f0x10_32;
        v23 = v6 << 32;
        v24 = (uint32_t)v4;
        v25 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v21));
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_fround_rdn32x4(v_fmul32x4((uint128_t)a1, v26)), (uint128_t)a1), v26);
        if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) {
            v28 = v23 + 0x100000000;
            v29 = v24 + v28 + 1;
            v30 = v28 | v24;
            v31 = v24 + v23 + 1;
            v27 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
            v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v29 = v4;
            v30 = v24 + v23 + 1;
            v31 = (v23 + 0x100000000) | v24;
        }
        *(uint64_u *)local_108 = v29;
        *(uint64_u *)&local_108[8] = v30;
        *(uint64_u *)&local_108[16] = v31;
        *(uint64_u *)&local_108[24] = v27;
        *(uint32_u *)&local_108[32] = v3;
        *(float_u *)&local_108[36] = v2;
        sub_140047640((uint32_t)(v21 >> 96), local_108, 3, local_dc);
        v32 = *(uint32_u *)local_dc;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = *(uint64_u *)&local_dc[4];
        v35 = v_fmul32x4(v_fsub32x4((uint128_t)v34, v33), v27);
        v36 = as_f32((uint32_t)v35) + as_f32((uint32_t)v33) + as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)) + *(float_u *)a3;
        *(float_u *)a3 = v36;
        if (!(v36 > v7)) {
            return;
        }
        if (a5 != 0) {
            v37 = *(uint128_u *)local_108;
            v38 = *(uint64_u *)&local_108[16];
            *(uint64_u *)&local_b8[16] = v38;
            v39 = v38 << 1;
            *(uint128_t *)local_b8 = v37;
            v40 = *(uint32_u *)local_b8;
            v41 = *(uint32_u *)&local_b8[8];
            *(uint32_u *)local_b8 = v40 << 1;
            *(uint32_u *)&local_b8[8] = v41 << 1;
            *(uint32_u *)&local_b8[16] = v39;
            v42 = a2->f0x28_32;
            sub_140047640(v42, local_b8, 3, local_120);
            *(uint32_u *)local_b8 = ((uint64_t)v40 << 1) + 1;
            *(uint32_u *)&local_b8[8] = ((uint64_t)v41 << 1) + 1;
            *(uint32_u *)&local_b8[16] = v39 + 1;
            sub_140047640(v42, local_b8, 3, local_c4);
            sub_140047640(a2->f0x34_32, local_108, 3, local_d0);
            v43 = *(uint32_u *)local_120;
            v44 = *(uint32_u *)&local_120[4];
            v45 = *(uint32_u *)&local_120[8];
            v46 = (uint32_t)v27;
            v47 = (void *)a5;
            v48 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v43, (uint128_t)*(uint32_u *)local_c4, 0, 4, 2, 3), (uint128_t)*(uint32_u *)local_d0, 0, 1, 4, 3), v43, 0, 1, 2, 4);
            *(uint128_t *)v47 = v_fadd32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v45, (uint128_t)*(uint32_u *)&local_c4[8], 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_d0[8], 0, 1, 4, 3), v45, 0, 1, 2, 4), v48), v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v44, (uint128_t)*(uint32_u *)&local_c4[4], 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_d0[4], 0, 1, 4, 3), v44, 0, 1, 2, 4), v48), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v48)), *(uint128_u *)v47);
        }
        if (!v5) {
            return;
        }
        v19 = insert128(v3, as_u32(as_f32((uint32_t)v3) * (as_f32((uint32_t)v33) - as_f32((uint32_t)v34))), 0, 32);
        v20 = insert128(v3, as_u32(as_f32((uint32_t)v3) * (as_f32((uint32_t)v33) - as_f32((uint32_t)(v34 >> 32)))), 0, 32);
    }
    v49 = v_shuffle32x4(v_shuffle32x4(v19, v20, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3);
    if (a6 != 0) {
        v50 = (uint128_t)as_u32(f32_sqrt(f32_fma(as_f32((uint32_t)v20), as_f32((uint32_t)v20), f32_fma(as_f32((uint32_t)v19), as_f32((uint32_t)v19), 1.0f))));
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = rcpps(v51);
        v49 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52), v49);
    }
    *(uint128_t *)a4 = v49;
    return;
}

void sub_144e60e40(uint64_t a1, struct s_144e60e40_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint128_t v1, v4, v5, v11, v22, v24, v59, v62, v64, v68, v72, v77, v78, v80, v81, v82, v112, v115,
        v123, v128, v186, v187, v188, v189, v190, v191, v194, v204, v206, v211, v215, v246, v247, v249,
        v250, v255, v258, v259, v262, v263, v264;
    float v2, v3, v8, v10, v12, v15, v20, v21, v23, v34, v42, v55, v57, v60, v61, v63, v65, v66, v67,
        v70, v71, v73, v94, v97, v107, v110, v111, v117, v122, v127, v129, v137, v147, v171, v172, v173,
        v175, v179, v208, v209, v210, v213, v222, v232, v233, v244, v245, v254, v260, v261;
    uint64_t v6, v7, v17, v18, v30, v75, v76, v79, v83, v84, v85, v87, v92, v104, v108, v114, v131, v132,
        v134, v139, v140, v141, v142, v143, v146, v149, v158, v178, v184, v212, v221, v225;
    struct s_144e60e40_38 *v9;
    uint8_t v13, v43, v44, v45, v52, v99, v152, v153, v154, v163, v164, v166, v236;
    struct s_144e60e40_40 *v14;
    struct s_144e60e40_43 *v16;
    void *v19, *v25, *v33, *v50, *v53, *v93, *v102, *v106, *v113, *v118, *v135, *v160, *v170, *v207, *v217,
        *v226, *v240, *v242, *v248, *v251;
    struct s_144e60e40_42 *v26;
    uint32_t v27, v28, v29, v31, v32, v35, v48, v49, v51, v54, v56, v58, v69, v91, v103, v105, v109, v121,
        v126, v133, v136, v156, v159, v161, v162, v165, v167, v168, v169, v174, v176, v177, v180, v181,
        v182, v183, v185, v201, v202, v205, v218, v220, v223, v224, v227, v241, v243, v252, v253;
    int32_t v36, v37, v38, v39, v40, v41, v46, v47, v88, v89, v90, v95, v96, v98, v100, v101, v116, v119,
        v120, v124, v125, v138, v144, v145, v148, v150, v151, v155, v157, v192, v193, v195, v196, v197,
        v198, v199, v200, v203, v214, v216, v228, v229, v230, v231, v234, v235, v237, v238, v256, v257;
    struct s_144e60e40_34 *v74;
    struct s_144e60e40_35 *v86;
    struct s_144e60e40_36 *v130;
    struct s_144e60e40_37 *v219;
    bool v239;
    uint8_t local_1c8[8];
    uint8_t local_1c0[8];
    uint8_t local_1b8[8];
    uint8_t local_1ac[4];
    uint8_t local_1a8[8];
    uint8_t local_19a;
    uint8_t local_199;
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[8];
    uint8_t local_180[8];
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint8_t local_158[4];
    uint8_t local_154[4];
    uint8_t local_150[8];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_13c[84];

    v1 = a2->f0x0_64;
    v2 = a2->f0x10_f32;
    local_190 = (uint64_t)a2;
    *(uint64_u *)&local_13c[4] = a4;
    v3 = 1.0f / v2;
    v4 = insert128(0x3f800000, as_u32(v3), 0, 32);
    v5 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4((uint128_t)a1, v1), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0))));
    if (a4 != 0) {
        *(uint128_t *)*(uint64_u *)&local_13c[4] = u128(0x3f800000, 0x0);
    }
    v6 = (uint32_t)v5;
    if ((int32_t)v5 < 0) {
        return;
    }
    if ((int32_t)(*(uint32_u *)(local_190 + 8) - 1) <= (int32_t)v5) {
        return;
    }
    v7 = (uint32_t)(v5 >> 32);
    if ((int32_t)(uint32_t)(v5 >> 32) < 0) {
        return;
    }
    if ((int32_t)(*(uint32_u *)(local_190 + 12) - 1) <= (int32_t)(uint32_t)(v5 >> 32)) {
        return;
    }
    v8 = as_f32(a7);
    if (v8 > v2) {
        v9 = (struct s_144e60e40_38 *)local_190;
        v10 = *(float_u *)(v9->f0x20_64 + ((uint64_t)(v9->f0x28_32 * (uint32_t)(v5 >> 32) + (uint32_t)v5) << 2));
        v11 = v_add32x4((uint128_t)v9->f0x18_64, v5);
        if ((int32_t)v11 < 0) {
            v12 = 0.0f;
        } else {
            v13 = movemask64x2(v_sext32to64x2((uint64_t)v_sgt32x4(v_add32x4((uint128_t)*(uint64_u *)(local_190 + 68), v_eq32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8))), v11)));
            if ((v13 & 1) == 0) {
                v12 = 0.0f;
            } else if ((int32_t)(uint32_t)(v11 >> 32) < 0 || v13 >> 1 == 0) {
                v12 = 0.0f;
            } else {
                v14 = (struct s_144e60e40_40 *)local_190;
                v12 = *(float_u *)(v14->f0x38_64 + ((uint64_t)((uint32_t)(v11 >> 32) * v14->f0x40_32 + (uint32_t)v11) << 2));
            }
        }
        v15 = f32_fma(v12 - v10, *(float_u *)(local_190 + 80), v10) + *(float_u *)a3;
        *(float_u *)a3 = v15;
        if (!(v15 >= -100000000.0f)) {
            return;
        }
        if (a5 != 0) {
            v16 = (struct s_144e60e40_43 *)local_190;
            v17 = v7 << 32;
            v18 = v17 + (v6 << 1);
            *(uint64_u *)local_1b8 = v6 + v17;
            v19 = (void *)v16 + 88;
            sub_140047b90(v19, v18, local_13c, &local_140);
            v20 = *(float_u *)local_13c;
            v21 = v16->f0x90_f32;
            v22 = (uint128_t)as_u32(f32_fma(v21, as_f32(local_140) - v20, v20));
            sub_140047b90(v19, v18 + 1, local_13c, &local_140);
            v23 = *(float_u *)local_13c;
            v24 = v_shuffle32x4(v22, (uint128_t)as_u32(f32_fma(v21, as_f32(local_140) - v23, v23)), 0, 4, 2, 3);
            sub_140047b90((void *)v16 + 152, *(uint64_u *)local_1b8, local_13c, &local_140);
            v25 = (void *)a5;
            *(uint128_t *)v25 = v_fadd32x4(v_shuffle32x4(v24, (uint128_t)as_u32((as_f32(local_140) - *(float_u *)local_13c) / v16->f0xd0_f32), 0, 1, 4, 3), *(uint128_u *)v25);
        }
        if (*(uint64_u *)&local_13c[4] == 0) {
            return;
        }
        v26 = (struct s_144e60e40_42 *)local_190;
        v27 = (uint32_t)v5 - 1 + ((uint32_t)v5 == 0);
        v28 = (uint32_t)(v5 >> 32) - 1 + ((uint32_t)(v5 >> 32) == 0);
        *(uint64_u *)local_1a8 = v28;
        v29 = v26->f0x28_32;
        v30 = v26->f0x44_64;
        v31 = v26->f0x18_32;
        v32 = v26->f0x1c_32;
        v33 = (void *)v26->f0x20_64;
        v34 = v26->f0x50_f32;
        *(uint64_u *)local_188 = v29;
        v35 = v29 * (uint32_t)(v5 >> 32);
        v36 = v30 - 1;
        v37 = v32 + (uint32_t)(v5 >> 32);
        *(ptr_u *)local_198 = v33;
        v38 = (uint32_t)(v30 >> 32) - 1;
        *(uint32_u *)local_178 = v36;
        *(uint64_u *)local_168 = (uint32_t)v38;
        v39 = v27 + v31;
        *(uint64_u *)local_1c0 = v35;
        v40 = v31 + v6 + 1;
        v41 = v31 + (uint32_t)v5;
        v42 = *(float_u *)(v33 + ((uint64_t)(v35 + v27) << 2));
        *(uint64_u *)local_1b8 = (uint32_t)v41;
        v43 = v37 > -1;
        v44 = v37 < v38;
        *(uint8_t *)local_1c8 = v43;
        *(uint8_t *)local_170 = v44;
        v45 = v44 & v43 & (v39 < v36);
        v46 = v32 + v7 + 1;
        v47 = v32 + v28;
        *(uint32_u *)local_180 = v46;
        *(uint8_t *)local_1ac = v47 > -1;
        v48 = (uint32_t)(v5 >> 32) + 1;
        *(uint8_t *)local_160 = v46 > -1;
        v49 = (uint32_t)v5 + 1;
        v50 = (void *)v26->f0x38_64;
        v51 = v26->f0x40_32;
        if ((v39 | v40 | v41) >= 0) {
            if (((v40 < v36) & *(uint8_t *)local_170 & *(uint8_t *)local_1c8) != 0) {
                v52 = v41 < v36;
                if (((v47 < v38) & v52 & *(uint8_t *)local_1ac) != 0 && (v52 & (v46 < v38) & *(uint8_t *)local_160) != 0 && v45 != 0) {
                    v53 = *(ptr_u *)local_198;
                    v54 = v37 * v51;
                    v55 = *(float_u *)(v53 + ((uint64_t)((uint32_t)*(uint64_u *)local_1c0 + v49) << 2));
                    v56 = *(uint64_u *)local_188;
                    v57 = *(float_u *)(v53 + ((uint64_t)((uint32_t)*(uint64_u *)local_1a8 * v56 + (uint32_t)v5) << 2));
                    v58 = *(uint64_u *)local_1b8;
                    v59 = (uint128_t)as_u32(f32_fma(v34, *(float_u *)(v50 + ((uint64_t)(v39 + v54) << 2)) - v42, v42));
                    v60 = f32_fma(v34, *(float_u *)(v50 + ((uint64_t)(v54 + v40) << 2)) - v55, v55);
                    v61 = *(float_u *)(v53 + ((uint64_t)(v48 * v56 + (uint32_t)v5) << 2));
                    v62 = (uint128_t)as_u32(f32_fma(v34, *(float_u *)(v50 + ((uint64_t)(v47 * v51 + v58) << 2)) - v57, v57));
                    v63 = *(float_u *)(v50 + ((uint64_t)(v51 * *(uint32_u *)local_180 + v58) << 2));
                    goto L_b53;
                }
            }
        }
        if (((v45 ^ 1) | (v39 < 0)) != 0) {
            v64 = 0;
        } else {
            v64 = *(uint32_u *)(v50 + ((uint64_t)(v51 * v37 + v39) << 2));
        }
        v65 = *(float_u *)(*(uint64_u *)local_198 + ((uint64_t)((uint32_t)*(uint64_u *)local_1c0 + v49) << 2));
        if (v40 < 0 || v40 >= *(int32_u *)local_178 || v37 < 0 || v37 >= *(int32_u *)local_168) {
            v66 = 0.0f;
        } else {
            v66 = *(float_u *)(v50 + ((uint64_t)(v37 * v51 + v40) << 2));
        }
        v59 = insert128(v64, as_u32(f32_fma(v34, as_f32((uint32_t)v64) - v42, v42)), 0, 32);
        v60 = f32_fma(v34, v66 - v65, v65);
        v67 = *(float_u *)(*(uint64_u *)local_198 + ((uint64_t)((uint32_t)*(uint64_u *)local_1a8 * *(uint32_u *)local_188 + (uint32_t)v5) << 2));
        if (*(int32_u *)local_1b8 < 0) {
            v61 = *(float_u *)(*(uint64_u *)local_198 + ((uint64_t)((uint32_t)*(uint64_u *)local_188 * v48 + (uint32_t)v5) << 2));
            v63 = 0.0f;
            v62 = (uint128_t)as_u32(f32_fma(-v34, v67, v67));
        } else {
            if (*(int32_u *)local_1b8 >= *(int32_u *)local_178 || v47 < 0 || v47 >= *(int32_u *)local_168) {
                v68 = 0;
            } else {
                v68 = *(uint32_u *)(v50 + ((uint64_t)(v47 * v51 + *(uint32_u *)local_1b8) << 2));
            }
            v62 = insert128(v68, as_u32(f32_fma(v34, as_f32((uint32_t)v68) - v67, v67)), 0, 32);
            v61 = *(float_u *)(*(uint64_u *)local_198 + ((uint64_t)((uint32_t)*(uint64_u *)local_188 * v48 + (uint32_t)v5) << 2));
            if (*(int32_u *)local_1b8 >= *(int32_u *)local_178 || *(int32_u *)local_180 < 0) {
                v63 = 0.0f;
            } else if (*(int32_u *)local_180 < (int32_t)*(uint64_u *)local_168) {
                v69 = *(uint64_u *)local_1b8;
                v63 = *(float_u *)(v50 + ((uint64_t)(v51 * *(uint32_u *)local_180 + v69) << 2));
            } else {
                v63 = 0.0f;
            }
        }
    L_b53:
        v70 = (as_f32((uint32_t)v59) - v60) * v3;
        v71 = (as_f32((uint32_t)v62) + f32_fma(v34, v61 - v63, -v61)) * v3;
        v72 = v_shuffle32x4(v_shuffle32x4(insert128(v59, as_u32(v70), 0, 32), insert128(v62, as_u32(v71), 0, 32), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3);
        if (a6 == 0) {
            *(uint128_t *)*(uint64_u *)&local_13c[4] = v72;
            return;
        }
        v73 = f32_fma(v71, v71, f32_fma(v70, v70, 1.0f));
    } else {
        v74 = (struct s_144e60e40_34 *)local_190;
        v75 = v7 << 32;
        *(ptr_u *)local_1a8 = a3;
        v76 = v6 + 1;
        v77 = *(uint128_u *)&v74->f0x10_32;
        v78 = v74->f0x10_32;
        v79 = (uint32_t)(v77 >> 64);
        v80 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v77));
        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        v82 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0)), v_fround_rdn32x4(v_fmul32x4((uint128_t)a1, v81)), (uint128_t)a1), v81);
        if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))))) {
            v83 = v75 + 0x100000000;
            v84 = v6 | v83;
            v85 = v75 | v76;
            v82 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82);
            v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v6 = v76;
            v75 = v83;
        } else {
            v84 = v76 | v75;
            v85 = (v75 + 0x100000000) | v6;
        }
        v86 = (struct s_144e60e40_35 *)local_190;
        v87 = v6 | v75;
        v88 = v79 + v84;
        *(uint64_u *)local_188 = v84;
        *(uint64_u *)local_180 = v85;
        v89 = v79 + v87;
        v90 = (uint32_t)(v77 >> 64) + (uint32_t)v85;
        *(uint64_u *)local_168 = v87;
        *(uint32_u *)local_170 = v88;
        *(uint32_u *)local_1ac = v89;
        *(uint64_u *)local_178 = v87 >> 32;
        v91 = v86->f0x28_32;
        v92 = v86->f0x44_64;
        v93 = (void *)v86->f0x20_64;
        v94 = v86->f0x50_f32;
        *(uint64_u *)local_160 = v91;
        v95 = v92 - 1;
        *(ptr_u *)local_1c8 = v93;
        v96 = (uint32_t)(v92 >> 32) - 1;
        *(uint32_u *)local_150 = v95;
        v97 = *(float_u *)(v93 + ((uint64_t)(v91 * (uint32_t)(v87 >> 32) + (uint32_t)v87) << 2));
        v98 = (uint32_t)(v77 >> 96) + (uint32_t)(v87 >> 32);
        v99 = (v98 > -1) & (v89 < v95) & (v98 < v96);
        v100 = (uint32_t)(v77 >> 96) + (uint32_t)(v84 >> 32);
        *(uint64_u *)local_198 = v84 >> 32;
        v101 = (uint32_t)(v77 >> 96) + (uint32_t)(v85 >> 32);
        *(uint64_u *)local_1b8 = v85 >> 32;
        v102 = (void *)v86->f0x38_64;
        v103 = v86->f0x40_32;
        *(uint32_u *)local_1c0 = v101;
        if ((v89 | v88 | v90) >= 0) {
            if (((v88 < v95) & (v100 < v96) & (v100 > -1)) != 0 && ((v90 < v95) & (v101 < v96) & (v101 > -1)) != 0 && v99 != 0) {
                v104 = *(uint64_u *)local_188;
                v105 = *(uint64_u *)local_160;
                v106 = *(ptr_u *)local_1c8;
                v107 = *(float_u *)(v106 + ((uint64_t)(v105 * *(uint32_u *)local_198 + (uint32_t)v104) << 2));
                v108 = *(uint64_u *)local_180;
                v109 = *(uint32_u *)local_1c0;
                v110 = *(float_u *)(v106 + ((uint64_t)(v105 * *(uint32_u *)local_1b8 + (uint32_t)v108) << 2));
                v111 = f32_fma(v94, *(float_u *)(v102 + ((uint64_t)(v98 * v103 + *(uint32_u *)local_1ac) << 2)) - v97, v97);
                v112 = (uint128_t)as_u32(f32_fma(v94, *(float_u *)(v102 + ((uint64_t)(v100 * v103 + *(uint32_u *)local_170) << 2)) - v107, v107));
                v113 = *(ptr_u *)local_1a8;
                v114 = a5;
                v115 = *(uint32_u *)(v102 + ((uint64_t)(v103 * v109 + v90) << 2));
                goto L_b14;
            }
        }
        v116 = *(uint32_u *)local_1ac;
        if (((v99 ^ 1) | (v116 < 0)) != 0) {
            v117 = 0.0f;
        } else {
            v117 = *(float_u *)(v102 + ((uint64_t)(v98 * v103 + v116) << 2));
        }
        v104 = *(uint64_u *)local_188;
        v118 = *(ptr_u *)local_1c8;
        v119 = *(uint32_u *)local_170;
        v108 = *(uint64_u *)local_180;
        v120 = *(uint32_u *)local_1c0;
        v121 = *(uint64_u *)local_160;
        v122 = *(float_u *)(v118 + ((uint64_t)(v121 * *(uint32_u *)local_198 + (uint32_t)v104) << 2));
        if (v119 < 0) {
            v123 = 0;
            v124 = *(uint32_u *)local_150;
            v114 = a5;
        } else {
            v125 = *(uint32_u *)local_150;
            if (v119 >= v125) {
                v123 = 0;
                v124 = v125;
                v114 = a5;
            } else {
                v114 = a5;
                if (v100 < 0 || v100 >= v96) {
                    v123 = 0;
                    v124 = v125;
                } else {
                    v123 = *(uint32_u *)(v102 + ((uint64_t)(v100 * v103 + v119) << 2));
                    v124 = v125;
                }
            }
        }
        v111 = f32_fma(v94, v117 - v97, v97);
        v112 = insert128(v123, as_u32(f32_fma(v94, as_f32((uint32_t)v123) - v122, v122)), 0, 32);
        v110 = *(float_u *)(v118 + ((uint64_t)(v121 * *(uint32_u *)local_1b8 + (uint32_t)v108) << 2));
        if (v90 < 0) {
            v115 = 0;
            v113 = *(ptr_u *)local_1a8;
        } else {
            v113 = *(ptr_u *)local_1a8;
            if (v90 >= v124 || v120 < 0) {
                v115 = 0;
            } else if (v120 < v96) {
                v126 = v120;
                v115 = *(uint32_u *)(v102 + ((uint64_t)(v103 * v126 + v90) << 2));
            } else {
                v115 = 0;
            }
        }
    L_b14:
        v127 = f32_fma(v94, as_f32((uint32_t)v115) - v110, v110);
        v128 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v112, insert128(v115, as_u32(v127), 0, 32), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v111), (uint128_t)as_u32(v111), 0, 0, 0, 0)), v82);
        v129 = as_f32((uint32_t)v128) + v111 + as_f32((uint32_t)v_shuffle32x4(v128, v128, 1, 1, 3, 3)) + *(float_u *)v113;
        *(float_u *)v113 = v129;
        if (!(v129 > -100000000.0f)) {
            return;
        }
        if (v114 != 0) {
            v130 = (struct s_144e60e40_36 *)local_190;
            v131 = *(uint64_u *)local_168;
            *(uint128_t *)&local_13c[68] = v4;
            v132 = v130->f0x84_64;
            v133 = v130->f0x68_32;
            v134 = v130->f0x58_32;
            v135 = (void *)v130->f0x60_64;
            v136 = v130->f0x5c_32;
            v137 = v130->f0x90_f32;
            v138 = v132 - 1;
            *(uint64_u *)&local_13c[52] = v133;
            v139 = *(uint64_u *)local_178;
            v140 = v131 << 1;
            v141 = v134 + v140;
            *(ptr_u *)local_150 = v135;
            v142 = v104 << 1;
            v143 = v134 + v142;
            v144 = v143 + 1;
            *(uint64_u *)local_1c0 = (uint32_t)v141;
            *(uint64_u *)local_1a8 = (uint32_t)v143;
            *(uint32_u *)&local_13c[16] = v138;
            local_144 = v144;
            v145 = (uint32_t)(v132 >> 32) - 1;
            *(uint64_u *)&local_13c[60] = (uint32_t)v145;
            v146 = v133 * (uint32_t)v139;
            *(uint64_u *)&local_13c[20] = v146;
            v147 = *(float_u *)(v135 + ((uint64_t)(uint32_t)(v146 + v140) << 2));
            v148 = v136 + v139;
            v149 = v134 + (v108 << 1);
            *(uint64_u *)&local_13c[36] = (uint32_t)v148;
            *(uint64_u *)&local_13c[28] = (uint32_t)v149;
            *(uint64_u *)local_170 = (uint32_t)v108 << 1;
            v150 = v141 + 1;
            v151 = v149 + 1;
            v152 = v148 > -1;
            local_148 = v150;
            *(uint32_u *)local_1ac = v151;
            v153 = v148 < v145;
            local_199 = v152;
            local_19a = v153;
            v154 = ((int32_t)v141 < v138) & v153 & v152;
            v155 = v136 + *(uint32_u *)local_198;
            *(uint8_t *)local_158 = v155 > -1;
            *(uint64_u *)&local_13c[44] = (uint32_t)v155;
            v156 = *(uint64_u *)local_1c0;
            *(uint8_t *)local_154 = v155 < v145;
            v157 = v136 + *(uint32_u *)local_1b8;
            *(uint64_u *)local_160 = (uint32_t)v157;
            v158 = *(uint64_u *)local_168;
            *(uint8_t *)local_1c8 = v157 < v145;
            v159 = v130->f0x80_32;
            v160 = (void *)v130->f0x78_64;
            v161 = (v158 << 1) + 1;
            v162 = v142 + 1;
            v163 = *(uint8_t *)local_158;
            v164 = *(uint8_t *)local_154;
            v165 = (*(uint64_u *)local_180 << 1) + 1;
            if ((int32_t)((uint32_t)v149 | v150 | (v156 | *(uint32_u *)local_1a8) | v144 | v151) >= 0) {
                if ((((int32_t)v143 < v138) & v164 & v163) != 0) {
                    v166 = v157 > -1;
                    if ((((int32_t)v149 < v138) & *(uint8_t *)local_1c8 & v166) != 0 && ((v150 < v138) & local_19a & local_199) != 0 && ((v144 < v138) & v164 & v163) != 0 && ((v151 < v138) & *(uint8_t *)local_1c8 & v166) != 0 && v154 != 0) {
                        v167 = *(uint64_u *)&local_13c[52];
                        v168 = v167 * *(uint32_u *)local_198;
                        v169 = v167 * *(uint32_u *)local_1b8;
                        v170 = *(ptr_u *)local_150;
                        v171 = *(float_u *)(v170 + ((uint64_t)((uint32_t)v142 + v168) << 2));
                        v172 = *(float_u *)(v170 + ((uint64_t)(v168 + v162) << 2));
                        v173 = *(float_u *)(v170 + ((uint64_t)((uint32_t)*(uint64_u *)local_170 + v169) << 2));
                        v174 = (uint32_t)*(uint64_u *)&local_13c[36] * v159;
                        v175 = *(float_u *)(v170 + ((uint64_t)((uint32_t)*(uint64_u *)&local_13c[20] + v161) << 2));
                        v176 = *(uint64_u *)&local_13c[44];
                        v177 = *(uint64_u *)&local_13c[28];
                        v178 = v174 + local_148;
                        v179 = *(float_u *)(v160 + ((uint64_t)((uint32_t)*(uint64_u *)local_1c0 + v174) << 2));
                        v180 = *(uint64_u *)local_1a8;
                        *(uint32_u *)local_1c8 = *(uint32_u *)(v170 + ((uint64_t)(v169 + v165) << 2));
                        v181 = v176 * v159;
                        v182 = (uint32_t)*(uint64_u *)local_160 * v159;
                        v183 = v182;
                        v184 = *(uint64_u *)local_188;
                        v185 = *(uint64_u *)local_180;
                        v186 = (uint128_t)as_u32(f32_fma(v137, v179 - v147, v147));
                        v187 = (uint128_t)as_u32(f32_fma(v137, *(float_u *)(v160 + (v178 << 2)) - v175, v175));
                        v188 = (uint128_t)as_u32(f32_fma(v137, *(float_u *)(v160 + ((uint64_t)(v180 + v181) << 2)) - v171, v171));
                        v189 = (uint128_t)as_u32(f32_fma(v137, *(float_u *)(v160 + ((uint64_t)(v181 + local_144) << 2)) - v172, v172));
                        v190 = (uint128_t)as_u32(f32_fma(v137, *(float_u *)(v160 + ((uint64_t)(v177 + v182) << 2)) - v173, v173));
                        v191 = *(uint32_u *)(v160 + ((uint64_t)(v183 + *(uint32_u *)local_1ac) << 2));
                        goto L_b28;
                    }
                }
            }
            *(uint64_u *)local_1c8 = (uint32_t)v142;
            v192 = *(uint64_u *)local_1c0;
            v193 = *(uint64_u *)&local_13c[36];
            *(uint32_u *)local_158 = v161;
            *(uint32_u *)local_154 = v162;
            if (((v154 ^ 1) | (v192 < 0)) != 0) {
                v194 = 0;
            } else {
                v194 = *(uint32_u *)(v160 + ((uint64_t)(v159 * v193 + v192) << 2));
            }
            *(ptr_u *)local_1c0 = v160;
            v185 = *(uint64_u *)local_180;
            v184 = *(uint64_u *)local_188;
            v195 = *(uint64_u *)local_160;
            v196 = *(uint64_u *)&local_13c[44];
            v197 = *(uint64_u *)&local_13c[60];
            v198 = *(uint32_u *)&local_13c[16];
            v199 = local_148;
            v200 = *(uint64_u *)&local_13c[28];
            v201 = *(uint64_u *)&local_13c[52];
            v202 = v201 * *(uint32_u *)local_198;
            *(uint64_u *)local_1c8 = (uint32_t)*(uint64_u *)local_1c8 + v202;
            v203 = *(uint64_u *)local_1a8;
            if (v203 < 0) {
                v204 = 0;
            } else if (v203 >= v198) {
                v204 = 0;
            } else if (v196 < 0) {
                v204 = 0;
            } else if (v196 >= v197) {
                v204 = 0;
            } else {
                v204 = *(uint32_u *)(*(uint64_u *)local_1c0 + ((uint64_t)(v159 * v196 + *(uint32_u *)local_1a8) << 2));
            }
            v205 = v201 * *(uint32_u *)local_1b8;
            *(uint64_u *)local_170 = (uint32_t)*(uint64_u *)local_170 + v205;
            if (v200 < 0 || v200 >= v198) {
                v206 = 0;
            } else if (v195 < 0 || v195 >= v197) {
                v206 = 0;
            } else {
                v206 = *(uint32_u *)(*(uint64_u *)local_1c0 + ((uint64_t)(v159 * v195 + v200) << 2));
            }
            v207 = *(ptr_u *)local_150;
            v208 = *(float_u *)(v207 + (*(uint64_u *)local_170 << 2));
            v209 = *(float_u *)(v207 + (*(uint64_u *)local_1c8 << 2));
            v210 = *(float_u *)(v207 + ((uint64_t)((uint32_t)*(uint64_u *)&local_13c[20] + *(uint32_u *)local_158) << 2));
            if (v199 < 0 || v199 >= v198) {
                v211 = 0;
            } else if (v193 < 0 || v193 >= v197) {
                v211 = 0;
            } else {
                v211 = *(uint32_u *)(*(uint64_u *)local_1c0 + ((uint64_t)(v193 * v159 + v199) << 2));
            }
            v212 = v202 + *(uint32_u *)local_154;
            *(float_u *)local_1a8 = v208;
            *(float_u *)local_1c8 = v210;
            v213 = *(float_u *)(v207 + (v212 << 2));
            v214 = local_144;
            if (v214 < 0 || v214 >= v198) {
                v215 = 0;
            } else if (v196 < 0 || v196 >= v197) {
                v215 = 0;
            } else {
                v215 = *(uint32_u *)(*(uint64_u *)local_1c0 + ((uint64_t)(v196 * v159 + v214) << 2));
            }
            v190 = insert128(v206, as_u32(f32_fma(v137, as_f32((uint32_t)v206) - v208, *(float_u *)local_1a8)), 0, 32);
            v187 = insert128(v211, as_u32(f32_fma(v137, as_f32((uint32_t)v211) - v210, *(float_u *)local_1c8)), 0, 32);
            v186 = insert128(v194, as_u32(f32_fma(v137, as_f32((uint32_t)v194) - v147, v147)), 0, 32);
            v188 = insert128(v204, as_u32(f32_fma(v137, as_f32((uint32_t)v204) - v209, v209)), 0, 32);
            v216 = *(uint32_u *)local_1ac;
            v189 = insert128(v215, as_u32(f32_fma(v137, as_f32((uint32_t)v215) - v213, v213)), 0, 32);
            *(uint32_u *)local_1c8 = *(uint32_u *)(v207 + ((uint64_t)(v205 + v165) << 2));
            if (v216 < 0) {
                v191 = 0;
            } else {
                v217 = *(ptr_u *)local_1c0;
                if (*(int32_u *)local_1ac >= v198) {
                    v191 = 0;
                } else if (v195 < 0 || v195 >= v197) {
                    v191 = 0;
                } else {
                    v218 = v159 * v195;
                    v191 = *(uint32_u *)(v217 + ((uint64_t)(v218 + *(uint32_u *)local_1ac) << 2));
                }
            }
        L_b28:
            v219 = (struct s_144e60e40_37 *)local_190;
            v220 = *(uint64_u *)local_178;
            v221 = *(uint64_u *)local_168;
            v222 = *(float_u *)local_1c8;
            v223 = v219->f0xa8_32;
            v224 = v219->f0x98_32;
            v225 = v219->f0xc4_64;
            v226 = (void *)v219->f0xa0_64;
            v227 = v219->f0x9c_32;
            *(uint64_u *)local_1c0 = v223;
            v228 = v225 - 1;
            v229 = v224 + v221;
            v230 = v220 + v227;
            *(ptr_u *)local_1a8 = v226;
            v231 = (uint32_t)(v225 >> 32) - 1;
            *(uint64_u *)local_178 = (uint32_t)v230;
            *(uint32_u *)local_1c8 = v228;
            v232 = v219->f0xd0_f32;
            v4 = *(uint128_t *)&local_13c[68];
            v233 = *(float_u *)(v226 + ((uint64_t)(v223 * v220 + (uint32_t)v221) << 2));
            v234 = v224 + v184;
            v235 = v224 + v185;
            v236 = (v230 < v231) & (v229 < v228) & (v230 > -1);
            v237 = v227 + *(uint32_u *)local_198;
            v238 = v227 + *(uint32_u *)local_1b8;
            v239 = v238 < v231;
            v240 = (void *)v219->f0xb8_64;
            v241 = v219->f0xc0_32;
            if ((v229 | v234 | v235) >= 0) {
                if (((v234 < v228) & (v237 < v231) & (v237 > -1)) != 0 && ((v235 < v228) & v239 & (v238 > -1)) != 0 && v236 != 0) {
                    v242 = *(ptr_u *)local_1a8;
                    v243 = *(uint64_u *)local_1c0;
                    v244 = 1.0f / v232;
                    v245 = *(float_u *)(v242 + ((uint64_t)((uint32_t)*(uint64_u *)local_1b8 * v243 + *(uint32_u *)local_180) << 2));
                    v246 = (uint128_t)as_u32((*(float_u *)(v240 + ((uint64_t)((uint32_t)*(uint64_u *)local_178 * v241 + v229) << 2)) - v233) * v244);
                    v247 = (uint128_t)as_u32((*(float_u *)(v240 + ((uint64_t)(v237 * v241 + v234) << 2)) - *(float_u *)(v242 + ((uint64_t)((uint32_t)*(uint64_u *)local_198 * v243 + *(uint32_u *)local_188) << 2))) * v244);
                    v248 = (void *)a5;
                    v249 = *(uint32_u *)(v240 + ((uint64_t)(v241 * v238 + v235) << 2));
                    goto L_b34;
                }
            }
            if (((v236 ^ 1) | (v229 < 0)) != 0) {
                v250 = 0;
            } else {
                v250 = *(uint32_u *)(v240 + ((uint64_t)((uint32_t)*(uint64_u *)local_178 * v241 + v229) << 2));
            }
            v251 = *(ptr_u *)local_1a8;
            v252 = *(uint64_u *)local_180;
            v253 = *(uint64_u *)local_1c0;
            v254 = *(float_u *)(v251 + ((uint64_t)((uint32_t)*(uint64_u *)local_198 * v253 + *(uint32_u *)local_188) << 2));
            if (v234 < 0) {
                v255 = 0;
                v256 = *(uint32_u *)local_1c8;
                v248 = (void *)a5;
            } else {
                v257 = *(uint32_u *)local_1c8;
                if (v234 >= v257) {
                    v255 = 0;
                    v256 = v257;
                    v248 = (void *)a5;
                } else {
                    v248 = (void *)a5;
                    if (v237 < 0 || v237 >= v231) {
                        v255 = 0;
                        v256 = v257;
                    } else {
                        v255 = *(uint32_u *)(v240 + ((uint64_t)(v237 * v241 + v234) << 2));
                        v256 = v257;
                    }
                }
            }
            v246 = insert128(v250, as_u32((as_f32((uint32_t)v250) - v233) / v232), 0, 32);
            v247 = insert128(v255, as_u32((as_f32((uint32_t)v255) - v254) / v232), 0, 32);
            v245 = *(float_u *)(v251 + ((uint64_t)(v253 * *(uint32_u *)local_1b8 + v252) << 2));
            if (v235 < 0 || v235 >= v256 || v238 < 0) {
                v249 = 0;
            } else if (v239) {
                v249 = *(uint32_u *)(v240 + ((uint64_t)(v241 * v238 + v235) << 2));
            } else {
                v249 = 0;
            }
        L_b34:
            v258 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v186, v187, 0, 4, 2, 3), v246, 0, 1, 4, 3), v186, 0, 1, 2, 4);
            v259 = (uint32_t)v82;
            *(uint128_t *)v248 = v_fadd32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v190, insert128(v191, as_u32(f32_fma(v137, as_f32((uint32_t)v191) - v222, v222)), 0, 32), 0, 4, 2, 3), insert128(v249, as_u32((as_f32((uint32_t)v249) - v245) / v232), 0, 32), 0, 1, 4, 3), v190, 0, 1, 2, 4), v258), v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v188, v189, 0, 4, 2, 3), v247, 0, 1, 4, 3), v188, 0, 1, 2, 4), v258), v_shuffle32x4(v259, v259, 0, 0, 0, 0), v258)), *(uint128_u *)v248);
        }
        if (*(uint64_u *)&local_13c[4] == 0) {
            return;
        }
        v260 = as_f32((uint32_t)v4) * (v111 - as_f32((uint32_t)v112));
        v261 = as_f32((uint32_t)v4) * (v111 - v127);
        v72 = v_shuffle32x4(v_shuffle32x4(insert128(v4, as_u32(v260), 0, 32), insert128(v4, as_u32(v261), 0, 32), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3);
        if (a6 == 0) {
            *(uint128_t *)*(uint64_u *)&local_13c[4] = v72;
            return;
        }
        v73 = f32_fma(v261, v261, f32_fma(v260, v260, 1.0f));
    }
    v262 = (uint128_t)as_u32(f32_sqrt(v73));
    v263 = v_shuffle32x4(v262, v262, 0, 0, 0, 0);
    v264 = rcpps(v263);
    v72 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v264, v263, u128(0xbf800000bf800000, 0xbf800000bf800000))), v264, v264), v72);
    *(uint128_t *)*(uint64_u *)&local_13c[4] = v72;
    return;
}

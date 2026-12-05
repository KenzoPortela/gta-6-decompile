#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f325c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400ae920.h"
#include "unsorted/140a1c600.h"
#include "unsorted/144efde00.h"
#include "unsorted/1455db8cc.h"

void sub_144f325c0(struct s_144f325c0_0 *a1, void *a2, struct s_144f329b0_1 *a3, void *a4, uint32_t a5)
{
    uint128_t xmm8;
    uint128_t xmm0;
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v9, v10, v11, v12;
    v256_t v6, v7, v8;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[172];
    uint8_t local_318[676];

    v1 = a5;
    *(uint128_t *)a2 = v_eq32x4(xmm0, xmm0);
    v2 = a1->f0x88_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a1->f0xa8_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint32_u *)&local_318[384] = 0;
    *(uint32_u *)&local_318[480] = 0;
    *(uint32_u *)&local_318[576] = 0;
    *(uint32_u *)&local_318[672] = 0;
    *(v256_u *)&local_318[96] = v256(0, 0, 0, 0);
    *(v256_u *)local_318 = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[116] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_318[288] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_t *)&local_3c8[128] = *(uint128_t *)((void *)a1 + 128);
    v6 = *(v256_u *)a1;
    v7 = *(v256_u *)((void *)a1 + 32);
    v8 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_3c8[96] = *(v256_u *)((void *)a1 + 96);
    *(v256_u *)&local_3c8[64] = v8;
    *(v256_u *)&local_3c8[32] = v7;
    *(v256_u *)local_3c8 = v6;
    *(uint128_t *)&local_3c8[144] = *(uint128_t *)((void *)a1 + 144);
    *(uint32_u *)&local_3c8[160] = a1->f0xa0_32;
    *(uint64_u *)&local_3c8[164] = a1->f0xa4_64;
    sub_144f33d50(local_3c8, a4, local_3c8);
    if (v1 >= 9) {
        sub_144f33d50(local_3c8, a4 + 128, local_3c8);
    }
    if (eq1_256(or256(or256(*(v256_u *)&local_3c8[64], *(v256_u *)local_3c8), or256(*(v256_u *)&local_3c8[96], *(v256_u *)&local_3c8[32])), v256(0, 0, 0, 0))) {
        return;
    }
    local_3e8 = v5;
    local_3d8 = v3;
    if ((uint8_t)sub_144f329b0(local_318, a3, &local_3d8, &local_3e8) == 0) {
        v9 = v_eq32x4(xmm8, xmm8);
    } else {
        v9 = v_shuffle32x4(v_eq32x4(__clobbered_xmm1, __clobbered_xmm1), (uint128_t)-(uint32_t)(uint8_t)sub_144f32970(local_3c8, local_318), 4, 1, 2, 3);
        *(uint128_t *)a2 = v9;
    }
    local_408 = v5;
    local_3f8 = v3;
    if ((uint8_t)sub_144f329b0(local_318, (void *)a3 + 144, &local_3f8, &local_408) != 0) {
        v10 = -(uint32_t)(uint8_t)sub_144f32970(local_3c8, local_318);
        v9 = v_shuffle32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), 0, 5, 2, 3);
        *(uint128_t *)a2 = v9;
    }
    local_428 = v5;
    local_418 = v3;
    if ((uint8_t)sub_144f329b0(local_318, (void *)a3 + 288, &local_418, &local_428) != 0) {
        v11 = -(uint32_t)(uint8_t)sub_144f32970(local_3c8, local_318);
        v9 = v_shuffle32x4(v9, v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0, 1, 6, 3);
        *(uint128_t *)a2 = v9;
    }
    local_448 = v5;
    local_438 = v3;
    if ((uint8_t)sub_144f329b0(local_318, (void *)a3 + 432, &local_438, &local_448) != 0) {
        v12 = -(uint32_t)(uint8_t)sub_144f32970(local_3c8, local_318);
        *(uint128_t *)a2 = v_shuffle32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0), 0, 1, 2, 7);
    }
    return;
}

int32_t sub_144f32970(struct s_144f32980_0 *a1, struct s_144f32d20_1 *a2)
{
    return sub_144f32980(a1, a2, a1);
}

int32_t sub_144f32980(struct s_144f32980_0 *a1, struct s_144f32d20_1 *a2, void *a3)
{
    uint8_t v1;

    v1 = a1->f0xa2_8;
    if (v1 == 32) {
        return sub_144f32d20(a1, a2, a3);
    }
    if (v1 == 16) {
        return sub_144f34a80(a1, a2, a3);
    }
    if (v1 == 64) {
        return sub_144f35b10(a1, a2, a3);
    }
    return 0;
}

int8_t sub_144f329b0(struct s_144f329b0_0 *a1, struct s_144f329b0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_e8[132];

    if ((int32_t)a2->f0x80_32 >= 1) {
        v1 = *(uint128_t *)a2;
        v2 = *(uint128_t *)((void *)a2 + 32);
        v3 = *(uint128_t *)((void *)a2 + 16);
        v4 = *(uint128_t *)((void *)a2 + 48);
        v5 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)a4, 0, 0, 4, 4);
        v6 = *(uint128_t *)((void *)a2 + 96);
        v7 = v_shuffle32x4(v_shuffle32x4(v1, v2, 0, 4, 1, 5), v_shuffle32x4(v3, v4, 0, 4, 1, 5), 0, 4, 1, 5);
        v8 = *(uint128_t *)((void *)a2 + 80);
        v9 = v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, v4, 2, 6, 3, 7), 0, 4, 1, 5);
        v10 = v_shuffle32x4(v_shuffle32x4(v2, v1, 5, 1, -1, -1), v_shuffle32x4(v4, v3, 5, 1, -1, -1), 0, 4, 1, 5);
        v11 = *(uint128_t *)((void *)a2 + 64);
        v12 = *(uint128_t *)((void *)a2 + 112);
        *(uint32_u *)&local_e8[128] = 4;
        v13 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v11, v6, 2, 6, 3, 7), v_shuffle32x4(v8, v12, 2, 6, 3, 7), 0, 4, 1, 5), v9);
        v14 = rcpps(v13);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), v_fsub32x4(v9, v5));
        v16 = v_fmuladd32x4(v15, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v11, v6, 0, 4, 1, 5), v_shuffle32x4(v8, v12, 0, 4, 1, 5), 0, 4, 1, 5), v7), v7);
        v17 = v_fmuladd32x4(v15, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v6, v11, 5, 1, -1, -1), v_shuffle32x4(v12, v8, 5, 1, -1, -1), 0, 4, 1, 5), v10), v10);
        *(uint128_t *)local_e8 = v_shuffle32x4(v16, v17, 0, 4, -1, -1);
        *(uint128_t *)&local_e8[16] = v_shuffle32x4(v17, v16, 5, 1, -1, -1);
        *(uint64_u *)&local_e8[32] = v_shuffle32x4(v16, v17, 2, 6, 3, 7);
        *(uint64_u *)&local_e8[40] = 0;
        *(uint128_t *)&local_e8[48] = v_shuffle32x4(v_shuffle32x4(v17, v16, 3, 0, 7, 4), 0, 2, 0, 4, 5);
        sub_144f32b50(a1, local_e8);
        if (a1->f0x90_32 != 0) {
            return a1->f0x120_32 != 0;
        }
    }
    return 0;
}

void sub_144f32b50(struct s_144f32b50_0 *a1, struct s_144f32b50_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5, v7;
    uint32_t v6;
    void *v8;
    int32_t v9;
    uint8_t local_d8[32];
    uint8_t local_b8[132];

    *(uint128_t *)a1 = 0;
    a1->f0x90_32 = 0;
    a1->f0x120_32 = 0;
    a1->f0x180_32 = 0;
    a1->f0x1e0_32 = 0;
    a1->f0x240_32 = 0;
    a1->f0x2a0_32 = 0;
    if ((int32_t)a2->f0x80_32 < 3) {
        return;
    }
    v1 = *(uint128_t *)((void *)a2 + 16);
    v2 = v_fsub32x4(v1, *(uint128_u *)a2);
    v3 = v_fsub32x4(*(uint128_t *)((void *)a2 + 32), v1);
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    if (!(0.0f >= as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)))) {
        return;
    }
    v5 = sub_144f32c80(a1, a2);
    v6 = a2->f0x80_32;
    v7 = (uint32_t)v5;
    v8 = (void *)a2 + (v7 << 4);
    *(uint32_u *)&local_b8[128] = v6;
    v9 = v6 - (uint32_t)v5;
    if (v9 != 1) {
        if (v9 != 2) {
            memcpy(local_b8, v8, (int64_t)v9 << 4);
            v5 = v7;
        } else {
            *(v256_u *)local_b8 = *(v256_u *)v8;
        }
    } else {
        *(uint128_t *)local_b8 = *(uint128_t *)v8;
    }
    memcpy(local_d8 + ((int64_t)v9 << 4) + 32, a2, (int64_t)(int32_t)v5 << 4);
    sub_1400ae920(a1, local_b8);
    return;
}

int32_t sub_144f32c80(void *a1, struct s_144f32c80_1 *a2)
{
    uint64_t r10;
    uint128_t v1, v2, v9, v10;
    int32_t v3;
    void *v4;
    float v5, v6, v11;
    uint32_t v7;
    uint64_t v8, v13;
    uint8_t v12;

    v1 = *(uint128_t *)a2;
    a2->f0x8_32 = 0;
    v2 = *(uint128_t *)a2;
    v3 = a2->f0x80_32;
    if (v3 >= 2) {
        v4 = (void *)a2 + 24;
        v5 = as_f32((uint32_t)v1);
        v6 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        v7 = 0;
        v8 = 1;
        v9 = v2;
        for (;;) {
            *(uint32_u *)v4 = 0;
            v10 = *(uint128_t *)(v4 - 8);
            v11 = *(float_u *)(v4 - 4);
            if (v11 != v6) {
                r10 = 0;
            } else {
                r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v5 > as_f32((uint32_t)v10));
            }
            v12 = ((v6 > v11) | (uint8_t)r10) & 1;
            v7 = v12 != 0 ? (uint32_t)v8 : v7;
            if (v12 != 0) {
                v5 = as_f32((uint32_t)v10);
                v6 = v11;
            }
            v2 = v_fmin_x86_32x4(v2, v10);
            v9 = v_fmax_x86_32x4(v9, v10);
            v8 = v8 + 1;
            if ((uint64_t)v3 == v8) {
                v13 = v9;
                *(uint128_t *)a1 = insert128(v2, v13, 64, 64);
                return v7;
            }
            v4 = v4 + 16;
        }
    }
    v13 = v2;
    v7 = 0;
    *(uint128_t *)a1 = insert128(v2, v13, 64, 64);
    return v7;
}

int8_t sub_144f32d20(struct s_144f32d20_0 *a1, struct s_144f32d20_1 *a2, void *a3)
{
    uint128_t xmm14;
    uint64_t v1, v11, v12, v14, v15, v19, v21, v22, v26, v30, v31, v32, v33, v41, v42, v43, v45, v49,
        v90, v91, v96, v98, v99, v100, v104, v106, v112, v115, v116, v128, v129, v130, v138, v141, v149,
        v162, v163, v164, v165, v176, v177, v187, v198, v211;
    uint128_t v2, v3, v4, v5, v6, v17, v18, v24, v25, v34, v35, v36, v37, v38, v44, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v81, v82, v84, v85, v101, v102, v107, v108, v114, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v131, v132, v133, v134, v135, v136, v137, v139, v140, v142,
        v143, v144, v148, v150, v153, v154, v155, v156, v157, v159, v160, v166, v167, v168, v169, v170,
        v171, v172, v173, v178, v179, v180, v181, v182, v183, v184, v185, v188, v190, v191, v192, v193,
        v194, v195, v196, v199, v200, v201, v202, v203, v204, v205, v206, v208, v209, v210, v212, v213,
        v214, v215, v216, v217;
    uint32_t v7, v8, v27, v28, v46, v47, v69, v105, v110;
    int32_t v9, v13, v20, v39, v40, v48, v64, v68, v70, v80, v83, v86, v87, v88, v89, v92, v93, v94, v113,
        v145, v146, v147, v151, v186;
    int8_t v10, v95, v97, v161, v197;
    void *v16, *v23;
    uint8_t v29, v103, v109, v158, v175, v207;
    float v111, v152, v189, v218;
    bool v174;
    uint8_t local_3b8[720];

    v1 = (uint64_t)local_3b8 & 0xffffffffffffffc0;
    v2 = *(uint128_t *)&a1->f0x80_64;
    v3 = a1->f0x80_64;
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    v5 = a1->f0xa4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0xa8_32;
    v8 = *(uint128_u *)((void *)a1 + 136);
    v9 = (int8_t)a1->f0xa1_8;
    v10 = a1->f0xa0_8;
    *(v256_t *)(v1 + 160) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 128) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 96) = v256(0, 0, 0, 0);
    v11 = v1 + 64;
    *(v256_t *)v11 = v256(0, 0, 0, 0);
    v12 = v1 + 208;
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 304) = v256(0, 0, 0, 0);
    v13 = a2->f0x90_32;
    if (v13 < 1) {
        v14 = 0;
    } else {
        v15 = 0;
        v14 = 0;
        do {
            v16 = (void *)a2 + v15;
            v17 = *(uint128_t *)(v16 + 32);
            v18 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v16 + 16), v4), v6);
            v19 = v1 + ((uint64_t)(uint32_t)v14 << 5);
            *(uint128_t *)(v19 + 64) = v18;
            *(uint128_t *)(v19 + 80) = v17;
            v15 = v15 + 32;
            v14 = (uint32_t)v14 + ((v_fcmp_une32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v18, v18, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while ((uint64_t)((int64_t)v13 << 5) != v15);
    }
    *(uint32_u *)(v1 + 192) = v14;
    v20 = a2->f0x120_32;
    if (v20 < 1) {
        v21 = 0;
    } else {
        v22 = 0;
        v21 = 0;
        do {
            v23 = (void *)a2 + v22;
            v24 = *(uint128_t *)(v23 + 176);
            v25 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v23 + 160), v4), v6);
            v26 = v12 + ((uint64_t)(uint32_t)v21 << 5);
            *(uint128_t *)v26 = v25;
            *(uint128_t *)(v26 + 16) = v24;
            v22 = v22 + 32;
            v21 = (uint32_t)v21 + ((v_fcmp_une32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v25, v25, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while ((uint64_t)((int64_t)v20 << 5) != v22);
    }
    v27 = v14 - 1;
    v28 = v21 - 1;
    v29 = v28;
    *(uint32_u *)(v1 + 336) = v21;
    v30 = v1 + 368;
    *(uint8_t *)v30 = 0;
    v31 = v1 + 369;
    *(uint8_t *)v31 = v28;
    *(uint8_t *)(v1 + 370) = v27;
    v32 = v1 + 512;
    *(uint64_u *)v32 = 0xffffffffffffffff;
    v33 = v1 + 44;
    *(uint32_u *)v33 = v27;
    v34 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v4), v6);
    v35 = v_ftosi_rtz32x4(v34);
    v36 = (uint128_t)as_u32((float)v9);
    v37 = v_fmin_x86_32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v36, v36, 0, 0, 0, 0));
    v38 = (uint32_t)v35;
    v39 = (uint32_t)(v35 >> 32);
    v40 = (uint32_t)(v35 >> 96);
    *(uint128_t *)(v1 + 352) = v37;
    v41 = v1 + 372;
    *(uint32_u *)v41 = (uint32_t)(v35 >> 32);
    v42 = v1 + 376;
    *(uint32_u *)v42 = (uint32_t)(v35 >> 96);
    v43 = v1 + 384;
    *(uint128_t *)v43 = v_smax32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), 0);
    v44 = (uint32_t)v_smin32x4(v_sub32x4(v_shuffle32x4(v35, v35, 2, 3, 2, 3), u128(0xffffffffffffffff, 0xffffffffffffffff)), (uint128_t)(uint32_t)v10);
    v45 = v1 + 400;
    *(uint128_t *)v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = a2->f0x1e0_32;
    v47 = a2->f0x180_32;
    v48 = v46 + v47;
    if ((v48 == 0) | ((v48 < 0) ^ add_overflow_s32(v46, v47)) || (int32_t)(a2->f0x2a0_32 + a2->f0x240_32) < 1) {
        v49 = 0xffffffffffffffff;
    } else {
        v50 = *(uint128_t *)((void *)a2 + 320);
        v51 = *(uint128_t *)((void *)a2 + 336);
        v52 = *(uint128_t *)((void *)a2 + 304);
        v53 = *(uint128_t *)((void *)a2 + 352);
        v54 = v8;
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0);
        v57 = (uint32_t)v2;
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        v59 = *(uint128_t *)((void *)a2 + 448);
        v60 = *(uint128_t *)((void *)a2 + 432);
        v61 = *(uint128_t *)((void *)a2 + 400);
        v62 = v_select32x4(v_fcmp_ole32x4(v55, v51) & v_fcmp_ole32x4(v50, v56) & *(uint128_u *)((void *)a2 + 368), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v53, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v50, v55), v56), v50), v52), v_fmuladd32x4(v53, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v51, v55), v56), v50), v52)), v58), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
        v63 = v_fmin_x86_32x4(v62, v_shuffle32x4(v62, v62, 1, 0, 7, 6));
        v64 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v63), as_f32((uint32_t)v_shuffle64x2(v63, v63, 1, 2))));
        v65 = *(uint128_t *)((void *)a2 + 416);
        v66 = v_select32x4(v_fcmp_ole32x4(v55, v60) & v_fcmp_ole32x4(v65, v56) & *(uint128_u *)((void *)a2 + 464), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v59, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v65, v55), v56), v65), v61), v_fmuladd32x4(v59, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v60, v55), v56), v65), v61)), v58), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v67 = v_fmax_x86_32x4(v66, v_shuffle32x4(v66, v66, 1, 0, 7, 6));
        v68 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v67), as_f32((uint32_t)v_shuffle64x2(v67, v67, 1, 2)))) + 1;
        if (v64 == 255) {
            v69 = 0;
        } else {
            v69 = ~(v64 >> 31) & v64;
        }
        v70 = v10 < v68 ? (int32_t)v10 : v68;
        if ((((uint32_t)v70 ^ 0x40) | v69) == 0) {
            v49 = 0xffffffffffffffff;
        } else {
            v49 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v70 - v69) & 0x3f)) << ((uint8_t)v69 & 0x3f);
        }
        *(uint64_u *)v32 = v49;
        if (v49 != 0) {
            v71 = *(uint128_t *)((void *)a2 + 512);
            v72 = *(uint128_t *)((void *)a2 + 528);
            v73 = *(uint128_t *)((void *)a2 + 496);
            v74 = *(uint128_t *)((void *)a2 + 544);
            v75 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            v76 = *(uint128_t *)((void *)a2 + 608);
            v77 = v_select32x4(v_fcmp_ole32x4(v55, v72) & v_fcmp_ole32x4(v71, v56) & *(uint128_u *)((void *)a2 + 560), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v74, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v71, v55), v56), v71), v73), v_fmuladd32x4(v74, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v72, v55), v56), v71), v73)), v75), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
            v78 = *(uint128_t *)((void *)a2 + 624);
            v79 = v_fmin_x86_32x4(v77, v_shuffle32x4(v77, v77, 1, 0, 7, 6));
            v80 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v79), as_f32((uint32_t)v_shuffle64x2(v79, v79, 1, 2))));
            v81 = *(uint128_t *)((void *)a2 + 592);
            v82 = *(uint128_t *)((void *)a2 + 640);
            v83 = v9 - 1;
            v84 = v_select32x4(v_fcmp_ole32x4(v55, v78) & v_fcmp_ole32x4(v76, v56) & *(uint128_u *)((void *)a2 + 656), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v82, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v76, v55), v56), v76), v81), v_fmuladd32x4(v82, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v78, v55), v56), v76), v81)), v75), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v85 = v_fmax_x86_32x4(v84, v_shuffle32x4(v84, v84, 1, 0, 7, 6));
            v86 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v85), as_f32((uint32_t)v_shuffle64x2(v85, v85, 1, 2))));
            v87 = v83 < v86 ? v83 : v86;
            v88 = (int32_t)(uint32_t)(v35 >> 32) <= v80 ? (uint32_t)v80 : (uint32_t)(v35 >> 32);
            v89 = (int32_t)(uint32_t)(v35 >> 96) >= v87 ? (uint32_t)v87 : (uint32_t)(v35 >> 96);
            *(uint32_u *)v41 = v88;
            *(uint32_u *)v42 = v89;
            v39 = v88;
            v40 = v89;
        }
    }
    v90 = v1 + 416;
    *(uint128_t *)v90 = *(uint128_t *)v43;
    v91 = v1 + 432;
    *(uint128_t *)v91 = *(uint128_t *)v45;
    if ((uint32_t)v14 == 0 || (uint32_t)v21 == 0) {
        return 0;
    }
    if (v39 >= v9) {
        return 0;
    }
    if (v40 < 0 || v49 == 0) {
        return 0;
    }
    v92 = v40 + 1;
    v93 = v92 >= v9 ? v9 : v92;
    v94 = (uint32_t)v93 & 0xfffffffc;
    if (v39 < 0) {
        v95 = *(uint32_u *)v33;
        v96 = v1 + 48;
        *(uint64_u *)v96 = (uint32_t)v9;
        if (v95 < 1) {
            v97 = 0;
        } else {
            v98 = v11;
            v99 = 0xffffffffffffffff;
            for (;;) {
                v100 = v99 + 1;
                v101 = v_fcmp_olt32x4(*(uint128_t *)v98, 0);
                v102 = v_shuffle32x4(v101, v101, 3, 3, 7, 7);
                if (v102 == 0) break;
                if ((int64_t)(v99 + 2) < v95) {
                    v98 = v98 + 32;
                    v99 = v100;
                } else {
                    break;
                }
            }
            v103 = (uint8_t)v100 + (v102 != 0);
            *(uint8_t *)v30 = v103;
            v97 = v103;
        }
        if ((int8_t)v28 >= 1) {
            v104 = ((uint32_t)(uint8_t)v28 << 5) + v11 + 144;
            for (;;) {
                v105 = v21 - 1;
                v106 = v105;
                v107 = v_fcmp_olt32x4(*(uint128_t *)v104, 0);
                v108 = v_shuffle32x4(v107, v107, 3, 3, 7, 7);
                v109 = v108 != 0;
                *(uint8_t *)v31 = ~v109 + (uint8_t)v21;
                if (v108 == 0) break;
                if ((int8_t)((uint8_t)v21 - 2) > 0) {
                    v104 = v104 - 32;
                    v21 = v106;
                } else {
                    break;
                }
            }
            v29 = (uint8_t)v105 - v109;
        }
        v110 = 0;
        v111 = 0.0f;
        v112 = *(uint64_u *)v96;
    } else {
        v113 = (uint32_t)v39 & 0x7ffffffc;
        v114 = *(uint128_t *)(g_146208580 + (((uint32_t)v39 & 3) << 4));
        *(uint128_t *)v90 = v114 & *(uint128_u *)v90;
        *(uint128_t *)v91 = v114 & *(uint128_u *)v91;
        v97 = 0;
        v110 = v113;
        v111 = (float)v113;
        v112 = (uint32_t)v9;
    }
    v115 = v110 >> 1;
    v116 = v1 + ((uint64_t)(uint32_t)v97 << 5);
    v117 = *(uint128_t *)(v116 + 64);
    v118 = *(uint128_t *)(v116 + 80);
    v119 = v_fsub32x4(v_shuffle32x4(v117, v117, 2, 3, 7, 7), v117);
    v120 = v_shuffle32x4((uint128_t)as_u32(v111), (uint128_t)as_u32(v111), 0, 0, 0, 0);
    v121 = v_fsub32x4(v117, v120);
    v122 = v_shuffle32x4(v119, v119, 1, 1, 5, 5);
    v123 = rcpps(v122);
    v124 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v119) * as_f32((uint32_t)v_shuffle32x4(v121, v121, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v123, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v123), as_f32((uint32_t)v123)), as_f32((uint32_t)v117)));
    v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
    v126 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v118);
    v127 = v_fadd32x4(v_fmuladd32x4(v118, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v118, 0)), v125);
    v128 = v1 + 464;
    *(uint128_t *)v128 = v127;
    v129 = v1 + 448;
    *(uint128_t *)v129 = v126;
    v130 = v12 + ((uint64_t)(uint32_t)(int8_t)v29 << 5);
    v131 = *(uint128_t *)v130;
    v132 = *(uint128_t *)(v130 + 16);
    v133 = v_fsub32x4(v131, v120);
    v134 = v_fsub32x4(v_shuffle32x4(v131, v131, 2, 3, 7, 7), v131);
    v135 = v_shuffle32x4(v134, v134, 1, 1, 5, 5);
    v136 = rcpps(v135);
    v137 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v132);
    v138 = v1 + 480;
    *(uint128_t *)v138 = v137;
    v139 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v136, v135, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v136), as_f32((uint32_t)v136)), as_f32((uint32_t)v134) * as_f32((uint32_t)v_shuffle32x4(v133, v133, 1, 1, 3, 3)), as_f32((uint32_t)v131)));
    v140 = v_fadd32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v132, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v132, 0))), v_shuffle32x4(v139, v139, 0, 0, 0, 0));
    v141 = v1 + 496;
    *(uint128_t *)v141 = v140;
    if ((int32_t)v110 < v94) {
        v142 = v_shuffle64x2((uint128_t)v49, (uint128_t)v49, 0, 0);
        v143 = v_eq32x4(xmm14, xmm14);
        v144 = v49;
        for (;;) {
            v145 = f32_to_i32_trunc(f32_min_x86(*(float_u *)(v1 + ((uint64_t)(uint32_t)v97 << 5) + 76), *(float_u *)(v12 + ((uint64_t)(uint32_t)(int8_t)v29 << 5) + 12)));
            v146 = v112 - 1;
            v147 = (uint32_t)(v146 < v145 ? v146 : v145) & 0xfffffffc;
            if ((int32_t)v110 < v147) {
                for (;;) {
                    v148 = v_smax32x4(v_ftosi_rtz32x4(v127), *(uint128_u *)v90);
                    v149 = (uint32_t)(v115 + 1);
                    v125 = *(uint64_u *)(a3 + ((uint64_t)(uint32_t)v115 << 3));
                    v150 = v_smax32x4(v_sub32x4(v_smin32x4(v_ftosi_rtz32x4(v140), *(uint128_u *)v91), v148), 0);
                    if ((((v_shlv64x2(v_shlv64x2(v143, v_shuffle32x4(v150, 0, 0, 5, 2, 7)) ^ v143, v_shuffle32x4(v148, 0, 0, 5, 2, 7)) & v142) | v_shl64x2(v142 & v_shlv64x2(v_shlv64x2(v143, v_lshr64x2(v150, 32)) ^ v143, v_lshr64x2(v148, 32)), 32)) & v_shuffle64x2(v125, (uint128_t)*(uint64_u *)(a3 + (v149 << 3)), 0, 2)) != 0) {
                        return 1;
                    }
                    v127 = v_fadd32x4(v126, v127);
                    v140 = v_fadd32x4(v137, v140);
                    v151 = v110 + 4;
                    v115 = (uint32_t)v115 + 2;
                    *(uint128_t *)v128 = v127;
                    *(uint128_t *)v141 = v140;
                    *(uint128_t *)v90 = *(uint128_t *)v43;
                    *(uint128_t *)v91 = *(uint128_t *)v45;
                    if (v151 < v147) {
                        v110 = v151;
                    } else {
                        v110 = v151;
                        break;
                    }
                }
            }
            if (v110 == (uint32_t)v94) {
                if (v94 != v93) {
                    v110 = v94;
                    v49 = v144;
                    goto L_b43;
                }
                return 0;
            }
            v152 = (float)(int32_t)v110;
            v153 = (uint128_t)as_u32(v152 + 4.0f);
            v154 = *(uint128_t *)v91;
            v155 = *(uint128_t *)v90;
            v156 = v_fmin_x86_32x4(v37, v_shuffle32x4(v153, v153, 0, 0, 0, 0));
            v157 = v_shuffle32x4((uint128_t)as_u32(v152), (uint128_t)as_u32(v152), 0, 0, 0, 0);
            v158 = v147;
            for (;;) {
                for (;;) {
                    v154 = v_smin32x4(v_ftosi_rtz32x4(v140), v154);
                    v155 = v_smax32x4(v_ftosi_rtz32x4(v127), v155);
                    *(uint128_t *)v90 = v155;
                    *(uint128_t *)v91 = v154;
                    if (v97 >= *(int8_t *)v33) {
                        *(uint8_t *)v30 = v97;
                    } else {
                        v159 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v97 << 5) + 76);
                        v160 = v_fcmp_olt32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v156);
                        v161 = v97 + (v160 != 0);
                        v97 = v161;
                        *(uint8_t *)v30 = v161;
                        if (v160 != 0) {
                            v162 = v1 + 48;
                            *(uint128_t *)v162 = v156;
                            v163 = v1 + 624;
                            *(uint128_t *)v163 = v144;
                            v164 = v1 + 608;
                            *(uint128_t *)v164 = v157;
                            v158 = 1;
                            v165 = v1 + ((uint64_t)(uint32_t)v161 << 5);
                            v166 = *(uint128_t *)(v165 + 64);
                            v167 = *(uint128_t *)(v165 + 80);
                            v168 = v_fsub32x4(v166, v157);
                            v169 = v_fsub32x4(v_shuffle32x4(v166, v166, 2, 3, 7, 7), v166);
                            v170 = v_shuffle32x4(v169, v169, 1, 1, 5, 5);
                            v171 = rcpps(v170);
                            v156 = *(uint128_t *)v162;
                            v157 = *(uint128_t *)v164;
                            v144 = *(uint128_t *)v163;
                            v172 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v169) * as_f32((uint32_t)v_shuffle32x4(v168, v168, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v171, v170, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v171), as_f32((uint32_t)v171)), as_f32((uint32_t)v166)));
                            v127 = v_fadd32x4(v_fmuladd32x4(v167, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v167, 0)), v_shuffle32x4(v172, v172, 0, 0, 0, 0));
                            *(uint128_t *)v128 = v127;
                            v126 = v_fmul32x4(v167, u128(0x4080000040800000, 0x4080000040800000));
                            *(uint128_t *)v129 = v126;
                            if ((int8_t)v29 < 1) goto L_b37;
                            goto L_b32;
                        }
                    }
                    if ((int8_t)v29 <= 0) {
                        v158 = 0;
                    L_b37:
                        *(uint8_t *)v31 = v29;
                        if (v158 == 0) goto break_b40;
                        continue;
                    }
                    v158 = 0;
                L_b32:
                    v173 = *(uint32_u *)(v12 + ((uint32_t)v29 << 5) + 12);
                    v174 = v_fcmp_olt32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v156) != 0;
                    v175 = v29 - v174;
                    v29 = v175;
                    *(uint8_t *)v31 = v175;
                    if (v174) break;
                    if (v158 == 0) goto break_b40;
                }
                v176 = v1 + 48;
                *(uint128_t *)v176 = v156;
                v177 = v12 + ((uint32_t)v175 << 5);
                v178 = *(uint128_t *)v177;
                v179 = *(uint128_t *)(v177 + 16);
                v180 = v_fsub32x4(v178, v157);
                v181 = v_fsub32x4(v_shuffle32x4(v178, v178, 2, 3, 7, 7), v178);
                v182 = v_shuffle32x4(v181, v181, 1, 1, 5, 5);
                v183 = rcpps(v182);
                v137 = v_fmul32x4(v179, u128(0x4080000040800000, 0x4080000040800000));
                *(uint128_t *)v138 = v137;
                v184 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v183, v182, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v183), as_f32((uint32_t)v183)), as_f32((uint32_t)v181) * as_f32((uint32_t)v_shuffle32x4(v180, v180, 1, 1, 3, 3)), as_f32((uint32_t)v178)));
                v140 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v179, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v179, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v184, v184, 0, 0, 0, 0));
                v156 = *(uint128_t *)v176;
                *(uint128_t *)v141 = v140;
            }
        break_b40:
            v149 = (uint32_t)(v115 + 1);
            v185 = v_smax32x4(v_sub32x4(v154, v155), 0);
            v125 = *(uint64_u *)(a3 + (v149 << 3));
            if ((v_shuffle64x2(v125, (uint128_t)*(uint64_u *)(a3 + ((uint64_t)(uint32_t)v115 << 3)), 0, 2) & (v_shl64x2(v142 & v_shlv64x2(v143 ^ v_shlv64x2(v143, pshufb(v185, u128(0x8080808007060504, 0x808080800f0e0d0c))), pshufb(v155, u128(0x8080808007060504, 0x808080800f0e0d0c))), 32) | (v142 & v_shlv64x2(v143 ^ v_shlv64x2(v143, pshufb(v185, u128(0x8080808003020100, 0x808080800b0a0908))), pshufb(v155, u128(0x8080808003020100, 0x808080800b0a0908)))))) != 0) {
                return 1;
            }
            v127 = v_fadd32x4(v126, v127);
            v140 = v_fadd32x4(v137, v140);
            v186 = v110 + 4;
            v115 = (uint32_t)v115 + 2;
            *(uint128_t *)v128 = v127;
            *(uint128_t *)v141 = v140;
            *(uint128_t *)v90 = *(uint128_t *)v43;
            *(uint128_t *)v91 = *(uint128_t *)v45;
            if (v186 < v94) {
                v110 = v186;
            } else {
                v110 = v186;
                v49 = v144;
                break;
            }
        }
    }
    if (v94 == v93) {
        return 0;
    }
L_b43:
    if ((int32_t)v110 < (int32_t)v112) {
        *(v256_t *)(v1 + 640) = v256(0, 0, 0, 0);
        v187 = v1 + 672;
        *(v256_t *)v187 = v256(0, 0, 0, 0);
        *(uint32_u *)(v1 + 656) = 0xffffffff;
        *(uint64_u *)v187 = 0xffffffffffffffff;
        *(uint64_u *)(v1 + 688) = 0xffffffffffffffff;
        *(uint32_u *)(v1 + 696) = 0xffffffff;
        v188 = *(uint128_t *)(v1 + (((uint32_t)v93 & 3) << 4) + 640);
        v189 = (float)(int32_t)v110;
        v190 = v_shuffle32x4((uint128_t)as_u32(v189), (uint128_t)as_u32(v189), 0, 0, 0, 0);
        v191 = (uint128_t)as_u32(v189 + 4.0f);
        v192 = v_fmin_x86_32x4(v37, v_shuffle32x4(v191, v191, 0, 0, 0, 0));
        v193 = v188 & *(uint128_u *)v91;
        v194 = v188 & *(uint128_u *)v90;
        for (;;) {
            for (;;) {
                v193 = v_smin32x4(v_ftosi_rtz32x4(v140), v193);
                v194 = v_smax32x4(v_ftosi_rtz32x4(v127), v194);
                *(uint128_t *)v90 = v194;
                *(uint128_t *)v91 = v193;
                if (v97 < *(int8_t *)v33) {
                    v195 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v97 << 5) + 76);
                    v196 = v_fcmp_olt32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v192);
                    v197 = v97 + (v196 != 0);
                    v97 = v197;
                    *(uint8_t *)v30 = v197;
                    if (v196 != 0) {
                        v112 = (v112 & 0xffffffffffffff00) | 1;
                        v198 = v1 + ((uint64_t)(uint32_t)v197 << 5);
                        v199 = *(uint128_t *)(v198 + 64);
                        v125 = *(uint128_t *)(v198 + 80);
                        v200 = v_fsub32x4(v199, v190);
                        v201 = v_fsub32x4(v_shuffle32x4(v199, v199, 2, 3, 7, 7), v199);
                        v202 = v_shuffle32x4(v201, v201, 1, 1, 5, 5);
                        v203 = rcpps(v202);
                        v204 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v201) * as_f32((uint32_t)v_shuffle32x4(v200, v200, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v203, v202, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v203), as_f32((uint32_t)v203)), as_f32((uint32_t)v199)));
                        v127 = v_fadd32x4(v_fmuladd32x4(v125, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v125, 0)), v_shuffle32x4(v204, v204, 0, 0, 0, 0));
                        *(uint128_t *)v128 = v127;
                        *(uint128_t *)v129 = v_fmul32x4(v125, u128(0x4080000040800000, 0x4080000040800000));
                        if ((int8_t)v29 >= 1) goto L_b54;
                        *(uint8_t *)v31 = v29;
                        goto L_b50;
                    }
                } else {
                    *(uint8_t *)v30 = v97;
                }
                if ((int8_t)v29 <= 0) {
                    v112 = 0;
                    *(uint8_t *)v31 = v29;
                    goto L_b50;
                }
                v112 = 0;
            L_b54:
                v205 = *(uint32_u *)(v12 + ((uint32_t)v29 << 5) + 12);
                v206 = v_fcmp_olt32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v192);
                v207 = v29 - (v206 != 0);
                v29 = v207;
                *(uint8_t *)v31 = v207;
                if (v206 != 0) break;
            L_b50:
                if ((uint8_t)v112 == 0) {
                    v208 = v_eq32x4(v125, v125);
                    v149 = (uint32_t)v115;
                    v209 = v_smax32x4(v_sub32x4(v193, v194), 0);
                    v210 = v_shuffle64x2((uint128_t)v49, (uint128_t)v49, 0, 0);
                    if ((v_shuffle64x2((uint128_t)*(uint64_u *)(a3 + ((uint64_t)((uint32_t)v115 + 1) << 3)), (uint128_t)*(uint64_u *)(a3 + (v149 << 3)), 0, 2) & (v_shl64x2(v_shlv64x2(v_shlv64x2(v208, pshufb(v209, u128(0x8080808007060504, 0x808080800f0e0d0c))) ^ v208, pshufb(v194, u128(0x8080808007060504, 0x808080800f0e0d0c))) & v210, 32) | (v_shlv64x2(v_shlv64x2(v208, pshufb(v209, u128(0x8080808003020100, 0x808080800b0a0908))) ^ v208, pshufb(v194, u128(0x8080808003020100, 0x808080800b0a0908))) & v210))) != 0) {
                        return 1;
                    }
                    return 0;
                }
            }
            v211 = v12 + ((uint32_t)v207 << 5);
            v212 = *(uint128_t *)v211;
            v213 = *(uint128_t *)(v211 + 16);
            v214 = v_fsub32x4(v212, v190);
            v215 = v_fsub32x4(v_shuffle32x4(v212, v212, 2, 3, 7, 7), v212);
            v216 = v_shuffle32x4(v215, v215, 1, 1, 5, 5);
            v217 = rcpps(v216);
            v218 = f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v217, v216, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v217), as_f32((uint32_t)v217)), as_f32((uint32_t)v215) * as_f32((uint32_t)v_shuffle32x4(v214, v214, 1, 1, 3, 3)), as_f32((uint32_t)v212));
            *(uint128_t *)v138 = v_fmul32x4(v213, u128(0x4080000040800000, 0x4080000040800000));
            v140 = v_fadd32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v213, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v213, 0))), v_shuffle32x4((uint128_t)as_u32(v218), (uint128_t)as_u32(v218), 0, 0, 0, 0));
            *(uint128_t *)v141 = v140;
            v125 = insert128(v215, as_u32(v218), 0, 32);
        }
    }
    return 0;
}

void sub_144f33d50(struct s_144f33d50_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v158, v237;
    void *v2, *v13, *v81, *v82, *v93, *v160, *v161, *v172, *v239;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66,
        v67, v68, v70, v71, v72, v73, v74, v75, v76, v77, v80, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v132, v134, v135, v136, v137, v138, v139, v140, v141, v142, v144, v145, v146,
        v147, v149, v151, v152, v153, v154, v155, v157, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v207, v208, v209, v211, v213, v214, v215, v216, v217, v218, v219, v220, v221, v223, v224,
        v225, v226, v228, v230, v231, v232, v233, v234, v236;
    v256_t v32, v33, v34, v63, v78, v79, v112, v113, v114, v143, v156, v191, v192, v193, v222, v235;
    int8_t v51, v131, v210;
    int32_t v53, v133, v212;
    uint64_t v69;
    uint32_t v148, v150, v159, v227, v229, v238;

    v1 = a1->f0xa2_8;
    if (v1 != 32) {
        if (v1 != 16) {
            if (v1 != 64) {
                return;
            }
            v2 = a2 + 16;
            v3 = *(uint128_t *)v2;
            v4 = *(uint128_t *)a2;
            v5 = *(uint128_t *)(a2 + 32);
            v6 = a1->f0x98_32;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = *(uint128_t *)(a2 + 96);
            v9 = a1->f0x88_32;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = *(uint128_t *)(a2 + 64);
            v12 = v_fmuladd32x4(v_fneg32x4(v5), v_fadd32x4(v10, v_fcmp_olt32x4(v5, 0) & v7), v_fneg32x4(*(uint128_u *)(a2 + 48)));
            v13 = a2 + 80;
            v14 = *(uint128_t *)v13;
            v15 = v_fmuladd32x4(v4, v4, v_fmul32x4(v3, v3));
            v16 = v_fmuladd32x4(v_fneg32x4(v8), v_fadd32x4(v10, v_fcmp_olt32x4(v8, 0) & v7), v_fneg32x4(*(uint128_u *)(a2 + 112)));
            v17 = rcpps(v15);
            v18 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
            v19 = v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v15, u128(0x358637bd358637bd, 0x358637bd358637bd)));
            v20 = v_fmuladd32x4(v11, v11, v_fmul32x4(v14, v14));
            v21 = rcpps(v20);
            v22 = a1->f0x84_32;
            v23 = v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v20, u128(0x358637bd358637bd, 0x358637bd358637bd)));
            v24 = a1->f0x80_32;
            v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21);
            v26 = ~v23;
            v27 = v26 & v14;
            v28 = v_fneg32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0));
            v29 = v_fneg32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0));
            v30 = a1->f0xa4_32;
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = *(v256_u *)((void *)a1 + 96);
            v33 = *(v256_u *)((void *)a1 + 32);
            v34 = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)a3 = *(v256_u *)a1;
            *(v256_u *)(a3 + 96) = v32;
            v35 = ~v19;
            v36 = v35 & v_fmul32x4(v_fmuladd32x4(v18, v_fmul32x4(v12, v4), v29), v31);
            v37 = v35 & v3;
            v38 = v26 & v_fmul32x4(v_fmuladd32x4(v25, v_fmul32x4(v16, v11), v29), v31);
            *(v256_u *)(a3 + 32) = v33;
            *(v256_u *)(a3 + 64) = v34;
            v39 = v35 & v_fmul32x4(v_fmuladd32x4(v18, v_fmul32x4(v12, v3), v28), v31);
            v40 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v41 = v_select32x4(v19, u128(0x3f8000003f800000, 0x3f8000003f800000), v40);
            v42 = v19 | v_fcmp_olt32x4(v4, v40);
            v43 = v35 & v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
            v44 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
            v45 = v26 & v_fmul32x4(v_fmuladd32x4(v25, v_fmul32x4(v14, v16), v28), v31);
            v46 = v_select32x4(v23, u128(0x3f8000003f800000, 0x3f8000003f800000), v44);
            v47 = v23 | v_fcmp_olt32x4(v11, v44);
            v48 = v26 & v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
            if ((v48 | v43) != 0) {
                v49 = (uint128_t)as_u32((float)(int32_t)(int8_t)a1->f0xa0_8);
                v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                v46 = v_select32x4(v48, u128(0x3f8000003f800000, 0x3f8000003f800000), v46);
                v45 = v_select32x4(v48, v_fround_rdn32x4(v45), v45);
                v27 = v_select32x4(v48, v50, v27);
                v38 = ~v48 & v38;
                v47 = v_select32x4(v48, v_fcmp_ole32x4(0, *(uint128_u *)v13), v47);
                v41 = v_select32x4(v43, u128(0x3f8000003f800000, 0x3f8000003f800000), v41);
                v39 = v_select32x4(v43, v_fround_rdn32x4(v39), v39);
                v37 = v_select32x4(v43, v50, v37);
                v36 = ~v43 & v36;
                v42 = v_select32x4(v43, v_fcmp_ole32x4(0, *(uint128_u *)v2), v42);
            }
            v51 = a1->f0xa1_8;
            if (v51 >= 1) {
                v52 = rcpps(v46);
                v53 = (int8_t)a1->f0xa0_8;
                v54 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52);
                v55 = v_fmul32x4(v27, v54);
                v56 = rcpps(v41);
                v57 = v_fadd32x4(v55 & v_select32x4(v47, v_fcmp_olt32x4(v55, 0), v_fcmp_olt32x4(0, v55)), v_fmuladd32x4(v_fneg32x4(v27), v_fmul32x4(v45, v54), v38));
                v58 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56);
                v59 = v_fmul32x4(v58, v37);
                v60 = v_fadd32x4(v59 & v_select32x4(v42, v_fcmp_olt32x4(v59, 0), v_fcmp_olt32x4(0, v59)), v_fmuladd32x4(v_fneg32x4(v37), v_fmul32x4(v58, v39), v36));
                v61 = (uint128_t)as_u32((float)v53);
                v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                v63 = v_eq32x8(zext256_128(v60), zext256_128(v60));
                v64 = v_shuffle32x4((uint128_t)(uint32_t)v53, (uint128_t)(uint32_t)v53, 0, 0, 0, 0);
                v65 = v_select32x4(v42, v62, v_fadd32x4(v60, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v66 = v60 & v42;
                v67 = v_select32x4(v47, v62, v_fadd32x4(v57, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v68 = v47 & v57;
                v69 = 0;
                do {
                    v70 = v_smax32x4(v_ftosi_rtz32x4(v66), 0);
                    v71 = v_smin32x4(v64, v_ftosi_rtz32x4(v65));
                    v72 = v_smin32x4(v64, v_ftosi_rtz32x4(v67));
                    v73 = v_sgt32x4(v71, v70) & v_sub32x4(v71, v70);
                    v74 = v_shuffle32x4(v73, v73, 1, 0, 2, 3);
                    v75 = v_smax32x4(v_ftosi_rtz32x4(v68), 0);
                    v76 = v_sub32x4(v72, v75) & v_sgt32x4(v72, v75);
                    v77 = v_shuffle32x4(v76, v76, 1, 0, 2, 3);
                    v78 = v_eq32x8(concat256_128(v77, v74), v256(0x4000000040, 0x4000000040, 0x4000000040, 0x4000000040));
                    v79 = and256(or256(v_shlv64x4(xor256(v_shlv64x4(v63, v_zext32to64x4(v74)), v63), v_zext32to64x4(v_shuffle32x4(v70, v70, 1, 0, 2, 3))), v_sext32to64x4(trunc128_256(v78))), or256(v_sext32to64x4(extract128_256(v78, 128)), v_shlv64x4(xor256(v63, v_shlv64x4(v63, v_zext32to64x4(v77))), v_zext32to64x4(v_shuffle32x4(v75, v75, 1, 0, 2, 3)))));
                    v80 = trunc128_256(v79) & extract128_256(v79, 128);
                    v81 = a3 + (v69 << 3);
                    *(uint64_u *)v81 = *(uint64_u *)v81 & ((uint64_t)v80 & (uint64_t)v_shuffle32x4(v80, v80, 2, 3, 2, 3));
                    v69 = v69 + 1;
                    v65 = v_fadd32x4(v65, ~v42 & v59);
                    v66 = v_fadd32x4(v59 & v42, v66);
                    v67 = v_fadd32x4(v67, ~v47 & v55);
                    v68 = v_fadd32x4(v55 & v47, v68);
                } while ((uint64_t)v51 != v69);
            }
        } else {
            v82 = a2 + 16;
            v83 = *(uint128_t *)v82;
            v84 = *(uint128_t *)a2;
            v85 = *(uint128_t *)(a2 + 32);
            v86 = a1->f0x98_32;
            v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
            v88 = *(uint128_t *)(a2 + 96);
            v89 = a1->f0x88_32;
            v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
            v91 = *(uint128_t *)(a2 + 64);
            v92 = v_fmuladd32x4(v_fneg32x4(v85), v_fadd32x4(v90, v_fcmp_olt32x4(v85, 0) & v87), v_fneg32x4(*(uint128_u *)(a2 + 48)));
            v93 = a2 + 80;
            v94 = *(uint128_t *)v93;
            v95 = v_fmuladd32x4(v84, v84, v_fmul32x4(v83, v83));
            v96 = v_fmuladd32x4(v_fneg32x4(v88), v_fadd32x4(v90, v_fcmp_olt32x4(v88, 0) & v87), v_fneg32x4(*(uint128_u *)(a2 + 112)));
            v97 = rcpps(v95);
            v98 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97);
            v99 = v_fcmp_ole32x4(v_fadd32x4(v95, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v95, u128(0x358637bd358637bd, 0x358637bd358637bd)));
            v100 = v_fmuladd32x4(v91, v91, v_fmul32x4(v94, v94));
            v101 = rcpps(v100);
            v102 = a1->f0x84_32;
            v103 = v_fcmp_ole32x4(v_fadd32x4(v100, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v100, u128(0x358637bd358637bd, 0x358637bd358637bd)));
            v104 = a1->f0x80_32;
            v105 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101);
            v106 = ~v103;
            v107 = v106 & v94;
            v108 = v_fneg32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0));
            v109 = v_fneg32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0));
            v110 = a1->f0xa4_32;
            v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
            v112 = *(v256_u *)((void *)a1 + 96);
            v113 = *(v256_u *)((void *)a1 + 64);
            v114 = *(v256_u *)((void *)a1 + 32);
            *(v256_u *)a3 = *(v256_u *)a1;
            v115 = ~v99;
            v116 = v115 & v_fmul32x4(v_fmuladd32x4(v98, v_fmul32x4(v92, v83), v108), v111);
            v117 = v115 & v_fmul32x4(v_fmuladd32x4(v98, v_fmul32x4(v92, v84), v109), v111);
            *(v256_u *)(a3 + 96) = v112;
            *(v256_u *)(a3 + 64) = v113;
            v118 = v115 & v83;
            *(v256_u *)(a3 + 32) = v114;
            v119 = v84 ^ u128(0x8000000080000000, 0x8000000080000000);
            v120 = v_select32x4(v99, u128(0x3f8000003f800000, 0x3f8000003f800000), v119);
            v121 = v99 | v_fcmp_olt32x4(v84, v119);
            v122 = v115 & v_fcmp_olt32x4(v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
            v123 = v91 ^ u128(0x8000000080000000, 0x8000000080000000);
            v124 = v106 & v_fmul32x4(v_fmuladd32x4(v105, v_fmul32x4(v96, v91), v109), v111);
            v125 = v106 & v_fmul32x4(v_fmuladd32x4(v105, v_fmul32x4(v94, v96), v108), v111);
            v126 = v_select32x4(v103, u128(0x3f8000003f800000, 0x3f8000003f800000), v123);
            v127 = v103 | v_fcmp_olt32x4(v91, v123);
            v128 = v106 & v_fcmp_olt32x4(v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
            if ((v128 | v122) != 0) {
                v129 = (uint128_t)as_u32((float)(int32_t)(int8_t)a1->f0xa0_8);
                v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
                v126 = v_select32x4(v128, u128(0x3f8000003f800000, 0x3f8000003f800000), v126);
                v125 = v_select32x4(v128, v_fround_rdn32x4(v125), v125);
                v107 = v_select32x4(v128, v130, v107);
                v124 = ~v128 & v124;
                v127 = v_select32x4(v128, v_fcmp_ole32x4(0, *(uint128_u *)v93), v127);
                v120 = v_select32x4(v122, u128(0x3f8000003f800000, 0x3f8000003f800000), v120);
                v116 = v_select32x4(v122, v_fround_rdn32x4(v116), v116);
                v118 = v_select32x4(v122, v130, v118);
                v117 = ~v122 & v117;
                v121 = v_select32x4(v122, v_fcmp_ole32x4(0, *(uint128_u *)v82), v121);
            }
            v131 = a1->f0xa1_8;
            if (v131 >= 1) {
                v132 = rcpps(v126);
                v133 = (int8_t)a1->f0xa0_8;
                v134 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v132, v126, u128(0xbf800000bf800000, 0xbf800000bf800000))), v132, v132);
                v135 = v_fmul32x4(v107, v134);
                v136 = rcpps(v120);
                v137 = v_fadd32x4(v135 & v_select32x4(v127, v_fcmp_olt32x4(v135, 0), v_fcmp_olt32x4(0, v135)), v_fmuladd32x4(v_fneg32x4(v107), v_fmul32x4(v125, v134), v124));
                v138 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v136, v120, u128(0xbf800000bf800000, 0xbf800000bf800000))), v136, v136);
                v139 = v_fmul32x4(v138, v118);
                v140 = v_fadd32x4(v139 & v_select32x4(v121, v_fcmp_olt32x4(v139, 0), v_fcmp_olt32x4(0, v139)), v_fmuladd32x4(v_fneg32x4(v118), v_fmul32x4(v138, v116), v117));
                v141 = (uint128_t)as_u32((float)v133);
                v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
                v143 = v_eq32x8(zext256_128(v142), zext256_128(v142));
                v144 = v_shuffle32x4((uint128_t)(uint32_t)v133, (uint128_t)(uint32_t)v133, 0, 0, 0, 0);
                v145 = v140 & v121;
                v146 = v_select32x4(v121, v142, v_fadd32x4(v140, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v147 = v_select32x4(v127, v142, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v137));
                v148 = 0;
                v149 = v127 & v137;
                v150 = 0;
                do {
                    v151 = v_smax32x4(v_ftosi_rtz32x4(v145), 0);
                    v152 = v_smin32x4(v144, v_ftosi_rtz32x4(v146));
                    v153 = v_smin32x4(v144, v_ftosi_rtz32x4(v147));
                    v154 = v_smax32x4(v_ftosi_rtz32x4(v149), 0);
                    v155 = v_sgt32x4(v153, v154) & v_sub32x4(v153, v154);
                    v156 = and256(v_shlv64x4(xor256(v_shlv64x4(v143, v_zext32to64x4(v_sgt32x4(v152, v151) & v_sub32x4(v152, v151))), v143), v_zext32to64x4(v151)), v_shlv64x4(xor256(v_shlv64x4(v143, v_zext32to64x4(v_shuffle32x4(v155, v155, 1, 0, 2, 3))), v143), v_zext32to64x4(v_shuffle32x4(v154, v154, 1, 0, 2, 3))));
                    v157 = trunc128_256(v156) & extract128_256(v156, 128);
                    v158 = (uint8_t)v148 & 0x30;
                    v159 = v150 + 1;
                    v160 = a3 + ((uint64_t)(v150 >> 2) << 3);
                    *(uint64_u *)v160 = *(uint64_u *)v160 & (~shl64(0xffff, v158) | shl64((uint64_t)v157 & (uint64_t)v_shuffle32x4(v157, v157, 2, 3, 2, 3), v158));
                    v145 = v_fadd32x4(v139 & v121, v145);
                    v146 = v_fadd32x4(v146, ~v121 & v139);
                    v147 = v_fadd32x4(v147, ~v127 & v135);
                    v148 = v148 + 16;
                    v149 = v_fadd32x4(v135 & v127, v149);
                    v150 = v159;
                } while ((uint32_t)v131 != v150);
            }
        }
    } else {
        v161 = a2 + 16;
        v162 = *(uint128_t *)v161;
        v163 = *(uint128_t *)a2;
        v164 = *(uint128_t *)(a2 + 32);
        v165 = a1->f0x98_32;
        v166 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
        v167 = *(uint128_t *)(a2 + 96);
        v168 = a1->f0x88_32;
        v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
        v170 = *(uint128_t *)(a2 + 64);
        v171 = v_fmuladd32x4(v_fneg32x4(v164), v_fadd32x4(v169, v_fcmp_olt32x4(v164, 0) & v166), v_fneg32x4(*(uint128_u *)(a2 + 48)));
        v172 = a2 + 80;
        v173 = *(uint128_t *)v172;
        v174 = v_fmuladd32x4(v163, v163, v_fmul32x4(v162, v162));
        v175 = v_fmuladd32x4(v_fneg32x4(v167), v_fadd32x4(v169, v_fcmp_olt32x4(v167, 0) & v166), v_fneg32x4(*(uint128_u *)(a2 + 112)));
        v176 = rcpps(v174);
        v177 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v174, v176, u128(0xbf800000bf800000, 0xbf800000bf800000))), v176, v176);
        v178 = v_fcmp_ole32x4(v_fadd32x4(v174, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v174, u128(0x358637bd358637bd, 0x358637bd358637bd)));
        v179 = v_fmuladd32x4(v170, v170, v_fmul32x4(v173, v173));
        v180 = rcpps(v179);
        v181 = a1->f0x84_32;
        v182 = v_fcmp_ole32x4(v_fadd32x4(v179, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v179, u128(0x358637bd358637bd, 0x358637bd358637bd)));
        v183 = a1->f0x80_32;
        v184 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v179, v180, u128(0xbf800000bf800000, 0xbf800000bf800000))), v180, v180);
        v185 = ~v182;
        v186 = v185 & v173;
        v187 = v_fneg32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0));
        v188 = v_fneg32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0));
        v189 = a1->f0xa4_32;
        v190 = v_shuffle32x4(v189, v189, 0, 0, 0, 0);
        v191 = *(v256_u *)((void *)a1 + 96);
        v192 = *(v256_u *)((void *)a1 + 64);
        v193 = *(v256_u *)((void *)a1 + 32);
        *(v256_u *)a3 = *(v256_u *)a1;
        v194 = ~v178;
        v195 = v194 & v_fmul32x4(v_fmuladd32x4(v177, v_fmul32x4(v171, v162), v187), v190);
        v196 = v194 & v_fmul32x4(v_fmuladd32x4(v177, v_fmul32x4(v171, v163), v188), v190);
        *(v256_u *)(a3 + 96) = v191;
        *(v256_u *)(a3 + 64) = v192;
        v197 = v194 & v162;
        *(v256_u *)(a3 + 32) = v193;
        v198 = v163 ^ u128(0x8000000080000000, 0x8000000080000000);
        v199 = v_select32x4(v178, u128(0x3f8000003f800000, 0x3f8000003f800000), v198);
        v200 = v178 | v_fcmp_olt32x4(v163, v198);
        v201 = v194 & v_fcmp_olt32x4(v163 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
        v202 = v170 ^ u128(0x8000000080000000, 0x8000000080000000);
        v203 = v185 & v_fmul32x4(v_fmuladd32x4(v184, v_fmul32x4(v175, v170), v188), v190);
        v204 = v185 & v_fmul32x4(v_fmuladd32x4(v184, v_fmul32x4(v173, v175), v187), v190);
        v205 = v_select32x4(v182, u128(0x3f8000003f800000, 0x3f8000003f800000), v202);
        v206 = v182 | v_fcmp_olt32x4(v170, v202);
        v207 = v185 & v_fcmp_olt32x4(v170 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
        if ((v207 | v201) != 0) {
            v208 = (uint128_t)as_u32((float)(int32_t)(int8_t)a1->f0xa0_8);
            v209 = v_shuffle32x4(v208, v208, 0, 0, 0, 0);
            v205 = v_select32x4(v207, u128(0x3f8000003f800000, 0x3f8000003f800000), v205);
            v204 = v_select32x4(v207, v_fround_rdn32x4(v204), v204);
            v186 = v_select32x4(v207, v209, v186);
            v203 = ~v207 & v203;
            v206 = v_select32x4(v207, v_fcmp_ole32x4(0, *(uint128_u *)v172), v206);
            v199 = v_select32x4(v201, u128(0x3f8000003f800000, 0x3f8000003f800000), v199);
            v195 = v_select32x4(v201, v_fround_rdn32x4(v195), v195);
            v197 = v_select32x4(v201, v209, v197);
            v196 = ~v201 & v196;
            v200 = v_select32x4(v201, v_fcmp_ole32x4(0, *(uint128_u *)v161), v200);
        }
        v210 = a1->f0xa1_8;
        if (v210 >= 1) {
            v211 = rcpps(v205);
            v212 = (int8_t)a1->f0xa0_8;
            v213 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v211, v205, u128(0xbf800000bf800000, 0xbf800000bf800000))), v211, v211);
            v214 = v_fmul32x4(v186, v213);
            v215 = rcpps(v199);
            v216 = v_fadd32x4(v214 & v_select32x4(v206, v_fcmp_olt32x4(v214, 0), v_fcmp_olt32x4(0, v214)), v_fmuladd32x4(v_fneg32x4(v186), v_fmul32x4(v204, v213), v203));
            v217 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v215, v199, u128(0xbf800000bf800000, 0xbf800000bf800000))), v215, v215);
            v218 = v_fmul32x4(v217, v197);
            v219 = v_fadd32x4(v218 & v_select32x4(v200, v_fcmp_olt32x4(v218, 0), v_fcmp_olt32x4(0, v218)), v_fmuladd32x4(v_fneg32x4(v197), v_fmul32x4(v217, v195), v196));
            v220 = (uint128_t)as_u32((float)v212);
            v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
            v222 = v_eq32x8(zext256_128(v221), zext256_128(v221));
            v223 = v_shuffle32x4((uint128_t)(uint32_t)v212, (uint128_t)(uint32_t)v212, 0, 0, 0, 0);
            v224 = v219 & v200;
            v225 = v_select32x4(v200, v221, v_fadd32x4(v219, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v226 = v_select32x4(v206, v221, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v216));
            v227 = 0;
            v228 = v206 & v216;
            v229 = 0;
            do {
                v230 = v_smax32x4(v_ftosi_rtz32x4(v224), 0);
                v231 = v_smin32x4(v223, v_ftosi_rtz32x4(v225));
                v232 = v_smin32x4(v223, v_ftosi_rtz32x4(v226));
                v233 = v_smax32x4(v_ftosi_rtz32x4(v228), 0);
                v234 = v_sgt32x4(v232, v233) & v_sub32x4(v232, v233);
                v235 = and256(v_shlv64x4(xor256(v_shlv64x4(v222, v_zext32to64x4(v_sgt32x4(v231, v230) & v_sub32x4(v231, v230))), v222), v_zext32to64x4(v230)), v_shlv64x4(xor256(v_shlv64x4(v222, v_zext32to64x4(v_shuffle32x4(v234, v234, 1, 0, 2, 3))), v222), v_zext32to64x4(v_shuffle32x4(v233, v233, 1, 0, 2, 3))));
                v236 = trunc128_256(v235) & extract128_256(v235, 128);
                v237 = (uint8_t)v227 & 0x20;
                v238 = v229 + 1;
                v239 = a3 + ((uint64_t)(v229 >> 1) << 3);
                *(uint64_u *)v239 = *(uint64_u *)v239 & (~shl64(0xffffffff, v237) | shl64((uint64_t)v236 & (uint64_t)v_shuffle32x4(v236, v236, 2, 3, 2, 3), v237));
                v224 = v_fadd32x4(v218 & v200, v224);
                v225 = v_fadd32x4(v225, ~v200 & v218);
                v226 = v_fadd32x4(v226, ~v206 & v214);
                v227 = v227 + 32;
                v228 = v_fadd32x4(v214 & v206, v228);
                v229 = v238;
            } while ((uint32_t)v210 != v229);
        }
    }
    return;
}

int8_t sub_144f34a80(struct s_144f34a80_0 *a1, struct s_144f34a80_1 *a2, void *a3)
{
    uint64_t v1, v11, v12, v13, v15, v16, v20, v22, v23, v27, v31, v32, v33, v34, v42, v43, v44, v46,
        v50, v51, v92, v93, v96, v101, v105, v106, v107, v111, v113, v119, v129, v130, v131, v139, v142,
        v145, v146, v152, v165, v166, v179, v180, v191, v201, v202, v214, v215;
    uint128_t v2, v3, v4, v5, v6, v18, v19, v25, v26, v35, v36, v37, v38, v39, v45, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v73, v74, v75, v76, v77, v79,
        v80, v81, v82, v84, v85, v86, v87, v100, v108, v109, v114, v115, v117, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v132, v133, v134, v135, v136, v137, v138, v140, v141, v150, v151,
        v157, v158, v159, v160, v161, v162, v167, v168, v170, v171, v172, v173, v174, v175, v176, v178,
        v181, v182, v183, v184, v185, v186, v187, v192, v193, v194, v195, v196, v197, v198, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v213, v216, v217, v218, v219, v220, v221, v222;
    uint32_t v7, v8, v28, v30, v47, v48, v71, v103, v112, v118, v143, v144, v154, v156;
    int32_t v9, v14, v21, v40, v41, v49, v66, v70, v72, v78, v83, v88, v89, v90, v91, v95, v97, v98, v99,
        v147, v148, v149, v153, v188, v189;
    int8_t v10, v104, v164, v199;
    void *v17, *v24;
    uint8_t v29, v94, v110, v116, v169, v177, v200, v212;
    float v102, v155, v190;
    bool v163;
    uint8_t local_378[656];

    v1 = (uint64_t)local_378 & 0xffffffffffffffc0;
    v2 = *(uint128_t *)&a1->f0x80_64;
    v3 = a1->f0x80_64;
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    v5 = a1->f0xa4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0xa8_32;
    v8 = *(uint128_u *)((void *)a1 + 136);
    v9 = (int8_t)a1->f0xa1_8;
    v10 = a1->f0xa0_8;
    v11 = v1 + 48;
    *(ptr_u *)v11 = a3;
    *(v256_t *)(v1 + 160) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 128) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 96) = v256(0, 0, 0, 0);
    v12 = v1 + 64;
    *(v256_t *)v12 = v256(0, 0, 0, 0);
    v13 = v1 + 208;
    *(v256_u *)v13 = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 304) = v256(0, 0, 0, 0);
    v14 = a2->f0x90_32;
    if (v14 < 1) {
        v15 = 0;
    } else {
        v16 = 0;
        v15 = 0;
        do {
            v17 = (void *)a2 + v16;
            v18 = *(uint128_t *)(v17 + 32);
            v19 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v17 + 16), v4), v6);
            v20 = v1 + ((uint64_t)(uint32_t)v15 << 5);
            *(uint128_t *)(v20 + 64) = v19;
            *(uint128_t *)(v20 + 80) = v18;
            v16 = v16 + 32;
            v15 = (uint32_t)v15 + ((v_fcmp_une32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v19, v19, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while ((uint64_t)((int64_t)v14 << 5) != v16);
    }
    *(uint32_u *)(v1 + 192) = v15;
    v21 = a2->f0x120_32;
    if (v21 < 1) {
        v22 = 0;
    } else {
        v23 = 0;
        v22 = 0;
        do {
            v24 = (void *)a2 + v23;
            v25 = *(uint128_t *)(v24 + 176);
            v26 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v24 + 160), v4), v6);
            v27 = v13 + ((uint64_t)(uint32_t)v22 << 5);
            *(uint128_t *)v27 = v26;
            *(uint128_t *)(v27 + 16) = v25;
            v23 = v23 + 32;
            v22 = (uint32_t)v22 + ((v_fcmp_une32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v26, v26, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while ((uint64_t)((int64_t)v21 << 5) != v23);
    }
    v28 = v22 - 1;
    v29 = v28;
    v30 = v15 - 1;
    *(uint32_u *)(v1 + 336) = v22;
    v31 = v1 + 368;
    *(uint8_t *)v31 = 0;
    v32 = v1 + 32;
    *(uint64_u *)v32 = (uint32_t)v9;
    v33 = v1 + 369;
    *(uint8_t *)v33 = v28;
    *(uint8_t *)(v1 + 370) = v30;
    v34 = v1 + 512;
    *(uint64_u *)v34 = 0xffffffffffffffff;
    v35 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v4), v6);
    v36 = v_ftosi_rtz32x4(v35);
    v37 = (uint128_t)as_u32((float)v9);
    v38 = v_fmin_x86_32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v37, v37, 0, 0, 0, 0));
    v39 = (uint32_t)v36;
    v40 = (uint32_t)(v36 >> 32);
    v41 = (uint32_t)(v36 >> 96);
    *(uint128_t *)(v1 + 352) = v38;
    v42 = v1 + 372;
    *(uint32_u *)v42 = (uint32_t)(v36 >> 32);
    v43 = v1 + 376;
    *(uint32_u *)v43 = (uint32_t)(v36 >> 96);
    v44 = v1 + 384;
    *(uint128_t *)v44 = v_smax32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), 0);
    v45 = (uint32_t)v_smin32x4(v_sub32x4(v_shuffle32x4(v36, v36, 2, 3, 2, 3), u128(0xffffffffffffffff, 0xffffffffffffffff)), (uint128_t)(uint32_t)v10);
    v46 = v1 + 400;
    *(uint128_t *)v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = a2->f0x1e0_32;
    v48 = a2->f0x180_32;
    v49 = v47 + v48;
    if ((v49 == 0) | ((v49 < 0) ^ add_overflow_s32(v47, v48)) || (int32_t)(a2->f0x2a0_32 + a2->f0x240_32) <= 0) {
        v50 = (uint32_t)v9;
        v51 = 0xffffffffffffffff;
    } else {
        v52 = *(uint128_t *)((void *)a2 + 320);
        v53 = *(uint128_t *)((void *)a2 + 336);
        v54 = *(uint128_t *)((void *)a2 + 304);
        v55 = *(uint128_t *)((void *)a2 + 352);
        v56 = v8;
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0);
        v59 = (uint32_t)v2;
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = *(uint128_t *)((void *)a2 + 448);
        v62 = *(uint128_t *)((void *)a2 + 432);
        v63 = *(uint128_t *)((void *)a2 + 400);
        v64 = v_select32x4(v_fcmp_ole32x4(v57, v53) & v_fcmp_ole32x4(v52, v58) & *(uint128_u *)((void *)a2 + 368), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v55, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v52, v57), v58), v52), v54), v_fmuladd32x4(v55, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v53, v57), v58), v52), v54)), v60), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
        v65 = v_fmin_x86_32x4(v64, v_shuffle32x4(v64, v64, 1, 0, 7, 6));
        v66 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v65), as_f32((uint32_t)v_shuffle64x2(v65, v65, 1, 2))));
        v67 = *(uint128_t *)((void *)a2 + 416);
        v68 = v_select32x4(v_fcmp_ole32x4(v57, v62) & v_fcmp_ole32x4(v67, v58) & *(uint128_u *)((void *)a2 + 464), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v61, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v67, v57), v58), v67), v63), v_fmuladd32x4(v61, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v62, v57), v58), v67), v63)), v60), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v69 = v_fmax_x86_32x4(v68, v_shuffle32x4(v68, v68, 1, 0, 7, 6));
        v70 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v69), as_f32((uint32_t)v_shuffle64x2(v69, v69, 1, 2)))) + 1;
        v71 = v66 == 255 ? 0 : ~(v66 >> 31) & v66;
        v72 = v10 < v70 ? (int32_t)v10 : v70;
        v51 = (((uint32_t)v72 ^ 0x40) | v71) == 0 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v72 - v71) & 0x3f)) << ((uint8_t)v71 & 0x3f);
        *(uint64_u *)v34 = v51;
        if (v51 == 0) {
            v50 = *(uint64_u *)v32;
            v51 = 0;
        } else {
            v73 = *(uint128_t *)((void *)a2 + 512);
            v74 = *(uint128_t *)((void *)a2 + 528);
            v75 = *(uint128_t *)((void *)a2 + 496);
            v76 = *(uint128_t *)((void *)a2 + 544);
            v77 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            v50 = *(uint64_u *)v32;
            v78 = v50 - 1;
            v79 = *(uint128_t *)((void *)a2 + 608);
            v80 = v_select32x4(v_fcmp_ole32x4(v57, v74) & v_fcmp_ole32x4(v73, v58) & *(uint128_u *)((void *)a2 + 560), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v76, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v73, v57), v58), v73), v75), v_fmuladd32x4(v76, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v74, v57), v58), v73), v75)), v77), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
            v81 = *(uint128_t *)((void *)a2 + 624);
            v82 = v_fmin_x86_32x4(v80, v_shuffle32x4(v80, v80, 1, 0, 7, 6));
            v83 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v82), as_f32((uint32_t)v_shuffle64x2(v82, v82, 1, 2))));
            v84 = *(uint128_t *)((void *)a2 + 592);
            v85 = *(uint128_t *)((void *)a2 + 640);
            v86 = v_select32x4(v_fcmp_ole32x4(v57, v81) & v_fcmp_ole32x4(v79, v58) & *(uint128_u *)((void *)a2 + 656), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v85, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v79, v57), v58), v79), v84), v_fmuladd32x4(v85, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v81, v57), v58), v79), v84)), v77), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v87 = v_fmax_x86_32x4(v86, v_shuffle32x4(v86, v86, 1, 0, 7, 6));
            v88 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v87), as_f32((uint32_t)v_shuffle64x2(v87, v87, 1, 2))));
            v89 = v78 < v88 ? v78 : v88;
            v90 = (int32_t)(uint32_t)(v36 >> 32) <= v83 ? (uint32_t)v83 : (uint32_t)(v36 >> 32);
            v91 = (int32_t)(uint32_t)(v36 >> 96) >= v89 ? (uint32_t)v89 : (uint32_t)(v36 >> 96);
            *(uint32_u *)v42 = v90;
            *(uint32_u *)v43 = v91;
            v40 = v90;
            v41 = v91;
        }
    }
    v92 = v1 + 416;
    *(uint128_t *)v92 = *(uint128_t *)v44;
    v93 = v1 + 432;
    *(uint128_t *)v93 = *(uint128_t *)v46;
    if ((uint32_t)v15 == 0) {
        v94 = 0;
    } else {
        v94 = (uint32_t)v22 != 0;
    }
    if (v94 == 0) {
        return 0;
    }
    if (v40 >= (int32_t)v50) {
        return 0;
    }
    if (v41 < 0 || v51 == 0) {
        return 0;
    }
    v95 = v41 + 1;
    v96 = v1 + 28;
    *(uint32_u *)v96 = v30;
    v97 = v95 >= (int32_t)v50 ? (uint32_t)v50 : (uint32_t)v95;
    v98 = (uint32_t)v97 & 0xfffffffc;
    if (v40 > -1) {
        v99 = (uint32_t)v40 & 0x7ffffffc;
        v100 = *(uint128_t *)(g_146208580 + (((uint32_t)v40 & 3) << 4));
        *(uint128_t *)v92 = v100 & *(uint128_u *)v92;
        *(uint128_t *)v93 = v100 & *(uint128_u *)v93;
        v101 = 0;
        v102 = (float)v99;
        v103 = v99;
        v104 = v30;
    } else {
        if ((int8_t)v30 < 1) {
            v101 = 0;
        } else {
            v105 = v12;
            v106 = 0xffffffffffffffff;
            for (;;) {
                v107 = v106 + 1;
                v108 = v_fcmp_olt32x4(*(uint128_t *)v105, 0);
                v109 = v_shuffle32x4(v108, v108, 3, 3, 7, 7);
                if (v109 == 0) break;
                if ((int64_t)(v106 + 2) < (int8_t)v30) {
                    v105 = v105 + 32;
                    v106 = v107;
                } else {
                    break;
                }
            }
            v110 = (uint8_t)v107 + (v109 != 0);
            *(uint8_t *)v31 = v110;
            v101 = (v107 & 0xffffffffffffff00) | v110;
        }
        if ((int8_t)v28 < 1) {
            v104 = *(uint32_u *)v96;
        } else {
            v104 = *(uint32_u *)v96;
            v111 = ((uint32_t)(uint8_t)v28 << 5) + v12 + 144;
            for (;;) {
                v112 = v22 - 1;
                v113 = v112;
                v114 = v_fcmp_olt32x4(*(uint128_t *)v111, 0);
                v115 = v_shuffle32x4(v114, v114, 3, 3, 7, 7);
                v116 = v115 != 0;
                *(uint8_t *)v33 = ~v116 + (uint8_t)v22;
                if (v115 == 0) break;
                if ((int8_t)((uint8_t)v22 - 2) > 0) {
                    v111 = v111 - 32;
                    v22 = v113;
                } else {
                    break;
                }
            }
            v29 = (uint8_t)v112 - v116;
        }
        v102 = 0.0f;
        v103 = 0;
        v50 = *(uint64_u *)v32;
    }
    v117 = v_shuffle32x4((uint128_t)as_u32(v102), (uint128_t)as_u32(v102), 0, 0, 0, 0);
    v118 = v103 >> 2;
    v119 = v1 + ((uint64_t)(uint32_t)(int8_t)v101 << 5);
    v120 = *(uint128_t *)(v119 + 64);
    v121 = *(uint128_t *)(v119 + 80);
    v122 = v_fsub32x4(v120, v117);
    v123 = v_fsub32x4(v_shuffle32x4(v120, v120, 2, 3, 7, 7), v120);
    v124 = v_shuffle32x4(v123, v123, 1, 1, 5, 5);
    v125 = rcpps(v124);
    v126 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v121);
    v127 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v123) * as_f32((uint32_t)v_shuffle32x4(v122, v122, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v125, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v125), as_f32((uint32_t)v125)), as_f32((uint32_t)v120)));
    v128 = v_fadd32x4(v_fmuladd32x4(v121, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v121, 0)), v_shuffle32x4(v127, v127, 0, 0, 0, 0));
    v129 = v1 + 464;
    *(uint128_t *)v129 = v128;
    v130 = v1 + 448;
    *(uint128_t *)v130 = v126;
    v131 = v13 + ((uint64_t)(uint32_t)(int8_t)v29 << 5);
    v132 = *(uint128_t *)v131;
    v133 = *(uint128_t *)(v131 + 16);
    v134 = v_fsub32x4(v132, v117);
    v135 = v_fsub32x4(v_shuffle32x4(v132, v132, 2, 3, 7, 7), v132);
    v136 = v_shuffle32x4(v135, v135, 1, 1, 5, 5);
    v137 = rcpps(v136);
    v138 = v_fmul32x4(v133, u128(0x4080000040800000, 0x4080000040800000));
    v139 = v1 + 480;
    *(uint128_t *)v139 = v138;
    v140 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v137, v136, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v137), as_f32((uint32_t)v137)), as_f32((uint32_t)v135) * as_f32((uint32_t)v_shuffle32x4(v134, v134, 1, 1, 3, 3)), as_f32((uint32_t)v132)));
    v141 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v133, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v133, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v140, v140, 0, 0, 0, 0));
    v142 = v1 + 496;
    *(uint128_t *)v142 = v141;
    if ((int32_t)v103 >= v98) {
        v143 = v98;
    } else {
        v144 = v50 - 1;
        v145 = v1 + 44;
        *(uint32_u *)v145 = v98;
        v146 = v1 + 60;
        *(uint32_u *)v146 = v144;
        v147 = v144;
        do {
            v148 = f32_to_i32_trunc(f32_min_x86(*(float_u *)(v1 + ((uint64_t)(uint32_t)(int8_t)v101 << 5) + 76), *(float_u *)(v13 + ((uint64_t)(uint32_t)(int8_t)v29 << 5) + 12)));
            v149 = (uint32_t)(v147 < v148 ? v147 : v148) & 0xfffffffc;
            if ((int32_t)v103 < v149) {
                for (;;) {
                    v150 = v_smax32x4(v_ftosi_rtz32x4(v128), *(uint128_u *)v92);
                    v151 = v_smax32x4(v_sub32x4(v_smin32x4(v_ftosi_rtz32x4(v141), *(uint128_u *)v93), v150), 0);
                    v152 = ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v151 >> 96) & 0x3f)) << ((uint8_t)(v150 >> 96) & 0x3f)) & (uint32_t)v51) << 48) | ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v151 >> 64) & 0x3f)) << ((uint8_t)(v150 >> 64) & 0x3f)) & (uint32_t)v51) << 32) | ((((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v151 >> 32) & 0x3f)) << ((uint8_t)(v150 >> 32) & 0x3f)) & v51) << 16) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v151 & 0x3f)) << ((uint8_t)v150 & 0x3f)) & v51));
                    if ((*(uint64_u *)(*(uint64_u *)v11 + ((uint64_t)v118 << 3)) & v152) != 0) {
                        return 1;
                    }
                    v128 = v_fadd32x4(v126, v128);
                    v141 = v_fadd32x4(v138, v141);
                    v153 = v103 + 4;
                    v118 = v118 + 1;
                    *(uint128_t *)v129 = v128;
                    *(uint128_t *)v142 = v141;
                    *(uint128_t *)v92 = *(uint128_t *)v44;
                    *(uint128_t *)v93 = *(uint128_t *)v46;
                    if (v153 < v149) {
                        v103 = v153;
                    } else {
                        v103 = v153;
                        break;
                    }
                }
            }
            v154 = *(uint32_u *)v145;
            if (v103 == v154) {
                v143 = v154;
                v103 = v154;
                v50 = *(uint64_u *)v32;
                v104 = *(uint32_u *)v96;
                goto L_b50;
            }
            v155 = (float)(int32_t)v103;
            v156 = *(uint32_u *)v96;
            v157 = v_shuffle32x4((uint128_t)as_u32(v155), (uint128_t)as_u32(v155), 0, 0, 0, 0);
            v158 = (uint128_t)as_u32(v155 + 4.0f);
            v159 = v_fmin_x86_32x4(v38, v_shuffle32x4(v158, v158, 0, 0, 0, 0));
            v160 = *(uint128_t *)v93;
            v161 = *(uint128_t *)v92;
            for (;;) {
                for (;;) {
                    v160 = v_smin32x4(v_ftosi_rtz32x4(v141), v160);
                    v161 = v_smax32x4(v_ftosi_rtz32x4(v128), v161);
                    *(uint128_t *)v92 = v161;
                    *(uint128_t *)v93 = v160;
                    if ((int8_t)v101 >= (int8_t)v156) {
                        *(uint8_t *)v31 = v101;
                    } else {
                        v162 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)(int8_t)v101 << 5) + 76);
                        v163 = v_fcmp_olt32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v159) != 0;
                        v164 = (uint8_t)v101 + v163;
                        v101 = (v101 & 0xffffffffffffff00) | (uint8_t)v164;
                        *(uint8_t *)v31 = v164;
                        if (v163) {
                            v165 = (uint64_t)(uint32_t)v164 << 5;
                            v166 = v1 + v165;
                            v167 = *(uint128_t *)(v166 + 64);
                            v168 = *(uint128_t *)(v166 + 80);
                            v169 = 1;
                            v170 = v_fsub32x4(v167, v157);
                            v171 = v_fsub32x4(v_shuffle32x4(v167, v167, 2, 3, 7, 7), v167);
                            v172 = v_shuffle32x4(v171, v171, 1, 1, 5, 5);
                            v173 = rcpps(v172);
                            v174 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v171) * as_f32((uint32_t)v_shuffle32x4(v170, v170, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v173, v172, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v173), as_f32((uint32_t)v173)), as_f32((uint32_t)v167)));
                            v128 = v_fadd32x4(v_fmuladd32x4(v168, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v168, 0)), v_shuffle32x4(v174, v174, 0, 0, 0, 0));
                            v126 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v168);
                            *(uint128_t *)v129 = v128;
                            *(uint128_t *)v130 = v126;
                            if ((int8_t)v29 >= 1) goto L_b41;
                            *(uint8_t *)v33 = v29;
                            goto L_b37;
                        }
                    }
                    if ((int8_t)v29 <= 0) {
                        v169 = 0;
                        *(uint8_t *)v33 = v29;
                        goto L_b37;
                    }
                    v169 = 0;
                L_b41:
                    v175 = *(uint32_u *)(v13 + ((uint32_t)v29 << 5) + 12);
                    v176 = v_fcmp_olt32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0), v159);
                    v177 = v29 - (v176 != 0);
                    v29 = v177;
                    *(uint8_t *)v33 = v177;
                    if (v176 != 0) break;
                L_b37:
                    if (v169 != 0) continue;
                    v178 = v_smax32x4(v_sub32x4(v160, v161), 0);
                    v179 = ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v178 >> 96) & 0x3f)) << ((uint8_t)(v161 >> 96) & 0x3f)) & (uint32_t)v51) << 48) | ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v178 >> 64) & 0x3f)) << ((uint8_t)(v161 >> 64) & 0x3f)) & (uint32_t)v51) << 32) | ((((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v178 >> 32) & 0x3f)) << ((uint8_t)(v161 >> 32) & 0x3f)) & v51) << 16) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v178 & 0x3f)) << ((uint8_t)v161 & 0x3f)) & v51));
                    if ((*(uint64_u *)(*(uint64_u *)v11 + ((uint64_t)v118 << 3)) & v179) == 0) goto break_144f353e3;
                    return 1;
                }
                v180 = v13 + ((uint32_t)v177 << 5);
                v181 = *(uint128_t *)v180;
                v182 = *(uint128_t *)(v180 + 16);
                v183 = v_fsub32x4(v181, v157);
                v184 = v_fsub32x4(v_shuffle32x4(v181, v181, 2, 3, 7, 7), v181);
                v185 = v_shuffle32x4(v184, v184, 1, 1, 5, 5);
                v186 = rcpps(v185);
                v138 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v182);
                *(uint128_t *)v139 = v138;
                v187 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v186, v185, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v186), as_f32((uint32_t)v186)), as_f32((uint32_t)v_shuffle32x4(v183, v183, 1, 1, 3, 3)) * as_f32((uint32_t)v184), as_f32((uint32_t)v181)));
                v141 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v182, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v182, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v187, v187, 0, 0, 0, 0));
                *(uint128_t *)v142 = v141;
            }
        break_144f353e3:
            v128 = v_fadd32x4(v128, v126);
            v141 = v_fadd32x4(v138, v141);
            v188 = *(uint32_u *)v145;
            v50 = *(uint64_u *)v32;
            v147 = *(uint32_u *)v146;
            v189 = v103 + 4;
            v118 = v118 + 1;
            *(uint128_t *)v129 = v128;
            *(uint128_t *)v142 = v141;
            *(uint128_t *)v92 = *(uint128_t *)v44;
            *(uint128_t *)v93 = *(uint128_t *)v46;
            v103 = v189;
        } while ((int32_t)v103 < v188);
        v143 = v188;
        v103 = v189;
        v104 = v156;
    }
L_b50:
    if (v143 == (uint32_t)v97) {
        return 0;
    }
    if ((int32_t)v103 >= (int32_t)v50) {
        return 0;
    }
    v190 = (float)(int32_t)v103;
    *(v256_t *)(v1 + 576) = v256(0, 0, 0, 0);
    v191 = v1 + 608;
    *(v256_t *)v191 = v256(0, 0, 0, 0);
    *(uint32_u *)(v1 + 592) = 0xffffffff;
    *(uint64_u *)v191 = 0xffffffffffffffff;
    *(uint64_u *)(v1 + 624) = 0xffffffffffffffff;
    *(uint32_u *)(v1 + 632) = 0xffffffff;
    v192 = *(uint128_t *)(v1 + (((uint32_t)v97 & 3) << 4) + 576);
    v193 = (uint128_t)as_u32(v190 + 4.0f);
    v194 = v_fmin_x86_32x4(v38, v_shuffle32x4(v193, v193, 0, 0, 0, 0));
    v195 = v192 & *(uint128_u *)v93;
    v196 = v192 & *(uint128_u *)v92;
    for (;;) {
        for (;;) {
            v195 = v_smin32x4(v_ftosi_rtz32x4(v141), v195);
            v196 = v_smax32x4(v_ftosi_rtz32x4(v128), v196);
            *(uint128_t *)v92 = v196;
            *(uint128_t *)v93 = v195;
            if ((int8_t)v101 < v104) {
                v197 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)(int8_t)v101 << 5) + 76);
                v198 = v_fcmp_olt32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v194);
                v199 = (uint8_t)v101 + (v198 != 0);
                v101 = (v101 & 0xffffffffffffff00) | (uint8_t)v199;
                *(uint8_t *)v31 = v199;
                if (v198 == 0) {
                    v200 = 0;
                } else {
                    v201 = (uint64_t)(uint32_t)v199 << 5;
                    v202 = v1 + v201;
                    v203 = *(uint128_t *)(v202 + 64);
                    v204 = *(uint128_t *)(v202 + 80);
                    v205 = v_fsub32x4(v203, v_shuffle32x4((uint128_t)as_u32(v190), (uint128_t)as_u32(v190), 0, 0, 0, 0));
                    v206 = v_fsub32x4(v_shuffle32x4(v203, v203, 2, 3, 7, 7), v203);
                    v207 = v_shuffle32x4(v206, v206, 1, 1, 5, 5);
                    v208 = rcpps(v207);
                    v209 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v206) * as_f32((uint32_t)v_shuffle32x4(v205, v205, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v208, v207, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v208), as_f32((uint32_t)v208)), as_f32((uint32_t)v203)));
                    v128 = v_fadd32x4(v_fmuladd32x4(v204, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v204, 0)), v_shuffle32x4(v209, v209, 0, 0, 0, 0));
                    *(uint128_t *)v129 = v128;
                    *(uint128_t *)v130 = v_fmul32x4(v204, u128(0x4080000040800000, 0x4080000040800000));
                    v200 = 1;
                }
            } else {
                *(uint8_t *)v31 = v101;
                v200 = 0;
            }
            if ((int8_t)v29 > 0) {
                v210 = *(uint32_u *)(v13 + ((uint32_t)v29 << 5) + 12);
                v211 = v_fcmp_olt32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v194);
                v212 = v29 - (v211 != 0);
                v29 = v212;
                *(uint8_t *)v33 = v212;
                if (v211 != 0) break;
            } else {
                *(uint8_t *)v33 = v29;
            }
            if (v200 == 0) {
                v213 = v_smax32x4(v_sub32x4(v195, v196), 0);
                v101 = v118;
                v214 = ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v213 >> 96) & 0x3f)) << ((uint8_t)(v196 >> 96) & 0x3f)) & (uint32_t)v51) << 48) | ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v213 >> 64) & 0x3f)) << ((uint8_t)(v196 >> 64) & 0x3f)) & (uint32_t)v51) << 32) | ((((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v213 >> 32) & 0x3f)) << ((uint8_t)(v196 >> 32) & 0x3f)) & v51) << 16) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v213 & 0x3f)) << ((uint8_t)v196 & 0x3f)) & v51));
                if ((*(uint64_u *)(*(uint64_u *)v11 + (v101 << 3)) & v214) != 0) {
                    return 1;
                }
                return 0;
            }
        }
        v215 = v13 + ((uint32_t)v212 << 5);
        v216 = *(uint128_t *)v215;
        v217 = *(uint128_t *)(v215 + 16);
        v218 = v_fsub32x4(v216, v_shuffle32x4((uint128_t)as_u32(v190), (uint128_t)as_u32(v190), 0, 0, 0, 0));
        v219 = v_fsub32x4(v_shuffle32x4(v216, v216, 2, 3, 7, 7), v216);
        v220 = v_shuffle32x4(v219, v219, 1, 1, 5, 5);
        v221 = rcpps(v220);
        *(uint128_t *)v139 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v217);
        v222 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v221, v220, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v221), as_f32((uint32_t)v221)), as_f32((uint32_t)v219) * as_f32((uint32_t)v_shuffle32x4(v218, v218, 1, 1, 3, 3)), as_f32((uint32_t)v216)));
        v141 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v217, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v217, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v222, v222, 0, 0, 0, 0));
        *(uint128_t *)v142 = v141;
    }
}

int8_t sub_144f35b10(struct s_144f35b10_0 *a1, struct s_144f35b10_1 *a2, void *a3)
{
    uint64_t v1, v11, v12, v13, v15, v16, v20, v22, v23, v27, v28, v32, v33, v34, v35, v43, v44, v46,
        v50, v91, v92, v103, v104, v105, v106, v110, v112, v117, v118, v127, v129, v130, v138, v141, v142,
        v146, v155, v160, v165, v166, v167, v168, v170, v181, v183, v184, v185, v196, v207, v208, v209,
        v225, v227, v228;
    uint128_t v2, v3, v4, v5, v6, v18, v19, v25, v26, v36, v37, v38, v39, v40, v45, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v82, v83, v85, v86, v97, v107, v108, v113, v114, v116, v119, v120, v121, v122,
        v123, v124, v125, v126, v128, v131, v132, v133, v134, v135, v136, v137, v139, v140, v149, v150,
        v154, v156, v157, v158, v159, v161, v162, v169, v171, v172, v173, v174, v175, v176, v177, v180,
        v186, v187, v188, v189, v190, v191, v192, v197, v198, v199, v200, v201, v202, v203, v204, v210,
        v211, v212, v213, v214, v215, v216, v217, v218, v219, v221, v226, v229, v230, v231, v232, v233,
        v234, v235;
    uint32_t v7, v8, v29, v30, v31, v47, v48, v70, v100, v101, v111;
    int32_t v9, v10, v14, v21, v41, v42, v49, v65, v69, v71, v81, v84, v87, v88, v89, v90, v93, v94, v95,
        v96, v144, v147, v148, v152, v193;
    void *v17, *v24;
    int8_t v98, v102, v163, v194, v205;
    float v99, v153, v195;
    uint8_t v109, v115, v164, v179, v206, v220;
    v256_t v143, v145, v151, v182, v222, v223, v224;
    bool v178;
    uint8_t local_3f8[784];

    v1 = (uint64_t)local_3f8 & 0xffffffffffffffc0;
    v2 = *(uint128_t *)&a1->f0x80_64;
    v3 = a1->f0x80_64;
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    v5 = a1->f0xa4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0xa8_32;
    v8 = *(uint128_u *)((void *)a1 + 136);
    v9 = (int8_t)a1->f0xa1_8;
    v10 = (int8_t)a1->f0xa0_8;
    v11 = v1 + 72;
    *(ptr_u *)v11 = a3;
    *(v256_t *)(v1 + 224) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 192) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 160) = v256(0, 0, 0, 0);
    v12 = v1 + 128;
    *(v256_t *)v12 = v256(0, 0, 0, 0);
    v13 = v1 + 272;
    *(v256_u *)v13 = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 368) = v256(0, 0, 0, 0);
    v14 = a2->f0x90_32;
    if (v14 < 1) {
        v15 = 0;
    } else {
        v16 = 0;
        v15 = 0;
        do {
            v17 = (void *)a2 + v16;
            v18 = *(uint128_t *)(v17 + 32);
            v19 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v17 + 16), v4), v6);
            v20 = v1 + ((uint64_t)(uint32_t)v15 << 5);
            *(uint128_t *)(v20 + 128) = v19;
            *(uint128_t *)(v20 + 144) = v18;
            v16 = v16 + 32;
            v15 = (uint32_t)v15 + ((v_fcmp_une32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v19, v19, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while ((uint64_t)((int64_t)v14 << 5) != v16);
    }
    *(uint32_u *)(v1 + 256) = v15;
    v21 = a2->f0x120_32;
    if (v21 < 1) {
        v22 = 0;
    } else {
        v23 = 0;
        v22 = 0;
        do {
            v24 = (void *)a2 + v23;
            v25 = *(uint128_t *)(v24 + 176);
            v26 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v24 + 160), v4), v6);
            v27 = v13 + ((uint64_t)(uint32_t)v22 << 5);
            *(uint128_t *)v27 = v26;
            *(uint128_t *)(v27 + 16) = v25;
            v23 = v23 + 32;
            v22 = (uint32_t)v22 + ((v_fcmp_une32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v26, v26, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while ((uint64_t)((int64_t)v21 << 5) != v23);
    }
    v28 = v1 + 448;
    v29 = v15 - 1;
    v30 = v22 - 1;
    v31 = v30;
    *(uint32_u *)(v1 + 400) = v22;
    v32 = v1 + 432;
    *(uint8_t *)v32 = 0;
    v33 = v1 + 433;
    *(uint8_t *)v33 = v30;
    *(uint8_t *)(v1 + 434) = v29;
    v34 = v1 + 576;
    *(uint64_u *)v34 = 0xffffffffffffffff;
    v35 = v1 + 44;
    *(uint32_u *)v35 = v29;
    v36 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v4), v6);
    v37 = v_ftosi_rtz32x4(v36);
    v38 = (uint128_t)as_u32((float)v9);
    v39 = v_fmin_x86_32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
    v40 = (uint32_t)v37;
    v41 = (uint32_t)(v37 >> 32);
    v42 = (uint32_t)(v37 >> 96);
    *(uint128_t *)(v1 + 416) = v39;
    v43 = v1 + 436;
    *(uint32_u *)v43 = (uint32_t)(v37 >> 32);
    v44 = v1 + 440;
    *(uint32_u *)v44 = (uint32_t)(v37 >> 96);
    *(uint128_t *)v28 = v_smax32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), 0);
    v45 = (uint32_t)v_smin32x4(v_sub32x4(v_shuffle32x4(v37, v37, 2, 3, 2, 3), u128(0xffffffffffffffff, 0xffffffffffffffff)), (uint128_t)(uint32_t)v10);
    v46 = v1 + 464;
    *(uint128_t *)v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = a2->f0x1e0_32;
    v48 = a2->f0x180_32;
    v49 = v47 + v48;
    if ((v49 == 0) | ((v49 < 0) ^ add_overflow_s32(v47, v48)) || (int32_t)(a2->f0x2a0_32 + a2->f0x240_32) <= 0) {
        v50 = 0xffffffffffffffff;
    } else {
        v51 = *(uint128_t *)((void *)a2 + 320);
        v52 = *(uint128_t *)((void *)a2 + 336);
        v53 = *(uint128_t *)((void *)a2 + 304);
        v54 = *(uint128_t *)((void *)a2 + 352);
        v55 = v8;
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v57 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0);
        v58 = (uint32_t)v2;
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = *(uint128_t *)((void *)a2 + 448);
        v61 = *(uint128_t *)((void *)a2 + 432);
        v62 = *(uint128_t *)((void *)a2 + 400);
        v63 = v_select32x4(v_fcmp_ole32x4(v56, v52) & v_fcmp_ole32x4(v51, v57) & *(uint128_u *)((void *)a2 + 368), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v54, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v51, v56), v57), v51), v53), v_fmuladd32x4(v54, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v52, v56), v57), v51), v53)), v59), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
        v64 = v_fmin_x86_32x4(v63, v_shuffle32x4(v63, v63, 1, 0, 7, 6));
        v65 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v64), as_f32((uint32_t)v_shuffle64x2(v64, v64, 1, 2))));
        v66 = *(uint128_t *)((void *)a2 + 416);
        v67 = v_select32x4(v_fcmp_ole32x4(v56, v61) & v_fcmp_ole32x4(v66, v57) & *(uint128_u *)((void *)a2 + 464), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v60, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v66, v56), v57), v66), v62), v_fmuladd32x4(v60, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v61, v56), v57), v66), v62)), v59), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v68 = v_fmax_x86_32x4(v67, v_shuffle32x4(v67, v67, 1, 0, 7, 6));
        v69 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v68), as_f32((uint32_t)v_shuffle64x2(v68, v68, 1, 2)))) + 1;
        v70 = v65 == 255 ? 0 : ~(v65 >> 31) & v65;
        v71 = v10 < v69 ? v10 : v69;
        v50 = (((uint32_t)v71 ^ 0x40) | v70) == 0 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v71 - v70) & 0x3f)) << ((uint8_t)v70 & 0x3f);
        *(uint64_u *)v34 = v50;
        if (v50 != 0) {
            v72 = *(uint128_t *)((void *)a2 + 512);
            v73 = *(uint128_t *)((void *)a2 + 528);
            v74 = *(uint128_t *)((void *)a2 + 496);
            v75 = *(uint128_t *)((void *)a2 + 544);
            v76 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            v77 = *(uint128_t *)((void *)a2 + 608);
            v78 = v_select32x4(v_fcmp_ole32x4(v56, v73) & v_fcmp_ole32x4(v72, v57) & *(uint128_u *)((void *)a2 + 560), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v75, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v72, v56), v57), v72), v74), v_fmuladd32x4(v75, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v73, v56), v57), v72), v74)), v76), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
            v79 = *(uint128_t *)((void *)a2 + 624);
            v80 = v_fmin_x86_32x4(v78, v_shuffle32x4(v78, v78, 1, 0, 7, 6));
            v81 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v80), as_f32((uint32_t)v_shuffle64x2(v80, v80, 1, 2))));
            v82 = *(uint128_t *)((void *)a2 + 592);
            v83 = *(uint128_t *)((void *)a2 + 640);
            v84 = v9 - 1;
            v85 = v_select32x4(v_fcmp_ole32x4(v56, v79) & v_fcmp_ole32x4(v77, v57) & *(uint128_u *)((void *)a2 + 656), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v83, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v77, v56), v57), v77), v82), v_fmuladd32x4(v83, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v79, v56), v57), v77), v82)), v76), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v86 = v_fmax_x86_32x4(v85, v_shuffle32x4(v85, v85, 1, 0, 7, 6));
            v87 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v86), as_f32((uint32_t)v_shuffle64x2(v86, v86, 1, 2))));
            v88 = v84 < v87 ? v84 : v87;
            v89 = (int32_t)(uint32_t)(v37 >> 32) <= v81 ? (uint32_t)v81 : (uint32_t)(v37 >> 32);
            v90 = (int32_t)(uint32_t)(v37 >> 96) >= v88 ? (uint32_t)v88 : (uint32_t)(v37 >> 96);
            *(uint32_u *)v43 = v89;
            *(uint32_u *)v44 = v90;
            v41 = v89;
            v42 = v90;
        }
    }
    v91 = v1 + 480;
    *(uint128_t *)v91 = *(uint128_t *)v28;
    v92 = v1 + 496;
    *(uint128_t *)v92 = *(uint128_t *)v46;
    if ((uint32_t)v15 == 0 || (uint32_t)v22 == 0) {
        return 0;
    }
    if (v41 >= v9) {
        return 0;
    }
    if (v42 < 0 || v50 == 0) {
        return 0;
    }
    v93 = v42 + 1;
    v94 = v93 >= v9 ? v9 : v93;
    v95 = (uint32_t)v94 & 0xfffffffc;
    if (v41 > -1) {
        v96 = (uint32_t)v41 & 0x7ffffffc;
        v97 = *(uint128_t *)(g_146208580 + (((uint32_t)v41 & 3) << 4));
        *(uint128_t *)v91 = v97 & *(uint128_u *)v91;
        *(uint128_t *)v92 = v97 & *(uint128_u *)v92;
        v98 = 0;
        v99 = (float)v96;
        v100 = v96;
        v101 = v94;
    } else {
        v102 = *(uint32_u *)v35;
        v103 = v1 + 48;
        *(uint64_u *)v103 = (uint32_t)v94;
        if (v102 < 1) {
            v98 = 0;
        } else {
            v104 = v12;
            v105 = 0xffffffffffffffff;
            for (;;) {
                v106 = v105 + 1;
                v107 = v_fcmp_olt32x4(*(uint128_t *)v104, 0);
                v108 = v_shuffle32x4(v107, v107, 3, 3, 7, 7);
                if (v108 == 0) break;
                if ((int64_t)(v105 + 2) < v102) {
                    v104 = v104 + 32;
                    v105 = v106;
                } else {
                    break;
                }
            }
            v109 = (uint8_t)v106 + (v108 != 0);
            *(uint8_t *)v32 = v109;
            v98 = v109;
        }
        if ((int8_t)v30 >= 1) {
            v110 = ((uint32_t)(uint8_t)v30 << 5) + v12 + 144;
            for (;;) {
                v111 = v22 - 1;
                v112 = v111;
                v113 = v_fcmp_olt32x4(*(uint128_t *)v110, 0);
                v114 = v_shuffle32x4(v113, v113, 3, 3, 7, 7);
                v115 = v114 != 0;
                *(uint8_t *)v33 = ~v115 + (uint8_t)v22;
                if (v114 == 0) break;
                if ((int8_t)((uint8_t)v22 - 2) > 0) {
                    v110 = v110 - 32;
                    v22 = v112;
                } else {
                    break;
                }
            }
            v31 = (v112 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v111 - v115);
        }
        v99 = 0.0f;
        v100 = 0;
        v101 = *(uint64_u *)v103;
    }
    v116 = v_shuffle32x4((uint128_t)as_u32(v99), (uint128_t)as_u32(v99), 0, 0, 0, 0);
    v117 = v31;
    v118 = v1 + ((uint64_t)(uint32_t)v98 << 5);
    v119 = *(uint128_t *)(v118 + 128);
    v120 = *(uint128_t *)(v118 + 144);
    v121 = v_fsub32x4(v119, v116);
    v122 = v_fsub32x4(v_shuffle32x4(v119, v119, 2, 3, 7, 7), v119);
    v123 = v_shuffle32x4(v122, v122, 1, 1, 5, 5);
    v124 = rcpps(v123);
    v125 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v122) * as_f32((uint32_t)v_shuffle32x4(v121, v121, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v124, v123, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v124), as_f32((uint32_t)v124)), as_f32((uint32_t)v119)));
    v126 = v_fadd32x4(v_fmuladd32x4(v120, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v120, 0)), v_shuffle32x4(v125, v125, 0, 0, 0, 0));
    v127 = v1 + 528;
    *(uint128_t *)v127 = v126;
    v128 = v_fmul32x4(v120, u128(0x4080000040800000, 0x4080000040800000));
    v129 = v1 + 512;
    *(uint128_t *)v129 = v128;
    v130 = v13 + ((uint64_t)(uint32_t)(int8_t)v31 << 5);
    v131 = *(uint128_t *)v130;
    v132 = *(uint128_t *)(v130 + 16);
    v133 = v_fsub32x4(v131, v116);
    v134 = v_fsub32x4(v_shuffle32x4(v131, v131, 2, 3, 7, 7), v131);
    v135 = v_shuffle32x4(v134, v134, 1, 1, 5, 5);
    v136 = rcpps(v135);
    v137 = v_fmul32x4(v132, u128(0x4080000040800000, 0x4080000040800000));
    v138 = v1 + 544;
    *(uint128_t *)v138 = v137;
    v139 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v136, v135, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v136), as_f32((uint32_t)v136)), as_f32((uint32_t)v134) * as_f32((uint32_t)v_shuffle32x4(v133, v133, 1, 1, 3, 3)), as_f32((uint32_t)v131)));
    v140 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v132, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v132, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v139, v139, 0, 0, 0, 0));
    v141 = v1 + 560;
    *(uint128_t *)v141 = v140;
    if ((int32_t)v100 >= v95) {
        v142 = v100;
    } else {
        v143 = v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0);
        v144 = v9 - 1;
        v145 = v_eq32x8(zext256_128(v134), zext256_128(v134));
        v142 = v100;
        do {
            v146 = (uint64_t)(uint32_t)(int8_t)v117 << 5;
            v147 = f32_to_i32_trunc(f32_min_x86(*(float_u *)(v1 + ((uint64_t)(uint32_t)v98 << 5) + 140), *(float_u *)(v13 + v146 + 12)));
            v148 = (uint32_t)(v144 < v147 ? v144 : v147) & 0xfffffffc;
            if ((int32_t)v100 < v148) {
                v142 = (uint32_t)v142;
                for (;;) {
                    v149 = v_smax32x4(v_ftosi_rtz32x4(v126), *(uint128_u *)v91);
                    v146 = (v146 & 0xffffffffffffff00) | 1;
                    v150 = v_sub32x4(v_smin32x4(v_ftosi_rtz32x4(v140), *(uint128_u *)v92), v149);
                    v151 = v_sext32to64x4(v_eq32x4(v150, u128(0x4000000040, 0x4000000040)));
                    if (ne1_256(and256(or256(and256(or256(v_shl64x4(v151, 32), v151), v143), v_shlv64x4(xor256(v_shlv64x4(v145, v_zext32to64x4(v_smax32x4(v150, 0))), v145), v_zext32to64x4(v149))), *(v256_u *)(*(uint64_u *)v11 + (v142 << 3))), v256(0, 0, 0, 0))) {
                        return v146;
                    }
                    v126 = v_fadd32x4(v128, v126);
                    v140 = v_fadd32x4(v137, v140);
                    v152 = v100 + 4;
                    v142 = v142 + 4;
                    *(uint128_t *)v127 = v126;
                    *(uint128_t *)v141 = v140;
                    *(uint128_t *)v91 = *(uint128_t *)v28;
                    *(uint128_t *)v92 = *(uint128_t *)v46;
                    if (v152 < v148) {
                        v100 = v152;
                    } else {
                        v100 = v152;
                        break;
                    }
                }
            }
            if (v100 == (uint32_t)v95) {
                v100 = v95;
                goto L_b53;
            }
            v153 = (float)(int32_t)v100;
            v154 = *(uint128_t *)v92;
            v155 = v1 + 80;
            *(uint128_t *)v155 = v_shuffle32x4((uint128_t)as_u32(v153), (uint128_t)as_u32(v153), 0, 0, 0, 0);
            v156 = (uint128_t)as_u32(v153 + 4.0f);
            v157 = *(uint128_t *)v91;
            v158 = v_fmin_x86_32x4(v39, v_shuffle32x4(v156, v156, 0, 0, 0, 0));
            for (;;) {
                v159 = v_ftosi_rtz32x4(v140);
                v160 = v1 + 48;
                *(uint128_t *)v160 = v159;
                for (;;) {
                    v154 = v_smin32x4(v159, v154);
                    v157 = v_smax32x4(v_ftosi_rtz32x4(v126), v157);
                    *(uint128_t *)v91 = v157;
                    *(uint128_t *)v92 = v154;
                    if (v98 < *(int8_t *)v35) {
                        v161 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v98 << 5) + 140);
                        v162 = v_fcmp_olt32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v158);
                        v163 = v98 + (v162 != 0);
                        v98 = v163;
                        *(uint8_t *)v32 = v163;
                        if (v162 == 0) {
                            v164 = 0;
                        } else {
                            v165 = v1 + 112;
                            *(uint128_t *)v165 = v158;
                            v166 = v1 + 96;
                            *(uint128_t *)v166 = v154;
                            v167 = (uint64_t)(uint32_t)v163 << 5;
                            v168 = v1 + v167;
                            v169 = *(uint128_t *)(v168 + 128);
                            v170 = v1 + 688;
                            *(uint128_t *)v170 = *(uint128_t *)(v168 + 144);
                            v171 = v_fsub32x4(v_shuffle32x4(v169, v169, 2, 3, 7, 7), v169);
                            v172 = v_fsub32x4(v169, *(uint128_u *)v155);
                            v173 = v_shuffle32x4(v171, v171, 1, 1, 5, 5);
                            v174 = rcpps(v173);
                            v154 = *(uint128_t *)v166;
                            v175 = *(uint128_t *)v170;
                            v176 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v171) * as_f32((uint32_t)v_shuffle32x4(v172, v172, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v174, v173, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v174), as_f32((uint32_t)v174)), as_f32((uint32_t)v169)));
                            v158 = *(uint128_t *)v165;
                            v126 = v_fadd32x4(v_fmuladd32x4(v175, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v175, 0)), v_shuffle32x4(v176, v176, 0, 0, 0, 0));
                            v128 = v_fmul32x4(v175, u128(0x4080000040800000, 0x4080000040800000));
                            *(uint128_t *)v127 = v126;
                            *(uint128_t *)v129 = v128;
                            v164 = 1;
                        }
                    } else {
                        *(uint8_t *)v32 = v98;
                        v164 = 0;
                    }
                    v159 = *(uint128_t *)v160;
                    if ((int8_t)v117 > 0) {
                        v177 = *(uint32_u *)(v13 + ((uint32_t)(uint8_t)v117 << 5) + 12);
                        v178 = v_fcmp_olt32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v158) != 0;
                        v179 = (uint8_t)v117 - v178;
                        v117 = ((uint64_t)(uint32_t)v117 & 0xffffffffffffff00) | v179;
                        *(uint8_t *)v33 = v179;
                        if (v178) break;
                        v159 = *(uint128_t *)v160;
                    } else {
                        *(uint8_t *)v33 = v117;
                    }
                    if (v164 != 0) continue;
                    v180 = v_sub32x4(v154, v157);
                    v181 = (uint32_t)v142;
                    v182 = v_sext32to64x4(v_eq32x4(v180, u128(0x4000000040, 0x4000000040)));
                    if (eq1_256(and256(or256(and256(or256(v_shl64x4(v182, 32), v182), v143), v_shlv64x4(xor256(v_shlv64x4(v145, v_zext32to64x4(v_smax32x4(v180, 0))), v145), v_zext32to64x4(v157))), *(v256_u *)(*(uint64_u *)v11 + (v181 << 3))), v256(0, 0, 0, 0))) goto break_144f36715;
                    return (v181 & 0xffffffffffffff00) | 1;
                }
                v183 = v1 + 96;
                *(uint128_t *)v183 = v154;
                v184 = v1 + 112;
                *(uint128_t *)v184 = v158;
                v185 = v13 + ((uint32_t)v179 << 5);
                v186 = *(uint128_t *)v185;
                v187 = *(uint128_t *)(v185 + 16);
                v188 = v_fsub32x4(v_shuffle32x4(v186, v186, 2, 3, 7, 7), v186);
                *(uint128_t *)v160 = v_fsub32x4(v186, *(uint128_u *)v155);
                v189 = v_shuffle32x4(v188, v188, 1, 1, 5, 5);
                v190 = rcpps(v189);
                v191 = *(uint128_u *)v160;
                v137 = v_fmul32x4(v187, u128(0x4080000040800000, 0x4080000040800000));
                v154 = *(uint128_t *)v183;
                *(uint128_t *)v138 = v137;
                v192 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v190, v189, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v190), as_f32((uint32_t)v190)), as_f32((uint32_t)v188) * as_f32((uint32_t)v_shuffle32x4(v191, v191, 1, 1, 3, 3)), as_f32((uint32_t)v186)));
                v158 = *(uint128_t *)v184;
                v140 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v187, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v187, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v192, v192, 0, 0, 0, 0));
                *(uint128_t *)v141 = v140;
            }
        break_144f36715:
            v126 = v_fadd32x4(v128, v126);
            v140 = v_fadd32x4(v137, v140);
            v193 = v100 + 4;
            v142 = (uint32_t)v142 + 4;
            *(uint128_t *)v127 = v126;
            *(uint128_t *)v141 = v140;
            *(uint128_t *)v91 = *(uint128_t *)v28;
            *(uint128_t *)v92 = *(uint128_t *)v46;
            v100 = v193;
        } while ((int32_t)v100 < v95);
        v100 = v193;
    }
L_b53:
    v194 = *(uint32_u *)v35;
    if ((uint32_t)v95 == v101) {
        return 0;
    }
    if ((int32_t)v100 >= v9) {
        return 0;
    }
    v195 = (float)(int32_t)v100;
    *(v256_t *)(v1 + 704) = v256(0, 0, 0, 0);
    v196 = v1 + 736;
    *(v256_t *)v196 = v256(0, 0, 0, 0);
    *(uint32_u *)(v1 + 720) = 0xffffffff;
    *(uint64_u *)v196 = 0xffffffffffffffff;
    *(uint64_u *)(v1 + 752) = 0xffffffffffffffff;
    *(uint32_u *)(v1 + 760) = 0xffffffff;
    v197 = *(uint128_t *)(v1 + ((v101 & 3) << 4) + 704);
    v198 = (uint128_t)as_u32(v195 + 4.0f);
    v199 = v197 & *(uint128_u *)v92;
    v200 = v197 & *(uint128_u *)v91;
    v201 = v_fmin_x86_32x4(v39, v_shuffle32x4(v198, v198, 0, 0, 0, 0));
    v202 = insert128(v39, as_u32(v195), 0, 32);
    for (;;) {
        for (;;) {
            v199 = v_smin32x4(v_ftosi_rtz32x4(v140), v199);
            v200 = v_smax32x4(v_ftosi_rtz32x4(v126), v200);
            *(uint128_t *)v91 = v200;
            *(uint128_t *)v92 = v199;
            if (v98 < v194) {
                v203 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v98 << 5) + 140);
                v204 = v_fcmp_olt32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v201);
                v205 = v98 + (v204 != 0);
                v98 = v205;
                *(uint8_t *)v32 = v205;
                if (v204 == 0) {
                    v206 = 0;
                } else {
                    v207 = v1 + 48;
                    *(uint128_t *)v207 = v202;
                    v208 = (uint64_t)(uint32_t)v205 << 5;
                    v209 = v1 + v208;
                    v210 = *(uint128_t *)(v209 + 128);
                    v211 = *(uint128_t *)(v209 + 144);
                    v212 = v_fsub32x4(v210, v_shuffle32x4((uint128_t)as_u32(v195), (uint128_t)as_u32(v195), 0, 0, 0, 0));
                    v213 = v_fsub32x4(v_shuffle32x4(v210, v210, 2, 3, 7, 7), v210);
                    v214 = v_shuffle32x4(v213, v213, 1, 1, 5, 5);
                    v215 = rcpps(v214);
                    v216 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v213) * as_f32((uint32_t)v_shuffle32x4(v212, v212, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v215, v214, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v215), as_f32((uint32_t)v215)), as_f32((uint32_t)v210)));
                    v202 = *(uint128_t *)v207;
                    v126 = v_fadd32x4(v_fmuladd32x4(v211, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v211, 0)), v_shuffle32x4(v216, v216, 0, 0, 0, 0));
                    *(uint128_t *)v127 = v126;
                    *(uint128_t *)v129 = v_fmul32x4(v211, u128(0x4080000040800000, 0x4080000040800000));
                    v206 = 1;
                }
            } else {
                *(uint8_t *)v32 = v98;
                v206 = 0;
            }
            if ((int8_t)v117 > 0) {
                v217 = *(uint32_u *)(v13 + ((uint32_t)(uint8_t)v117 << 5) + 12);
                v218 = (uint128_t)as_u32(as_f32((uint32_t)v202) + 4.0f);
                v219 = v_fcmp_olt32x4(v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_fmin_x86_32x4(v39, v_shuffle32x4(v218, v218, 0, 0, 0, 0)));
                v220 = (uint8_t)v117 - (v219 != 0);
                v117 = (v117 & 0xffffffffffffff00) | v220;
                *(uint8_t *)v33 = v220;
                if (v219 != 0) break;
            } else {
                *(uint8_t *)v33 = v117;
            }
            if (v206 == 0) {
                v221 = v_sub32x4(v199, v200);
                v181 = (uint32_t)v142;
                v222 = v_sext32to64x4(v_eq32x4(v221, u128(0x4000000040, 0x4000000040)));
                v223 = v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0);
                v224 = v_eq32x8(v223, v223);
                if (ne1_256(and256(or256(and256(or256(v_shl64x4(v222, 32), v222), v223), v_shlv64x4(xor256(v_shlv64x4(v224, v_zext32to64x4(v_smax32x4(v221, 0))), v224), v_zext32to64x4(v200))), *(v256_u *)(*(uint64_u *)v11 + (v181 << 3))), v256(0, 0, 0, 0))) {
                    return (v181 & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
        }
        v225 = v1 + 80;
        *(uint128_t *)v225 = v201;
        v226 = (uint32_t)v202;
        v227 = v1 + 48;
        *(uint128_t *)v227 = v202;
        v228 = v13 + ((uint32_t)v220 << 5);
        v229 = *(uint128_t *)v228;
        v230 = *(uint128_t *)(v228 + 16);
        v231 = v_fsub32x4(v229, v_shuffle32x4(v226, v226, 0, 0, 0, 0));
        v232 = v_fsub32x4(v_shuffle32x4(v229, v229, 2, 3, 7, 7), v229);
        v233 = v_shuffle32x4(v232, v232, 1, 1, 5, 5);
        v234 = rcpps(v233);
        v201 = *(uint128_t *)v225;
        v202 = *(uint128_t *)v227;
        *(uint128_t *)v138 = v_fmul32x4(v230, u128(0x4080000040800000, 0x4080000040800000));
        v235 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v234, v233, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v234), as_f32((uint32_t)v234)), as_f32((uint32_t)v232) * as_f32((uint32_t)v_shuffle32x4(v231, v231, 1, 1, 3, 3)), as_f32((uint32_t)v229)));
        v140 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v230, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v230, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v235, v235, 0, 0, 0, 0));
        *(uint128_t *)v141 = v140;
    }
}

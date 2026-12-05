#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144efde00.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140a1c600.h"
#include "unsorted/1455db8cc.h"

void sub_144efde00(struct s_144efde00_0 *a1, void *a2, struct s_144efe190_1 *a3)
{
    uint128_t xmm7;
    uint64_t v1, v2, v16, v19, v21;
    v256_t v3, v4, v5, v6, v12;
    uint32_t v7, v11, v13, v14, v15, v20, v22;
    uint128_t v8, v9, v23, v24, v25, v26;
    uint8_t v10;
    int32_t v17, v18;
    uint8_t local_d8[160];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_t *)(v1 + 128) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 96) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 64) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 32) = v256(0, 0, 0, 0);
    }
    v2 = v1 + 32;
    sub_144efe120(a1, a3, v2);
    v3 = *(v256_t *)v2;
    v4 = *(v256_t *)(v1 + 64);
    v5 = *(v256_t *)(v1 + 96);
    v6 = *(v256_t *)(v1 + 128);
    v7 = (movemask32x4(((uint128_t)v_truncsats32to16x4(v_eq64x2(*(uint128_u *)(v1 + 144), 0)) << 64) | v_truncsats32to16x4(v_eq64x2(trunc128_256(v6), 0))) << 12) | ((movemask32x4(((uint128_t)v_truncsats32to16x4(v_eq64x2(*(uint128_u *)(v1 + 112), 0)) << 64) | v_truncsats32to16x4(v_eq64x2(trunc128_256(v5), 0))) << 8) | ((movemask32x4(((uint128_t)v_truncsats32to16x4(v_eq64x2(*(uint128_u *)(v1 + 80), 0)) << 64) | v_truncsats32to16x4(v_eq64x2(trunc128_256(v4), 0))) << 4) | movemask32x4(((uint128_t)v_truncsats32to16x4(v_eq64x2(*(uint128_u *)(v1 + 48), 0)) << 64) | v_truncsats32to16x4(v_eq64x2(trunc128_256(v3), 0)))));
    if (v7 == 0xffff) {
        v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v9 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v10 = a1->f0xa2_8;
        v11 = v7 ^ 0xffff;
        v12 = or256(or256(v6, v5), or256(v4, v3));
        v13 = clz32(v11);
        v14 = ctz32(v11);
        v15 = 31 - v13;
        v16 = (uint64_t)v_shuffle32x4(trunc128_256(v12), trunc128_256(v12), 2, 3, 2, 3) | extract64_256(v12, 128) | trunc64_256(v_shuffle64x4(v12, v12, 3, 3, 3, 3)) | trunc64_256(v12);
        if (v10 != 32) {
            if (v10 != 16) {
                if (v10 != 64) {
                    v16 = 0;
                    v17 = 0;
                    v18 = 0;
                } else {
                    v17 = v14;
                    v18 = 32 - v13;
                }
            } else {
                v19 = *(uint64_u *)(v1 + ((uint64_t)v14 << 3) + 32);
                if ((uint16_t)v19 == 0) {
                    if ((uint16_t)(v19 >> 16) != 0) {
                        v20 = 1;
                    } else {
                        v20 = (uint32_t)((v19 & 0xffff00000000) == 0) + 2;
                    }
                } else {
                    v20 = 0;
                }
                v21 = *(uint64_u *)(v1 + ((uint64_t)v15 << 3) + 32);
                if (v21 >> 48 == 0) {
                    if (v21 >> 32 != 0) {
                        v22 = 0xffffffff;
                    } else {
                        v22 = 0xfffffffe - (uint32_t)(((uint32_t)v21 & 0xffff0000) == 0);
                    }
                } else {
                    v22 = 0;
                }
                v16 = (v16 >> 48) | (uint16_t)((uint32_t)(v16 >> 32) | ((uint32_t)v16 >> 16) | (uint32_t)v16);
                v17 = (v14 << 2) | v20;
                v18 = (uint32_t)(((uint64_t)v15 << 2) + 4) + v22;
            }
        } else {
            v16 = (v16 >> 32) | (uint32_t)v16;
            v17 = (*(uint32_u *)(v1 + ((uint64_t)v14 << 3) + 32) == 0) + ((uint64_t)v14 << 1);
            v18 = (v15 << 1) - (*(uint32_u *)(v1 + ((uint64_t)v15 << 3) + 36) == 0) + 2;
        }
        v23 = *(uint128_t *)((void *)a1 + 128);
        v24 = *(uint128_t *)((void *)a1 + 144);
        v25 = insert128(xmm7, as_u32((float)(int32_t)ctz64(v16)), 0, 32);
        v26 = insert128(xmm7, as_u32((float)(int32_t)(64 - (uint32_t)clz64(v16))), 0, 32);
        v8 = v_fmuladd32x4(v24, v_shuffle32x4(v_shuffle32x4(v25, insert128(xmm7, as_u32((float)v17), 0, 32), 0, 4, -1, -1), v25, 0, 1, -1, 4), v23);
        v9 = v_fmuladd32x4(v24, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, insert128(xmm7, as_u32((float)v18), 0, 32), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v26, 0, 1, 2, 4), v23);
    }
    *(uint128_t *)a2 = v8;
    *(uint128_t *)(a2 + 16) = v9;
    return;
}

void sub_144efe120(struct s_144efe160_0 *a1, struct s_144efe190_1 *a2, void *a3)
{
    v256_t v1, v2, v3;

    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)((void *)a1 + 32);
    v3 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)(a3 + 96) = *(v256_u *)((void *)a1 + 96);
    *(v256_u *)(a3 + 64) = v3;
    *(v256_u *)(a3 + 32) = v2;
    *(v256_u *)a3 = v1;
    sub_144efe160(a1, a2, a3); return;
}

void sub_144efe160(struct s_144efe160_0 *a1, struct s_144efe190_1 *a2, void *a3)
{
    uint8_t v1;

    v1 = a1->f0xa2_8;
    if (v1 == 32) {
        sub_144efe190(a1, a2, a3); return;
    }
    if (v1 == 16) {
        sub_144efef30(a1, a2, a3); return;
    }
    if (v1 == 64) {
        sub_144effce0(a1, a2, a3); return;
    }
    return;
}

void sub_144efe190(struct s_144efe190_0 *a1, struct s_144efe190_1 *a2, void *a3)
{
    uint64_t v1, v11, v12, v14, v15, v19, v21, v22, v26, v31, v32, v33, v34, v35, v40, v42, v45, v47,
        v51, v92, v93, v101, v109, v110, v111, v115, v117, v122, v131, v133, v134, v142, v145, v146, v147,
        v156, v157, v159, v171, v182, v193, v195;
    uint128_t v2, v3, v4, v5, v6, v17, v18, v24, v25, v36, v37, v38, v39, v41, v46, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v73, v74, v75, v76, v77, v78,
        v80, v81, v82, v83, v85, v86, v87, v112, v113, v118, v119, v121, v123, v124, v125, v126, v127,
        v128, v129, v130, v132, v135, v136, v137, v138, v139, v140, v141, v143, v144, v151, v152, v154,
        v162, v163, v164, v165, v166, v168, v169, v172, v173, v174, v175, v176, v177, v178, v179, v183,
        v184, v185, v186, v187, v188, v189, v191;
    uint32_t v7, v8, v27, v29, v43, v48, v49, v71, v97, v100, v102, v108, v116;
    int32_t v9, v10, v13, v20, v44, v50, v66, v70, v72, v79, v84, v88, v89, v90, v91, v95, v96, v105,
        v148, v149, v150, v153, v190;
    void *v16, *v23, *v99, *v103, *v155, *v158, *v192, *v194;
    int8_t v28, v106, v161, v170;
    uint8_t v30, v94, v98, v104, v114, v120, v167, v181;
    float v107, v160;
    bool v180;
    uint8_t local_338[592];

    v1 = (uint64_t)local_338 & 0xffffffffffffffc0;
    v2 = *(uint128_t *)&a1->f0x80_64;
    v3 = a1->f0x80_64;
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    v5 = a1->f0xa4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0xa8_32;
    v8 = *(uint128_u *)((void *)a1 + 136);
    v9 = (int8_t)a1->f0xa1_8;
    v10 = (int8_t)a1->f0xa0_8;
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
    v28 = v27;
    v29 = v21 - 1;
    v30 = v29;
    *(uint32_u *)(v1 + 336) = v21;
    v31 = v1 + 368;
    *(uint8_t *)v31 = 0;
    v32 = v1 + 384;
    v33 = v1 + 369;
    *(uint8_t *)v33 = v29;
    *(uint8_t *)(v1 + 370) = v27;
    v34 = v1 + 512;
    *(uint64_u *)v34 = 0xffffffffffffffff;
    v35 = v1 + 52;
    *(uint32_u *)v35 = v27;
    v36 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v4), v6);
    v37 = (uint128_t)as_u32((float)v9);
    v38 = v_ftosi_rtz32x4(v36);
    v39 = v_fmin_x86_32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v37, v37, 0, 0, 0, 0));
    *(uint128_t *)(v1 + 352) = v39;
    v40 = v1 + 576;
    *(uint128_t *)v40 = v39;
    v41 = (uint32_t)v38;
    v42 = v1 + 372;
    *(uint32_u *)v42 = (uint32_t)(v38 >> 32);
    v43 = (uint32_t)(v38 >> 32);
    v44 = (uint32_t)(v38 >> 96);
    v45 = v1 + 376;
    *(uint32_u *)v45 = (uint32_t)(v38 >> 96);
    *(uint128_t *)v32 = v_smax32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), 0);
    v46 = (uint32_t)v_smin32x4(v_sub32x4(v_shuffle32x4(v38, v38, 2, 3, 2, 3), u128(0xffffffffffffffff, 0xffffffffffffffff)), (uint128_t)(uint32_t)v10);
    v47 = v1 + 400;
    *(uint128_t *)v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = a2->f0x1e0_32;
    v49 = a2->f0x180_32;
    v50 = v48 + v49;
    if ((v50 == 0) | ((v50 < 0) ^ add_overflow_s32(v48, v49)) || (int32_t)(a2->f0x2a0_32 + a2->f0x240_32) < 1) {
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
        if (v66 == 255) {
            v71 = 0;
        } else {
            v71 = ~(v66 >> 31) & v66;
        }
        v72 = v10 < v70 ? v10 : v70;
        if ((((uint32_t)v72 ^ 0x40) | v71) == 0) {
            v51 = 0xffffffffffffffff;
        } else {
            v51 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v72 - v71) & 0x3f)) << ((uint8_t)v71 & 0x3f);
        }
        *(uint64_u *)v34 = v51;
        if (v51 != 0) {
            v73 = *(uint128_t *)((void *)a2 + 512);
            v74 = *(uint128_t *)((void *)a2 + 528);
            v75 = *(uint128_t *)((void *)a2 + 496);
            v76 = *(uint128_t *)((void *)a2 + 544);
            v77 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            v78 = *(uint128_t *)((void *)a2 + 592);
            v79 = v9 - 1;
            v80 = *(uint128_t *)((void *)a2 + 608);
            v81 = v_select32x4(v_fcmp_ole32x4(v57, v74) & v_fcmp_ole32x4(v73, v58) & *(uint128_u *)((void *)a2 + 560), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v76, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v73, v57), v58), v73), v75), v_fmuladd32x4(v76, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v74, v57), v58), v73), v75)), v77), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
            v82 = *(uint128_t *)((void *)a2 + 624);
            v83 = v_fmin_x86_32x4(v81, v_shuffle32x4(v81, v81, 1, 0, 7, 6));
            v84 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v83), as_f32((uint32_t)v_shuffle64x2(v83, v83, 1, 2))));
            v85 = *(uint128_t *)((void *)a2 + 640);
            v86 = v_select32x4(v_fcmp_ole32x4(v57, v82) & v_fcmp_ole32x4(v80, v58) & *(uint128_u *)((void *)a2 + 656), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v85, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v80, v57), v58), v80), v78), v_fmuladd32x4(v85, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v82, v57), v58), v80), v78)), v77), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v87 = v_fmax_x86_32x4(v86, v_shuffle32x4(v86, v86, 1, 0, 7, 6));
            v88 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v87), as_f32((uint32_t)v_shuffle64x2(v87, v87, 1, 2))));
            v89 = v79 < v88 ? v79 : v88;
            v90 = (int32_t)(uint32_t)(v38 >> 32) <= v84 ? (uint32_t)v84 : (uint32_t)(v38 >> 32);
            v91 = (int32_t)(uint32_t)(v38 >> 96) >= v89 ? (uint32_t)v89 : (uint32_t)(v38 >> 96);
            *(uint32_u *)v42 = v90;
            *(uint32_u *)v45 = v91;
            a2 = (struct s_144efe190_1 *)(uint64_t)(uint32_t)v89;
            v43 = v90;
            v44 = v91;
        }
        v28 = *(uint32_u *)v35;
    }
    v92 = v1 + 416;
    *(uint128_t *)v92 = *(uint128_t *)v32;
    v93 = v1 + 432;
    *(uint128_t *)v93 = *(uint128_t *)v47;
    if ((uint32_t)v14 == 0) {
        v94 = 0;
    } else {
        v94 = (uint32_t)v21 != 0;
    }
    if (v94 != 0) {
        if ((int32_t)v43 < v9) {
            if (v44 >= 0 && v51 != 0) {
                v95 = v44 + 1;
                v96 = v95 >= v9 ? v9 : v95;
                if (v95 < v9) {
                    v97 = v96 >> 1;
                    v98 = (uint8_t)(v96 << 5) & 0x20;
                    v99 = a3 + ((uint64_t)v97 << 3);
                    v100 = *(uint32_u *)v99;
                    *(uint64_u *)v99 = v98 > 31 ? v100 : v100 & (shl32(1, v98) - 1);
                    memset(a3 + ((uint64_t)(v97 + 1) << 3), 0, 120 - (v97 << 3));
                    v28 = *(uint32_u *)v35;
                }
                v101 = v1 + 60;
                *(uint32_u *)v101 = v96;
                if ((int32_t)v43 > -1) {
                    v102 = v43 >> 1;
                    v103 = a3 + ((uint64_t)v102 << 3);
                    v104 = (uint8_t)(v43 << 5) & 0x3f;
                    *(uint64_u *)v103 = shl64(lshr64(*(uint64_u *)v103, v104), v104);
                    memset(a3, 0, v102 << 3);
                    v105 = v43 & 0x7ffffffc;
                    v106 = 0;
                    v107 = (float)v105;
                    v108 = v105;
                } else {
                    if (v28 < 1) {
                        v106 = 0;
                    } else {
                        v109 = v11;
                        v110 = 0xffffffffffffffff;
                        for (;;) {
                            v111 = v110 + 1;
                            v112 = v_fcmp_olt32x4(*(uint128_t *)v109, 0);
                            v113 = v_shuffle32x4(v112, v112, 3, 3, 7, 7);
                            if (v113 == 0) break;
                            if ((int64_t)(v110 + 2) < v28) {
                                v109 = v109 + 32;
                                v110 = v111;
                            } else {
                                break;
                            }
                        }
                        v114 = (uint8_t)v111 + (v113 != 0);
                        *(uint8_t *)v31 = v114;
                        v106 = v114;
                    }
                    if ((int8_t)v29 >= 1) {
                        v115 = ((uint32_t)(uint8_t)v29 << 5) + v11 + 144;
                        for (;;) {
                            v116 = v21 - 1;
                            v117 = v116;
                            v118 = v_fcmp_olt32x4(*(uint128_t *)v115, 0);
                            v119 = v_shuffle32x4(v118, v118, 3, 3, 7, 7);
                            v120 = v119 != 0;
                            *(uint8_t *)v33 = ~v120 + (uint8_t)v21;
                            if (v119 == 0) break;
                            if ((int8_t)((uint8_t)v21 - 2) > 0) {
                                v115 = v115 - 32;
                                v21 = v117;
                            } else {
                                break;
                            }
                        }
                        v30 = (uint8_t)v116 - v120;
                    }
                    v107 = 0.0f;
                    v108 = 0;
                }
                v121 = v_shuffle32x4((uint128_t)as_u32(v107), (uint128_t)as_u32(v107), 0, 0, 0, 0);
                v122 = v1 + ((uint64_t)(uint32_t)v106 << 5);
                v123 = *(uint128_t *)(v122 + 64);
                v124 = *(uint128_t *)(v122 + 80);
                v125 = v_fsub32x4(v123, v121);
                v126 = v_fsub32x4(v_shuffle32x4(v123, v123, 2, 3, 7, 7), v123);
                v127 = v_shuffle32x4(v126, v126, 1, 1, 5, 5);
                v128 = rcpps(v127);
                v129 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v126) * as_f32((uint32_t)v_shuffle32x4(v125, v125, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v128, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v128), as_f32((uint32_t)v128)), as_f32((uint32_t)v123)));
                v130 = v_fadd32x4(v_fmuladd32x4(v124, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v124, 0)), v_shuffle32x4(v129, v129, 0, 0, 0, 0));
                v131 = v1 + 464;
                *(uint128_t *)v131 = v130;
                v132 = v_fmul32x4(v124, u128(0x4080000040800000, 0x4080000040800000));
                v133 = v1 + 448;
                *(uint128_t *)v133 = v132;
                v134 = v12 + ((uint64_t)(uint32_t)(int8_t)v30 << 5);
                v135 = *(uint128_t *)v134;
                v136 = *(uint128_t *)(v134 + 16);
                v137 = v_fsub32x4(v135, v121);
                v138 = v_fsub32x4(v_shuffle32x4(v135, v135, 2, 3, 7, 7), v135);
                v139 = v_shuffle32x4(v138, v138, 1, 1, 5, 5);
                v140 = rcpps(v139);
                v141 = v_fmul32x4(v136, u128(0x4080000040800000, 0x4080000040800000));
                v142 = v1 + 480;
                *(uint128_t *)v142 = v141;
                v143 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v140, v139, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v140), as_f32((uint32_t)v140)), as_f32((uint32_t)v138) * as_f32((uint32_t)v_shuffle32x4(v137, v137, 1, 1, 3, 3)), as_f32((uint32_t)v135)));
                v144 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v136, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v136, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v143, v143, 0, 0, 0, 0));
                v145 = v1 + 496;
                *(uint128_t *)v145 = v144;
                v146 = v1 + 56;
                *(uint32_u *)v146 = (int32_t)(int8_t)a1->f0xa1_8 - 1;
                v147 = v108 >> 1;
                for (;;) {
                    v148 = *(uint32_u *)v146;
                    v149 = f32_to_i32_trunc(f32_min_x86(*(float_u *)(v1 + ((uint64_t)(uint32_t)v106 << 5) + 76), *(float_u *)(v12 + ((uint64_t)(uint32_t)(int8_t)v30 << 5) + 12)));
                    v150 = (uint32_t)(v148 < v149 ? v148 : v149) & 0xfffffffc;
                    if ((int32_t)v108 < v150) {
                        do {
                            v151 = v_smax32x4(v_ftosi_rtz32x4(v130), *(uint128_u *)v92);
                            v130 = v_fadd32x4(v132, v130);
                            v152 = v_fadd32x4(v141, v144);
                            v153 = v108 + 4;
                            v154 = v_smax32x4(v_sub32x4(v_smin32x4(v_ftosi_rtz32x4(v144), *(uint128_u *)v93), v151), 0);
                            v155 = a3 + ((uint64_t)(uint32_t)v147 << 3);
                            v156 = *(uint64_u *)v155 & (((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v154 >> 32) & 0x3f)) << ((uint8_t)(v151 >> 32) & 0x3f)) & (uint32_t)v51) << 32) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v154 & 0x3f)) << ((uint8_t)v151 & 0x3f)) & v51));
                            *(uint64_u *)v155 = v156;
                            v157 = (uint32_t)v147 + 2;
                            v158 = a3 + ((uint64_t)(uint32_t)(v147 + 1) << 3);
                            v159 = *(uint64_u *)v158 & (((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v154 >> 96) & 0x3f)) << ((uint8_t)(v151 >> 96) & 0x3f)) & (uint32_t)v51) << 32) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v154 >> 64) & 0x3f)) << ((uint8_t)(v151 >> 64) & 0x3f)) & v51));
                            *(uint64_u *)v158 = v159;
                            *(uint128_t *)v92 = *(uint128_t *)v32;
                            *(uint128_t *)v93 = *(uint128_t *)v47;
                            v144 = v152;
                            v108 = v153;
                            v147 = v157;
                        } while ((int32_t)v108 < v150);
                        *(uint128_t *)v131 = v130;
                        *(uint128_t *)v145 = v152;
                        v108 = v153;
                        v144 = v152;
                        v147 = v157;
                    }
                    v160 = (float)(int32_t)v108;
                    v161 = *(uint32_u *)v35;
                    v162 = v_shuffle32x4((uint128_t)as_u32(v160), (uint128_t)as_u32(v160), 0, 0, 0, 0);
                    v163 = (uint128_t)as_u32(v160 + 4.0f);
                    v164 = v_fmin_x86_32x4(*(uint128_t *)v40, v_shuffle32x4(v163, v163, 0, 0, 0, 0));
                    v165 = *(uint128_t *)v93;
                    v166 = *(uint128_t *)v92;
                    v167 = v150;
                    for (;;) {
                        for (;;) {
                            v165 = v_smin32x4(v_ftosi_rtz32x4(v144), v165);
                            v166 = v_smax32x4(v_ftosi_rtz32x4(v130), v166);
                            *(uint128_t *)v92 = v166;
                            *(uint128_t *)v93 = v165;
                            if (v106 < v161) {
                                v168 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v106 << 5) + 76);
                                v169 = v_fcmp_olt32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v164);
                                v170 = v106 + (v169 != 0);
                                v106 = v170;
                                *(uint8_t *)v31 = v170;
                                if (v169 != 0) {
                                    v167 = 1;
                                    v171 = v1 + ((uint64_t)(uint32_t)v170 << 5);
                                    v172 = *(uint128_t *)(v171 + 64);
                                    v173 = *(uint128_t *)(v171 + 80);
                                    v174 = v_fsub32x4(v172, v162);
                                    v175 = v_fsub32x4(v_shuffle32x4(v172, v172, 2, 3, 7, 7), v172);
                                    v176 = v_shuffle32x4(v175, v175, 1, 1, 5, 5);
                                    v177 = rcpps(v176);
                                    v178 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v175) * as_f32((uint32_t)v_shuffle32x4(v174, v174, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v177, v176, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v177), as_f32((uint32_t)v177)), as_f32((uint32_t)v172)));
                                    v130 = v_fadd32x4(v_fmuladd32x4(v173, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v173, 0)), v_shuffle32x4(v178, v178, 0, 0, 0, 0));
                                    *(uint128_t *)v131 = v130;
                                    v132 = v_fmul32x4(v173, u128(0x4080000040800000, 0x4080000040800000));
                                    *(uint128_t *)v133 = v132;
                                    if ((int8_t)v30 > 0) goto L_b42;
                                    goto L_b45;
                                }
                            } else {
                                *(uint8_t *)v31 = v106;
                            }
                            if ((int8_t)v30 >= 1) {
                                v167 = 0;
                            L_b42:
                                v179 = *(uint32_u *)(v12 + ((uint32_t)v30 << 5) + 12);
                                v180 = v_fcmp_olt32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v164) != 0;
                                v181 = v30 - v180;
                                v30 = v181;
                                *(uint8_t *)v33 = v181;
                                if (v180) break;
                                if (v167 == 0) goto break_b49;
                                continue;
                            }
                            v167 = 0;
                        L_b45:
                            *(uint8_t *)v33 = v30;
                            if (v167 == 0) goto break_b49;
                        }
                        v182 = v12 + ((uint32_t)v181 << 5);
                        v183 = *(uint128_t *)v182;
                        v184 = *(uint128_t *)(v182 + 16);
                        v185 = v_fsub32x4(v183, v162);
                        v186 = v_fsub32x4(v_shuffle32x4(v183, v183, 2, 3, 7, 7), v183);
                        v187 = v_shuffle32x4(v186, v186, 1, 1, 5, 5);
                        v141 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v184);
                        v188 = rcpps(v187);
                        *(uint128_t *)v142 = v141;
                        v189 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v188, v187, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v188), as_f32((uint32_t)v188)), as_f32((uint32_t)v_shuffle32x4(v185, v185, 1, 1, 3, 3)) * as_f32((uint32_t)v186), as_f32((uint32_t)v183)));
                        v144 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v184, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v184, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v189, v189, 0, 0, 0, 0));
                        *(uint128_t *)v145 = v144;
                        v167 = v12;
                    }
                break_b49:
                    v130 = v_fadd32x4(v130, v132);
                    v144 = v_fadd32x4(v141, v144);
                    v190 = v108 + 4;
                    v191 = v_smax32x4(v_sub32x4(v165, v166), 0);
                    v192 = a3 + ((uint64_t)(uint32_t)v147 << 3);
                    v193 = *(uint64_u *)v192 & (((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v191 >> 32) & 0x3f)) << ((uint8_t)(v166 >> 32) & 0x3f)) & (uint32_t)v51) << 32) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v191 & 0x3f)) << ((uint8_t)v166 & 0x3f)) & v51));
                    *(uint64_u *)v192 = v193;
                    v194 = a3 + ((uint64_t)(uint32_t)(v147 + 1) << 3);
                    v195 = *(uint64_u *)v194 & (((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v191 >> 96) & 0x3f)) << ((uint8_t)(v166 >> 96) & 0x3f)) & (uint32_t)v51) << 32) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v191 >> 64) & 0x3f)) << ((uint8_t)(v166 >> 64) & 0x3f)) & v51));
                    *(uint64_u *)v194 = v195;
                    *(uint128_t *)v131 = v130;
                    *(uint128_t *)v145 = v144;
                    *(uint128_t *)v92 = *(uint128_t *)v32;
                    *(uint128_t *)v93 = *(uint128_t *)v47;
                    if (v190 >= *(int32_u *)v101) {
                        return;
                    }
                    v108 = v190;
                    v147 = (uint32_t)v147 + 2;
                }
            }
        }
    }
    *(v256_u *)(a3 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a3 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a3 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    return;
}

void sub_144efef30(struct s_144efef30_0 *a1, struct s_144efef30_1 *a2, void *a3)
{
    uint64_t v1, v11, v12, v14, v15, v19, v21, v22, v26, v31, v32, v33, v34, v35, v40, v42, v44, v45,
        v47, v51, v94, v95, v99, v109, v110, v111, v115, v117, v122, v131, v133, v134, v142, v145, v146,
        v156, v169, v170, v181, v191;
    uint128_t v2, v3, v4, v5, v6, v17, v18, v24, v25, v36, v37, v38, v39, v41, v46, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v74, v75, v76, v77, v78, v79,
        v81, v82, v83, v84, v86, v87, v88, v112, v113, v118, v119, v121, v123, v124, v125, v126, v127,
        v128, v129, v130, v132, v135, v136, v137, v138, v139, v140, v141, v143, v144, v151, v152, v154,
        v160, v161, v162, v163, v164, v166, v167, v171, v172, v173, v174, v175, v176, v177, v178, v182,
        v183, v184, v185, v186, v187, v188, v190;
    uint32_t v7, v8, v27, v29, v43, v48, v49, v72, v100, v102, v108, v116, v147, v155;
    int32_t v9, v13, v20, v50, v52, v67, v71, v73, v80, v85, v89, v90, v91, v92, v93, v97, v98, v105,
        v148, v149, v150, v153, v189;
    int8_t v10, v28, v106, v159, v168;
    void *v16, *v23, *v101, *v103, *v157, *v192;
    uint8_t v30, v96, v104, v114, v120, v165, v180;
    float v107, v158;
    bool v179;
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
    v28 = v27;
    v29 = v21 - 1;
    v30 = v29;
    *(uint32_u *)(v1 + 336) = v21;
    v31 = v1 + 368;
    *(uint8_t *)v31 = 0;
    v32 = v1 + 384;
    v33 = v1 + 369;
    *(uint8_t *)v33 = v29;
    *(uint8_t *)(v1 + 370) = v27;
    v34 = v1 + 512;
    *(uint64_u *)v34 = 0xffffffffffffffff;
    v35 = v1 + 52;
    *(uint32_u *)v35 = v27;
    v36 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v4), v6);
    v37 = (uint128_t)as_u32((float)v9);
    v38 = v_ftosi_rtz32x4(v36);
    v39 = v_fmin_x86_32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v37, v37, 0, 0, 0, 0));
    *(uint128_t *)(v1 + 352) = v39;
    v40 = v1 + 640;
    *(uint128_t *)v40 = v39;
    v41 = (uint32_t)v38;
    v42 = v1 + 372;
    *(uint32_u *)v42 = (uint32_t)(v38 >> 32);
    v43 = (uint32_t)(v38 >> 32);
    v44 = v1 + 48;
    *(uint32_u *)v44 = (uint32_t)(v38 >> 96);
    v45 = v1 + 376;
    *(uint32_u *)v45 = (uint32_t)(v38 >> 96);
    *(uint128_t *)v32 = v_smax32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), 0);
    v46 = (uint32_t)v_smin32x4(v_sub32x4(v_shuffle32x4(v38, v38, 2, 3, 2, 3), u128(0xffffffffffffffff, 0xffffffffffffffff)), (uint128_t)(uint32_t)v10);
    v47 = v1 + 400;
    *(uint128_t *)v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = a2->f0x1e0_32;
    v49 = a2->f0x180_32;
    v50 = v48 + v49;
    if ((v50 == 0) | ((v50 < 0) ^ add_overflow_s32(v48, v49))) {
        v51 = 0xffffffffffffffff;
        v52 = *(uint32_u *)v44;
    } else if ((int32_t)(a2->f0x2a0_32 + a2->f0x240_32) < 1) {
        v51 = 0xffffffffffffffff;
        v52 = *(uint32_u *)v44;
    } else {
        v53 = *(uint128_t *)((void *)a2 + 320);
        v54 = *(uint128_t *)((void *)a2 + 336);
        v55 = *(uint128_t *)((void *)a2 + 304);
        v56 = *(uint128_t *)((void *)a2 + 352);
        v57 = v8;
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        v59 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0);
        v60 = (uint32_t)v2;
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = *(uint128_t *)((void *)a2 + 448);
        v63 = *(uint128_t *)((void *)a2 + 432);
        v64 = *(uint128_t *)((void *)a2 + 400);
        v65 = v_select32x4(v_fcmp_ole32x4(v58, v54) & v_fcmp_ole32x4(v53, v59) & *(uint128_u *)((void *)a2 + 368), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v56, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v53, v58), v59), v53), v55), v_fmuladd32x4(v56, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v54, v58), v59), v53), v55)), v61), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
        v66 = v_fmin_x86_32x4(v65, v_shuffle32x4(v65, v65, 1, 0, 7, 6));
        v67 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v66), as_f32((uint32_t)v_shuffle64x2(v66, v66, 1, 2))));
        v68 = *(uint128_t *)((void *)a2 + 416);
        v69 = v_select32x4(v_fcmp_ole32x4(v58, v63) & v_fcmp_ole32x4(v68, v59) & *(uint128_u *)((void *)a2 + 464), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v62, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v68, v58), v59), v68), v64), v_fmuladd32x4(v62, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v63, v58), v59), v68), v64)), v61), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v70 = v_fmax_x86_32x4(v69, v_shuffle32x4(v69, v69, 1, 0, 7, 6));
        v71 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v70), as_f32((uint32_t)v_shuffle64x2(v70, v70, 1, 2)))) + 1;
        if (v67 == 255) {
            v72 = 0;
        } else {
            v72 = ~(v67 >> 31) & v67;
        }
        v73 = v10 < v71 ? (int32_t)v10 : v71;
        if ((((uint32_t)v73 ^ 0x40) | v72) == 0) {
            v51 = 0xffffffffffffffff;
        } else {
            v51 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v73 - v72) & 0x3f)) << ((uint8_t)v72 & 0x3f);
        }
        v28 = *(uint32_u *)v35;
        *(uint64_u *)v34 = v51;
        if (v51 == 0) {
            v52 = *(uint32_u *)v44;
        } else {
            v74 = *(uint128_t *)((void *)a2 + 512);
            v75 = *(uint128_t *)((void *)a2 + 528);
            v76 = *(uint128_t *)((void *)a2 + 496);
            v77 = *(uint128_t *)((void *)a2 + 544);
            v78 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            v79 = *(uint128_t *)((void *)a2 + 592);
            v80 = v9 - 1;
            v81 = *(uint128_t *)((void *)a2 + 608);
            v82 = v_select32x4(v_fcmp_ole32x4(v58, v75) & v_fcmp_ole32x4(v74, v59) & *(uint128_u *)((void *)a2 + 560), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v77, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v74, v58), v59), v74), v76), v_fmuladd32x4(v77, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v75, v58), v59), v74), v76)), v78), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
            v83 = *(uint128_t *)((void *)a2 + 624);
            v84 = v_fmin_x86_32x4(v82, v_shuffle32x4(v82, v82, 1, 0, 7, 6));
            v85 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v84), as_f32((uint32_t)v_shuffle64x2(v84, v84, 1, 2))));
            v86 = *(uint128_t *)((void *)a2 + 640);
            v87 = v_select32x4(v_fcmp_ole32x4(v58, v83) & v_fcmp_ole32x4(v81, v59) & *(uint128_u *)((void *)a2 + 656), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v86, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v81, v58), v59), v81), v79), v_fmuladd32x4(v86, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v83, v58), v59), v81), v79)), v78), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v88 = v_fmax_x86_32x4(v87, v_shuffle32x4(v87, v87, 1, 0, 7, 6));
            v89 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v88), as_f32((uint32_t)v_shuffle64x2(v88, v88, 1, 2))));
            v90 = v80 < v89 ? v80 : v89;
            v91 = (int32_t)(uint32_t)(v38 >> 32) <= v85 ? (uint32_t)v85 : (uint32_t)(v38 >> 32);
            v92 = *(uint32_u *)v44;
            *(uint32_u *)v42 = v91;
            v93 = v92 >= v90 ? v90 : v92;
            *(uint32_u *)v45 = v93;
            a2 = (struct s_144efef30_1 *)(uint64_t)(uint32_t)v90;
            v43 = v91;
            v52 = v93;
        }
    }
    v94 = v1 + 416;
    *(uint128_t *)v94 = *(uint128_t *)v32;
    v95 = v1 + 432;
    *(uint128_t *)v95 = *(uint128_t *)v47;
    if ((uint32_t)v14 == 0) {
        v96 = 0;
    } else {
        v96 = (uint32_t)v21 != 0;
    }
    if (v96 != 0) {
        if ((int32_t)v43 < v9) {
            if (v52 >= 0 && v51 != 0) {
                v97 = v52 + 1;
                v98 = v97 >= v9 ? v9 : v97;
                if (v97 < v9) {
                    v99 = v1 + 56;
                    *(ptr_u *)v99 = a1;
                    v100 = v98 >> 2;
                    v101 = a3 + ((uint64_t)v100 << 3);
                    *(uint64_u *)v101 = *(uint64_u *)v101 & ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v98 << 4) & 0x3f));
                    memset(a3 + ((uint64_t)(v100 + 1) << 3), 0, 120 - (v100 << 3));
                    v28 = *(uint32_u *)v35;
                    a1 = *(ptr_u *)v99;
                }
                *(uint32_u *)v44 = v98;
                if ((int32_t)v43 > -1) {
                    v102 = v43 >> 2;
                    v103 = a3 + ((uint64_t)v102 << 3);
                    v104 = (uint8_t)(v43 << 4) & 0x3f;
                    *(uint64_u *)v103 = shl64(lshr64(*(uint64_u *)v103, v104), v104);
                    memset(a3, 0, v102 << 3);
                    v105 = v43 & 0x7ffffffc;
                    v106 = 0;
                    v107 = (float)v105;
                    v108 = v105;
                } else {
                    if (v28 < 1) {
                        v106 = 0;
                    } else {
                        v109 = v11;
                        v110 = 0xffffffffffffffff;
                        for (;;) {
                            v111 = v110 + 1;
                            v112 = v_fcmp_olt32x4(*(uint128_t *)v109, 0);
                            v113 = v_shuffle32x4(v112, v112, 3, 3, 7, 7);
                            if (v113 == 0) break;
                            if ((int64_t)(v110 + 2) < v28) {
                                v109 = v109 + 32;
                                v110 = v111;
                            } else {
                                break;
                            }
                        }
                        v114 = (uint8_t)v111 + (v113 != 0);
                        *(uint8_t *)v31 = v114;
                        v106 = v114;
                    }
                    if ((int8_t)v29 >= 1) {
                        v115 = ((uint32_t)(uint8_t)v29 << 5) + v11 + 144;
                        for (;;) {
                            v116 = v21 - 1;
                            v117 = v116;
                            v118 = v_fcmp_olt32x4(*(uint128_t *)v115, 0);
                            v119 = v_shuffle32x4(v118, v118, 3, 3, 7, 7);
                            v120 = v119 != 0;
                            *(uint8_t *)v33 = ~v120 + (uint8_t)v21;
                            if (v119 == 0) break;
                            if ((int8_t)((uint8_t)v21 - 2) > 0) {
                                v115 = v115 - 32;
                                v21 = v117;
                            } else {
                                break;
                            }
                        }
                        v30 = (uint8_t)v116 - v120;
                    }
                    v107 = 0.0f;
                    v108 = 0;
                }
                v121 = v_shuffle32x4((uint128_t)as_u32(v107), (uint128_t)as_u32(v107), 0, 0, 0, 0);
                v122 = v1 + ((uint64_t)(uint32_t)v106 << 5);
                v123 = *(uint128_t *)(v122 + 64);
                v124 = *(uint128_t *)(v122 + 80);
                v125 = v_fsub32x4(v123, v121);
                v126 = v_fsub32x4(v_shuffle32x4(v123, v123, 2, 3, 7, 7), v123);
                v127 = v_shuffle32x4(v126, v126, 1, 1, 5, 5);
                v128 = rcpps(v127);
                v129 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v126) * as_f32((uint32_t)v_shuffle32x4(v125, v125, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v128, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v128), as_f32((uint32_t)v128)), as_f32((uint32_t)v123)));
                v130 = v_fadd32x4(v_fmuladd32x4(v124, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v124, 0)), v_shuffle32x4(v129, v129, 0, 0, 0, 0));
                v131 = v1 + 464;
                *(uint128_t *)v131 = v130;
                v132 = v_fmul32x4(v124, u128(0x4080000040800000, 0x4080000040800000));
                v133 = v1 + 448;
                *(uint128_t *)v133 = v132;
                v134 = v12 + ((uint64_t)(uint32_t)(int8_t)v30 << 5);
                v135 = *(uint128_t *)v134;
                v136 = *(uint128_t *)(v134 + 16);
                v137 = v_fsub32x4(v135, v121);
                v138 = v_fsub32x4(v_shuffle32x4(v135, v135, 2, 3, 7, 7), v135);
                v139 = v_shuffle32x4(v138, v138, 1, 1, 5, 5);
                v140 = rcpps(v139);
                v141 = v_fmul32x4(v136, u128(0x4080000040800000, 0x4080000040800000));
                v142 = v1 + 480;
                *(uint128_t *)v142 = v141;
                v143 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v140, v139, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v140), as_f32((uint32_t)v140)), as_f32((uint32_t)v138) * as_f32((uint32_t)v_shuffle32x4(v137, v137, 1, 1, 3, 3)), as_f32((uint32_t)v135)));
                v144 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v136, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v136, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v143, v143, 0, 0, 0, 0));
                v145 = v1 + 496;
                *(uint128_t *)v145 = v144;
                v146 = v1 + 56;
                *(uint32_u *)v146 = (int32_t)(int8_t)a1->f0xa1_8 - 1;
                v147 = v108 >> 2;
                for (;;) {
                    v148 = *(uint32_u *)v146;
                    v149 = f32_to_i32_trunc(f32_min_x86(*(float_u *)(v1 + ((uint64_t)(uint32_t)v106 << 5) + 76), *(float_u *)(v12 + ((uint64_t)(uint32_t)(int8_t)v30 << 5) + 12)));
                    v150 = (uint32_t)(v148 < v149 ? v148 : v149) & 0xfffffffc;
                    if ((int32_t)v108 < v150) {
                        do {
                            v151 = v_smax32x4(v_ftosi_rtz32x4(v130), *(uint128_u *)v94);
                            v130 = v_fadd32x4(v132, v130);
                            v152 = v_fadd32x4(v141, v144);
                            v153 = v108 + 4;
                            v154 = v_smax32x4(v_sub32x4(v_smin32x4(v_ftosi_rtz32x4(v144), *(uint128_u *)v95), v151), 0);
                            v155 = v147 + 1;
                            v156 = ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v154 >> 96) & 0x3f)) << ((uint8_t)(v151 >> 96) & 0x3f)) & (uint32_t)v51) << 48) | ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v154 >> 64) & 0x3f)) << ((uint8_t)(v151 >> 64) & 0x3f)) & (uint32_t)v51) << 32) | ((((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v154 >> 32) & 0x3f)) << ((uint8_t)(v151 >> 32) & 0x3f)) & v51) << 16) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v154 & 0x3f)) << ((uint8_t)v151 & 0x3f)) & v51));
                            v157 = a3 + ((uint64_t)v147 << 3);
                            *(uint64_u *)v157 = *(uint64_u *)v157 & v156;
                            *(uint128_t *)v94 = *(uint128_t *)v32;
                            *(uint128_t *)v95 = *(uint128_t *)v47;
                            v144 = v152;
                            v108 = v153;
                            v147 = v155;
                        } while ((int32_t)v108 < v150);
                        *(uint128_t *)v131 = v130;
                        *(uint128_t *)v145 = v152;
                        v108 = v153;
                        v144 = v152;
                        v147 = v155;
                    }
                    v158 = (float)(int32_t)v108;
                    v159 = *(uint32_u *)v35;
                    v160 = (uint128_t)as_u32(v158 + 4.0f);
                    v161 = v_fmin_x86_32x4(*(uint128_t *)v40, v_shuffle32x4(v160, v160, 0, 0, 0, 0));
                    v162 = *(uint128_t *)v95;
                    v163 = *(uint128_t *)v94;
                    v164 = v_shuffle32x4((uint128_t)as_u32(v158), (uint128_t)as_u32(v158), 0, 0, 0, 0);
                    v165 = v150;
                    for (;;) {
                        for (;;) {
                            v162 = v_smin32x4(v_ftosi_rtz32x4(v144), v162);
                            v163 = v_smax32x4(v_ftosi_rtz32x4(v130), v163);
                            *(uint128_t *)v94 = v163;
                            *(uint128_t *)v95 = v162;
                            if (v106 < v159) {
                                v166 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v106 << 5) + 76);
                                v167 = v_fcmp_olt32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v161);
                                v168 = v106 + (v167 != 0);
                                v106 = v168;
                                *(uint8_t *)v31 = v168;
                                if (v167 != 0) {
                                    v169 = v1 + 624;
                                    *(uint128_t *)v169 = v164;
                                    v165 = 1;
                                    v170 = v1 + ((uint64_t)(uint32_t)v168 << 5);
                                    v171 = *(uint128_t *)(v170 + 64);
                                    v172 = *(uint128_t *)(v170 + 80);
                                    v173 = v_fsub32x4(v171, v164);
                                    v174 = v_fsub32x4(v_shuffle32x4(v171, v171, 2, 3, 7, 7), v171);
                                    v175 = v_shuffle32x4(v174, v174, 1, 1, 5, 5);
                                    v176 = rcpps(v175);
                                    v177 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v174) * as_f32((uint32_t)v_shuffle32x4(v173, v173, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v176, v175, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v176), as_f32((uint32_t)v176)), as_f32((uint32_t)v171)));
                                    v130 = v_fadd32x4(v_fmuladd32x4(v172, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v172, 0)), v_shuffle32x4(v177, v177, 0, 0, 0, 0));
                                    v164 = *(uint128_t *)v169;
                                    v132 = v_fmul32x4(v172, u128(0x4080000040800000, 0x4080000040800000));
                                    *(uint128_t *)v131 = v130;
                                    *(uint128_t *)v133 = v132;
                                    if ((int8_t)v30 > 0) goto L_b42;
                                    goto L_b47;
                                }
                            } else {
                                *(uint8_t *)v31 = v106;
                            }
                            if ((int8_t)v30 >= 1) {
                                v165 = 0;
                            L_b42:
                                v178 = *(uint32_u *)(v12 + ((uint32_t)v30 << 5) + 12);
                                v179 = v_fcmp_olt32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v161) != 0;
                                v180 = v30 - v179;
                                v30 = v180;
                                *(uint8_t *)v33 = v180;
                                if (v179) break;
                                if (v165 == 0) goto break_b48;
                                continue;
                            }
                            v165 = 0;
                        L_b47:
                            *(uint8_t *)v33 = v30;
                            if (v165 == 0) goto break_b48;
                        }
                        v181 = v12 + ((uint32_t)v180 << 5);
                        v182 = *(uint128_t *)v181;
                        v183 = *(uint128_t *)(v181 + 16);
                        v184 = v_fsub32x4(v182, v164);
                        v185 = v_fsub32x4(v_shuffle32x4(v182, v182, 2, 3, 7, 7), v182);
                        v186 = v_shuffle32x4(v185, v185, 1, 1, 5, 5);
                        v141 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v183);
                        v187 = rcpps(v186);
                        *(uint128_t *)v142 = v141;
                        v188 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v187, v186, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v187), as_f32((uint32_t)v187)), as_f32((uint32_t)v_shuffle32x4(v184, v184, 1, 1, 3, 3)) * as_f32((uint32_t)v185), as_f32((uint32_t)v182)));
                        v144 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v183, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v183, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v188, v188, 0, 0, 0, 0));
                        *(uint128_t *)v145 = v144;
                    }
                break_b48:
                    v130 = v_fadd32x4(v130, v132);
                    v144 = v_fadd32x4(v141, v144);
                    v189 = v108 + 4;
                    v190 = v_smax32x4(v_sub32x4(v162, v163), 0);
                    v191 = ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v190 >> 96) & 0x3f)) << ((uint8_t)(v163 >> 96) & 0x3f)) & (uint32_t)v51) << 48) | ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v190 >> 64) & 0x3f)) << ((uint8_t)(v163 >> 64) & 0x3f)) & (uint32_t)v51) << 32) | ((((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v190 >> 32) & 0x3f)) << ((uint8_t)(v163 >> 32) & 0x3f)) & v51) << 16) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v190 & 0x3f)) << ((uint8_t)v163 & 0x3f)) & v51));
                    v192 = a3 + ((uint64_t)v147 << 3);
                    *(uint64_u *)v192 = *(uint64_u *)v192 & v191;
                    *(uint128_t *)v131 = v130;
                    *(uint128_t *)v145 = v144;
                    *(uint128_t *)v94 = *(uint128_t *)v32;
                    *(uint128_t *)v95 = *(uint128_t *)v47;
                    if (v189 >= *(int32_u *)v44) {
                        return;
                    }
                    v108 = v189;
                    v147 = v147 + 1;
                }
            }
        }
    }
    *(v256_u *)(a3 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a3 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a3 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    return;
}

void sub_144effce0(struct s_144effce0_0 *a1, struct s_144effce0_1 *a2, void *a3)
{
    uint64_t v1, v11, v12, v14, v15, v19, v21, v22, v26, v31, v32, v33, v34, v40, v41, v43, v44, v46,
        v50, v91, v92, v99, v100, v101, v102, v106, v108, v113, v122, v124, v125, v133, v136, v137, v148,
        v150, v152, v153, v167, v169, v171, v173, v175, v183, v185, v187, v197, v198, v199, v200;
    uint128_t v2, v3, v4, v5, v6, v17, v18, v24, v25, v35, v36, v37, v38, v39, v45, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v72, v73, v74, v75, v76, v78,
        v79, v80, v81, v83, v84, v85, v86, v103, v104, v109, v110, v112, v114, v115, v116, v117, v118,
        v119, v120, v121, v123, v126, v127, v128, v129, v130, v131, v132, v134, v135, v142, v143, v145,
        v146, v147, v158, v159, v160, v161, v162, v164, v168, v170, v172, v174, v176, v178, v179, v180,
        v181, v184, v186, v188, v189, v190, v191, v192, v193, v195, v196;
    uint32_t v7, v8, v27, v29, v47, v48, v70, v107;
    int32_t v9, v10, v13, v20, v42, v49, v65, v69, v71, v77, v82, v87, v88, v89, v90, v94, v95, v96, v138,
        v139, v140, v141, v144, v194;
    void *v16, *v23, *v149, *v151, *v154, *v155, *v201, *v202, *v203, *v204;
    int8_t v28, v97, v157, v166;
    uint8_t v30, v93, v105, v111, v163, v182;
    float v98, v156, v177;
    bool v165;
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
    v10 = (int8_t)a1->f0xa0_8;
    *(v256_t *)(v1 + 224) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 192) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 160) = v256(0, 0, 0, 0);
    v11 = v1 + 128;
    *(v256_t *)v11 = v256(0, 0, 0, 0);
    v12 = v1 + 272;
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 368) = v256(0, 0, 0, 0);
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
            *(uint128_t *)(v19 + 128) = v18;
            *(uint128_t *)(v19 + 144) = v17;
            v15 = v15 + 32;
            v14 = (uint32_t)v14 + ((v_fcmp_une32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v18, v18, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while ((uint64_t)((int64_t)v13 << 5) != v15);
    }
    *(uint32_u *)(v1 + 256) = v14;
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
    v28 = v27;
    v29 = v21 - 1;
    v30 = v29;
    *(uint32_u *)(v1 + 400) = v21;
    v31 = v1 + 432;
    *(uint8_t *)v31 = 0;
    v32 = v1 + 433;
    *(uint8_t *)v32 = v29;
    *(uint8_t *)(v1 + 434) = v27;
    v33 = v1 + 576;
    *(uint64_u *)v33 = 0xffffffffffffffff;
    v34 = v1 + 88;
    *(uint32_u *)v34 = v27;
    v35 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v4), v6);
    v36 = (uint128_t)as_u32((float)v9);
    v37 = v_ftosi_rtz32x4(v35);
    v38 = v_fmin_x86_32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v36, v36, 0, 0, 0, 0));
    *(uint128_t *)(v1 + 416) = v38;
    v39 = (uint32_t)v37;
    v40 = v1 + 436;
    *(uint32_u *)v40 = (uint32_t)(v37 >> 32);
    v41 = (uint32_t)(v37 >> 32);
    v42 = (uint32_t)(v37 >> 96);
    v43 = v1 + 440;
    *(uint32_u *)v43 = (uint32_t)(v37 >> 96);
    v44 = v1 + 448;
    *(uint128_t *)v44 = v_smax32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), 0);
    v45 = (uint32_t)v_smin32x4(v_sub32x4(v_shuffle32x4(v37, v37, 2, 3, 2, 3), u128(0xffffffffffffffff, 0xffffffffffffffff)), (uint128_t)(uint32_t)v10);
    v46 = v1 + 464;
    *(uint128_t *)v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = a2->f0x1e0_32;
    v48 = a2->f0x180_32;
    v49 = v47 + v48;
    if ((v49 == 0) | ((v49 < 0) ^ add_overflow_s32(v47, v48)) || (int32_t)(a2->f0x2a0_32 + a2->f0x240_32) < 1) {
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
        if (v65 == 255) {
            v70 = 0;
        } else {
            v70 = ~(v65 >> 31) & v65;
        }
        v71 = v10 < v69 ? v10 : v69;
        v50 = (((uint32_t)v71 ^ 0x40) | v70) == 0 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v71 - v70) & 0x3f)) << ((uint8_t)v70 & 0x3f);
        *(uint64_u *)v33 = v50;
        if (v50 != 0) {
            v72 = *(uint128_t *)((void *)a2 + 512);
            v73 = *(uint128_t *)((void *)a2 + 528);
            v74 = *(uint128_t *)((void *)a2 + 496);
            v75 = *(uint128_t *)((void *)a2 + 544);
            v76 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            v77 = v9 - 1;
            v78 = *(uint128_t *)((void *)a2 + 608);
            v79 = v_select32x4(v_fcmp_ole32x4(v56, v73) & v_fcmp_ole32x4(v72, v57) & *(uint128_u *)((void *)a2 + 560), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v75, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v72, v56), v57), v72), v74), v_fmuladd32x4(v75, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v73, v56), v57), v72), v74)), v76), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
            v80 = *(uint128_t *)((void *)a2 + 624);
            v81 = v_fmin_x86_32x4(v79, v_shuffle32x4(v79, v79, 1, 0, 7, 6));
            v82 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v81), as_f32((uint32_t)v_shuffle64x2(v81, v81, 1, 2))));
            v83 = *(uint128_t *)((void *)a2 + 592);
            v84 = *(uint128_t *)((void *)a2 + 640);
            v85 = v_select32x4(v_fcmp_ole32x4(v56, v80) & v_fcmp_ole32x4(v78, v57) & *(uint128_u *)((void *)a2 + 656), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v84, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v78, v56), v57), v78), v83), v_fmuladd32x4(v84, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v80, v56), v57), v78), v83)), v76), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v86 = v_fmax_x86_32x4(v85, v_shuffle32x4(v85, v85, 1, 0, 7, 6));
            v87 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v86), as_f32((uint32_t)v_shuffle64x2(v86, v86, 1, 2))));
            v88 = v77 < v87 ? v77 : v87;
            v89 = (int32_t)(uint32_t)(v37 >> 32) <= v82 ? (uint32_t)v82 : (uint32_t)(v37 >> 32);
            v90 = (int32_t)(uint32_t)(v37 >> 96) >= v88 ? (uint32_t)v88 : (uint32_t)(v37 >> 96);
            *(uint32_u *)v40 = v89;
            *(uint32_u *)v43 = v90;
            v41 = (uint32_t)v89;
            v42 = v90;
        }
        v28 = *(uint32_u *)v34;
    }
    v91 = v1 + 480;
    *(uint128_t *)v91 = *(uint128_t *)v44;
    v92 = v1 + 496;
    *(uint128_t *)v92 = *(uint128_t *)v46;
    if ((uint32_t)v14 == 0) {
        v93 = 0;
    } else {
        v93 = (uint32_t)v21 != 0;
    }
    if (v93 != 0) {
        if ((int32_t)v41 < v9) {
            if (v42 >= 0 && v50 != 0) {
                v94 = v42 + 1;
                v95 = v94 >= v9 ? v9 : v94;
                if (v94 < v9) {
                    memset(a3 + ((uint64_t)(uint32_t)v95 << 3), 0, (int64_t)(128 - (v95 << 3)));
                    v28 = *(uint32_u *)v34;
                }
                if ((int32_t)v41 > -1) {
                    memset(a3, 0, (uint32_t)(v41 << 3));
                    v96 = (uint32_t)v41 & 0x7ffffffc;
                    v97 = 0;
                    v98 = (float)v96;
                    v99 = (uint32_t)v96;
                } else {
                    if (v28 < 1) {
                        v97 = 0;
                    } else {
                        v100 = v11;
                        v101 = 0xffffffffffffffff;
                        for (;;) {
                            v102 = v101 + 1;
                            v103 = v_fcmp_olt32x4(*(uint128_t *)v100, 0);
                            v104 = v_shuffle32x4(v103, v103, 3, 3, 7, 7);
                            if (v104 == 0) break;
                            if ((int64_t)(v101 + 2) < v28) {
                                v100 = v100 + 32;
                                v101 = v102;
                            } else {
                                break;
                            }
                        }
                        v105 = (uint8_t)v102 + (v104 != 0);
                        *(uint8_t *)v31 = v105;
                        v97 = v105;
                    }
                    if ((int8_t)v29 >= 1) {
                        v106 = ((uint32_t)(uint8_t)v29 << 5) + v11 + 144;
                        for (;;) {
                            v107 = v21 - 1;
                            v108 = v107;
                            v109 = v_fcmp_olt32x4(*(uint128_t *)v106, 0);
                            v110 = v_shuffle32x4(v109, v109, 3, 3, 7, 7);
                            v111 = v110 != 0;
                            *(uint8_t *)v32 = ~v111 + (uint8_t)v21;
                            if (v110 == 0) break;
                            if ((int8_t)((uint8_t)v21 - 2) > 0) {
                                v106 = v106 - 32;
                                v21 = v108;
                            } else {
                                break;
                            }
                        }
                        v30 = (uint8_t)v107 - v111;
                    }
                    v98 = 0.0f;
                    v99 = 0;
                }
                v112 = v_shuffle32x4((uint128_t)as_u32(v98), (uint128_t)as_u32(v98), 0, 0, 0, 0);
                v113 = v1 + ((uint64_t)(uint32_t)v97 << 5);
                v114 = *(uint128_t *)(v113 + 128);
                v115 = *(uint128_t *)(v113 + 144);
                v116 = v_fsub32x4(v114, v112);
                v117 = v_fsub32x4(v_shuffle32x4(v114, v114, 2, 3, 7, 7), v114);
                v118 = v_shuffle32x4(v117, v117, 1, 1, 5, 5);
                v119 = rcpps(v118);
                v120 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v117) * as_f32((uint32_t)v_shuffle32x4(v116, v116, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v119, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v119), as_f32((uint32_t)v119)), as_f32((uint32_t)v114)));
                v121 = v_fadd32x4(v_fmuladd32x4(v115, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v115, 0)), v_shuffle32x4(v120, v120, 0, 0, 0, 0));
                v122 = v1 + 528;
                *(uint128_t *)v122 = v121;
                v123 = v_fmul32x4(v115, u128(0x4080000040800000, 0x4080000040800000));
                v124 = v1 + 512;
                *(uint128_t *)v124 = v123;
                v125 = v12 + ((uint64_t)(uint32_t)(int8_t)v30 << 5);
                v126 = *(uint128_t *)v125;
                v127 = *(uint128_t *)(v125 + 16);
                v128 = v_fsub32x4(v126, v112);
                v129 = v_fsub32x4(v_shuffle32x4(v126, v126, 2, 3, 7, 7), v126);
                v130 = v_shuffle32x4(v129, v129, 1, 1, 5, 5);
                v131 = rcpps(v130);
                v132 = v_fmul32x4(v127, u128(0x4080000040800000, 0x4080000040800000));
                v133 = v1 + 544;
                *(uint128_t *)v133 = v132;
                v134 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v131, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v131), as_f32((uint32_t)v131)), as_f32((uint32_t)v129) * as_f32((uint32_t)v_shuffle32x4(v128, v128, 1, 1, 3, 3)), as_f32((uint32_t)v126)));
                v135 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v127, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v127, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v134, v134, 0, 0, 0, 0));
                v136 = v1 + 560;
                *(uint128_t *)v136 = v135;
                v137 = v1 + 92;
                *(uint32_u *)v137 = (int32_t)(int8_t)a1->f0xa1_8 - 1;
                v138 = v99;
                for (;;) {
                    v139 = *(uint32_u *)v137;
                    v140 = f32_to_i32_trunc(f32_min_x86(*(float_u *)(v1 + ((uint64_t)(uint32_t)v97 << 5) + 140), *(float_u *)(v12 + ((uint64_t)(uint32_t)(int8_t)v30 << 5) + 12)));
                    v141 = (uint32_t)(v139 < v140 ? v139 : v140) & 0xfffffffc;
                    if (v138 < v141) {
                        v99 = (uint32_t)v99;
                        do {
                            v142 = v_smax32x4(v_ftosi_rtz32x4(v121), *(uint128_u *)v91);
                            v121 = v_fadd32x4(v123, v121);
                            v143 = v_fadd32x4(v132, v135);
                            v144 = v138 + 4;
                            v145 = v_sub32x4(v_smin32x4(v_ftosi_rtz32x4(v135), *(uint128_u *)v92), v142);
                            v146 = v_smax32x4(v145, 0);
                            v147 = v_eq32x4(v145, u128(0x4000000040, 0x4000000040));
                            v148 = (int32_t)v147;
                            v149 = a3 + (v99 << 3);
                            *(uint64_u *)v149 = *(uint64_u *)v149 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v146 & 0x3f)) << ((uint8_t)v142 & 0x3f)) | (((v148 << 32) | v148) & v50));
                            v150 = (int32_t)(uint32_t)(v147 >> 32);
                            v151 = v149 + 8;
                            *(uint64_u *)v151 = *(uint64_u *)v151 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v146 >> 32) & 0x3f)) << ((uint8_t)(v142 >> 32) & 0x3f)) | (((v150 << 32) | v150) & v50));
                            v152 = (int32_t)(uint32_t)(v147 >> 64);
                            v153 = (int32_t)(uint32_t)(v147 >> 96);
                            v154 = v149 + 16;
                            *(uint64_u *)v154 = *(uint64_u *)v154 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v146 >> 64) & 0x3f)) << ((uint8_t)(v142 >> 64) & 0x3f)) | (((v152 << 32) | v152) & v50));
                            v155 = v149 + 24;
                            *(uint64_u *)v155 = *(uint64_u *)v155 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v146 >> 96) & 0x3f)) << ((uint8_t)(v142 >> 96) & 0x3f)) | (((v153 << 32) | v153) & v50));
                            v99 = v99 + 4;
                            *(uint128_t *)v91 = *(uint128_t *)v44;
                            *(uint128_t *)v92 = *(uint128_t *)v46;
                            v135 = v143;
                            v138 = v144;
                        } while (v138 < v141);
                        *(uint128_t *)v122 = v121;
                        *(uint128_t *)v136 = v143;
                        v138 = v144;
                        v135 = v143;
                    }
                    v156 = (float)v138;
                    v157 = *(uint32_u *)v34;
                    v158 = v_shuffle32x4((uint128_t)as_u32(v156), (uint128_t)as_u32(v156), 0, 0, 0, 0);
                    v159 = (uint128_t)as_u32(v156 + 4.0f);
                    v160 = v_fmin_x86_32x4(v38, v_shuffle32x4(v159, v159, 0, 0, 0, 0));
                    v161 = *(uint128_t *)v92;
                    v162 = *(uint128_t *)v91;
                    v163 = v141;
                    for (;;) {
                        for (;;) {
                            v161 = v_smin32x4(v_ftosi_rtz32x4(v135), v161);
                            v162 = v_smax32x4(v_ftosi_rtz32x4(v121), v162);
                            *(uint128_t *)v91 = v162;
                            *(uint128_t *)v92 = v161;
                            if (v97 < v157) {
                                v164 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v97 << 5) + 140);
                                v165 = v_fcmp_olt32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v160) != 0;
                                v166 = v97 + v165;
                                v97 = v166;
                                *(uint8_t *)v31 = v166;
                                if (!v165) {
                                    if ((int8_t)v30 >= 1) {
                                        v163 = 0;
                                        goto L_b46;
                                    }
                                    v163 = 0;
                                    *(uint8_t *)v32 = v30;
                                    goto L_b42;
                                }
                                v167 = v1 + ((uint64_t)(uint32_t)v166 << 5);
                                v168 = *(uint128_t *)(v167 + 128);
                                v169 = v1 + 112;
                                *(uint128_t *)v169 = *(uint128_t *)(v167 + 144);
                                v170 = v_fsub32x4(v_shuffle32x4(v168, v168, 2, 3, 7, 7), v168);
                                v171 = v1 + 96;
                                *(uint128_t *)v171 = v_fsub32x4(v168, v158);
                                v172 = v_shuffle32x4(v170, v170, 1, 1, 5, 5);
                                v173 = v1 + 704;
                                *(uint128_t *)v173 = v170;
                                v174 = rcpps(v172);
                                v175 = v1 + 688;
                                *(uint128_t *)v175 = v174;
                                v176 = *(uint128_u *)v171;
                                *(float_u *)v171 = as_f32((uint32_t)v_shuffle32x4(v176, v176, 1, 1, 3, 3)) * *(float_u *)v173;
                                v177 = as_f32((uint32_t)*(uint128_t *)v175);
                                v178 = *(uint128_t *)v169;
                                v179 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v174, v172, u128(0xbf800000bf800000, 0xbf800000bf800000))), v177, v177), *(float_u *)v171, as_f32((uint32_t)v168)));
                                v121 = v_fadd32x4(v_fmuladd32x4(v178, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v178, 0)), v_shuffle32x4(v179, v179, 0, 0, 0, 0));
                                v123 = v_fmul32x4(v178, u128(0x4080000040800000, 0x4080000040800000));
                                *(uint128_t *)v122 = v121;
                                *(uint128_t *)v124 = v123;
                                v163 = 1;
                            } else {
                                *(uint8_t *)v31 = v97;
                                v163 = 0;
                            }
                            if ((int8_t)v30 <= 0) {
                                *(uint8_t *)v32 = v30;
                                goto L_b42;
                            }
                        L_b46:
                            v180 = *(uint32_u *)(v12 + ((uint32_t)v30 << 5) + 12);
                            v181 = v_fcmp_olt32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v160);
                            v182 = v30 - (v181 != 0);
                            v30 = v182;
                            *(uint8_t *)v32 = v182;
                            if (v181 != 0) break;
                        L_b42:
                            if (v163 == 0) goto break_144f00780;
                        }
                        v183 = v12 + ((uint32_t)v182 << 5);
                        v184 = *(uint128_t *)v183;
                        v185 = v1 + 112;
                        *(uint128_t *)v185 = *(uint128_t *)(v183 + 16);
                        v186 = v_fsub32x4(v_shuffle32x4(v184, v184, 2, 3, 7, 7), v184);
                        v187 = v1 + 96;
                        *(uint128_t *)v187 = v_fsub32x4(v184, v158);
                        v188 = v_shuffle32x4(v186, v186, 1, 1, 5, 5);
                        v189 = rcpps(v188);
                        v190 = *(uint128_u *)v187;
                        v191 = *(uint128_t *)v185;
                        v192 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v189, v188, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v189), as_f32((uint32_t)v189)), as_f32((uint32_t)v186) * as_f32((uint32_t)v_shuffle32x4(v190, v190, 1, 1, 3, 3)), as_f32((uint32_t)v184)));
                        v132 = v_fmul32x4(v191, u128(0x4080000040800000, 0x4080000040800000));
                        *(uint128_t *)v133 = v132;
                        v135 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v191, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v191, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v192, v192, 0, 0, 0, 0));
                        *(uint128_t *)v136 = v135;
                    }
                break_144f00780:
                    v193 = v_sub32x4(v161, v162);
                    v121 = v_fadd32x4(v121, v123);
                    v135 = v_fadd32x4(v132, v135);
                    v194 = v138 + 4;
                    v195 = v_smax32x4(v193, 0);
                    v196 = v_eq32x4(v193, u128(0x4000000040, 0x4000000040));
                    v197 = (int32_t)v196;
                    v198 = (int32_t)(uint32_t)(v196 >> 32);
                    v199 = (int32_t)(uint32_t)(v196 >> 64);
                    v200 = (int32_t)(uint32_t)(v196 >> 96);
                    v201 = a3 + ((uint64_t)(uint32_t)v99 << 3);
                    *(uint64_u *)v201 = *(uint64_u *)v201 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v195 & 0x3f)) << ((uint8_t)v162 & 0x3f)) | (((v197 << 32) | v197) & v50));
                    v202 = v201 + 8;
                    *(uint64_u *)v202 = *(uint64_u *)v202 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v195 >> 32) & 0x3f)) << ((uint8_t)(v162 >> 32) & 0x3f)) | (((v198 << 32) | v198) & v50));
                    v203 = v201 + 16;
                    *(uint64_u *)v203 = *(uint64_u *)v203 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v195 >> 64) & 0x3f)) << ((uint8_t)(v162 >> 64) & 0x3f)) | (((v199 << 32) | v199) & v50));
                    v204 = v201 + 24;
                    *(uint64_u *)v204 = *(uint64_u *)v204 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v195 >> 96) & 0x3f)) << ((uint8_t)(v162 >> 96) & 0x3f)) | (((v200 << 32) | v200) & v50));
                    *(uint128_t *)v122 = v121;
                    *(uint128_t *)v136 = v135;
                    *(uint128_t *)v91 = *(uint128_t *)v44;
                    *(uint128_t *)v92 = *(uint128_t *)v46;
                    if (v194 >= v95) {
                        return;
                    }
                    v138 = v194;
                    v99 = (uint32_t)v99 + 4;
                }
            }
        }
    }
    *(v256_u *)(a3 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a3 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a3 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    return;
}

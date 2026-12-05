#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413aa220.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400f18a0.h"
#include "unsorted/140bb2440.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144e74500.h"
#include "unsorted/144faf080.h"
#include "unsorted/144faf320.h"
#include "unsorted/144fe4690.h"
#include "unsorted/1453c3aa0.h"

void sub_1413aa220(struct s_1413aa220_0 *a1, void *a2, void *a3, uint8_t a4)
{
    void *v1, *v205;
    uint128_t v2, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v33, v35,
        v36, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v118, v119, v120, v121, v122, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v184, v185, v186, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203;
    uint32_t v3, v7, v8, v9, v10, v11, v29, v32;
    uint64_t v4, v6, v40, v69, v117, v123, v183, v187, v204;
    struct s_1413aa220_32 *v5;
    uint8_t v12, v13, v206, v208, v210, v211;
    float v30, v31, v37;
    struct s_1413aa220_33 *v34;
    struct s_1413ab170_0 *v207;
    struct s_1413ab170_0 *v209;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[224];
    uint8_t local_248[48];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a2 + 16;
    v2 = *(uint128_t *)v1;
    *(v256_u *)local_328 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_328[12] = 0x3f800000;
    *(uint64_u *)&local_328[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_328[40] = 0x3f8000003f800000;
    v3 = a1->f0x50_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    v9 = a1->f0x1c0_32;
    v10 = a1->f0x18c_32;
    v11 = *(uint32_u *)&g_14abbef44;
    if (a4 != 0) {
        if (((v9 != 0) & (v10 == v11)) != 1) {
            return;
        }
        if (v9 == 1) {
            v12 = 0;
            v13 = 1;
            v14 = 0;
            v15 = 0;
            v16 = *(uint128_t *)((void *)a1 + 432);
            v17 = *(uint128_t *)((void *)a1 + 416);
        } else {
            if (v9 != 3) {
                return;
            }
            v18 = *(uint128_t *)((void *)a1 + 416);
            v19 = *(uint128_t *)&a1->f0x60_32;
            v20 = a1->f0x6c_32;
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = *(uint128_t *)((void *)a1 + 432);
            v23 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v24 = v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7));
            v25 = v_fmuladd32x4(v24, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
            v26 = v_fadd32x4(v25, v25);
            v27 = v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
            v28 = v_fadd32x4(v27, v27);
            v13 = 0;
            v14 = 0;
            v15 = 0;
            v16 = v_fadd32x4(v_fmuladd32x4(v28, v21, v22), v_fmuladd32x4(v24, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v23)));
            v17 = v_fadd32x4(v_fmuladd32x4(v21, v26, v18), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23)));
            v12 = 0;
        }
    } else {
        v29 = v10 ^ v11;
        if (((v9 ^ 1) | v29) == 0) {
            v12 = 0;
            v13 = 1;
            v14 = 0;
            v15 = 0;
            v16 = *(uint128_t *)((void *)a1 + 432);
            v17 = *(uint128_t *)((void *)a1 + 416);
        } else {
            v30 = a1->f0x48_f32;
            v31 = *(float_u *)&g_14abbef4c;
            v32 = (v9 ^ 2) | v29;
            v33 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v30), (uint128_t)as_u32(v30), (uint128_t)as_u32(v31));
            if (v6 != 0) {
                sub_140bb2440(v6, 0, local_328);
                v34 = (struct s_1413aa220_33 *)sub_144faf160(*(uint32_u *)(v6 + 156));
                if (v34 != NULL) {
                    if ((uint8_t)sub_1453c3aa0(v34->f0x188_32) != 0) {
                        sub_144faf320(v34, local_248);
                        v35 = *(uint128_t *)local_248;
                        v36 = *(uint128_t *)&local_248[16];
                        local_368 = *(uint128_t *)&local_248[32];
                        v37 = v34->f0x48_f32;
                        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v37), (uint128_t)as_u32(v37), (uint128_t)as_u32(v31)));
                        v6 = (uint64_t)local_248;
                        goto L_b30;
                    }
                }
                v38 = *(uint128_t *)(v6 + 96);
                v39 = *(uint128_t *)(v6 + 112);
                v40 = v6 + 64;
                v41 = *(uint128_t *)v40;
                v42 = *(uint128_t *)(v6 + 80);
                v43 = *(uint32_u *)(v6 + 104);
                v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                v45 = v_shuffle32x4(v_shuffle32x4(v41, v42, 4, 5, 2, 3), v38, 0, 5, 2, 3);
                v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v47 = v_shuffle32x4(v45, v45, 1, 2, 0, 0);
                v48 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v39);
                v49 = v_shuffle32x4(v38, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 2, 0, 1, 2), v_shuffle32x4(v49, v49, 1, 2, 0, 1));
                v51 = v_fadd32x4(v50, v_shuffle32x4(v49, v49, 0, 1, 2, 0));
                v52 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v49, v50), v51, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v53 = rsqrtps(v52);
                v54 = v_shuffle32x4(v_shuffle32x4(v42, v38, 4, 5, 2, 3), v41, 2, 0, 5, 4);
                v55 = v_fadd32x4(v54, v47);
                v56 = v_fsub32x4(v54, v47);
                v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v52, v_fmul32x4(v53, v53)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v58 = v_shuffle32x4(v55, v56, 4, 1, 2, 3);
                v59 = v_shuffle32x4(v55, v56, 0, 5, 2, 3);
                v60 = (uint32_t)v57;
                v61 = v_fmuladd32x4(v38, v38, v_fmuladd32x4(v42, v42, v_fmul32x4(v41, v41)));
                v62 = *(uint32_u *)v40;
                v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                v64 = *(uint32_u *)(v6 + 84);
                v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                v66 = (uint32_t)v_fcmp_olt32x4(0, v51);
                v67 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v68 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v67, v67), v48));
                v69 = v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
                v70 = rsqrtps(v61);
                local_368 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v61);
                v36 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), ((uint128_t)v69 << 64) | v69, 0, 1, 2, 4);
                v35 = v_select32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v_shuffle32x4(v56, v52, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v63, v44) & v_fcmp_olt32x4(v65, v44), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v55, v56, 1, 0, 6, 6), v52, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v63, v65), v_fmul32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v59, v59, 1, 2), v52, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v58, v58, 0, 2, 5, 4), v52, 4, 1, 2, 3)))));
            L_b30:
                v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v36))) & 7) == 0) {
                    v14 = 0;
                    v15 = 0;
                    v16 = 0;
                    v17 = 0;
                } else {
                    v72 = *(uint128_t *)&local_328[16];
                    v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v72))) & 7) != 0) {
                        v74 = v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0);
                        v75 = *(uint128_t *)local_328;
                        v76 = *(uint32_u *)&local_328[12];
                        v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
                        v78 = rcpps(v74);
                        local_358 = u128(0x8000000080000000, 0x8000000080000000);
                        v79 = *(uint32_u *)&local_328[4];
                        v80 = *(uint32_u *)local_328;
                        v81 = v_fcmp_une32x4(v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78);
                        local_338 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                        local_348 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                        v82 = *(uint32_u *)&local_328[8];
                        local_378 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                        local_178 = v35;
                        local_168 = v75;
                        local_188 = v81;
                        sub_144e74500(local_248, &local_168, &local_178, &local_188);
                        v14 = *(uint128_t *)local_248;
                        *(uint128_t *)&local_328[208] = v_sub16x8(v36, v72);
                        *(uint128_t *)&local_328[48] = v_shuffle32x4(v_fsub32x4(v36, v72), *(uint128_u *)&local_328[208], 0, 1, 2, 7);
                        v83 = *(uint128_t *)v1;
                        *(uint128_t *)&local_328[192] = v_sub16x8(v83, v72);
                        v84 = v_shuffle32x4(v_fsub32x4(v83, v72), *(uint128_u *)&local_328[192], 0, 1, 2, 7);
                        v85 = local_358;
                        *(uint128_t *)&local_328[64] = v75;
                        *(uint128_t *)&local_328[80] = v77;
                        v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v87 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v86, v86, 1, 3), v84);
                        v88 = v_shuffle32x4(v75 ^ v85, v75, 0, 1, 2, 7);
                        v89 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
                        v90 = v_shuffle32x4(v88, v88, 2, 0, 5, 7);
                        v91 = v_fmuladd32x4(v_fneg32x4(v90), v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7), v89));
                        v92 = v_fadd32x4(v91, v91);
                        v93 = *(uint128_t *)&local_328[32];
                        v94 = rcpps(v93);
                        v95 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v90, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v89))), v_fmuladd32x4(v_fneg32x4(v77), v92, v_fneg32x4(v87))), v_fmuladd32x4(v_fmuladd32x4(v94, v93, u128(0xbf800000bf800000, 0xbf800000bf800000)), v94, v_fneg32x4(v94)));
                        v96 = *(uint128_t *)a2;
                        v97 = v85 ^ v96;
                        v98 = v_shuffle32x4(v97, v96, 0, 5, 2, 7);
                        v99 = v_shuffle32x4(v97, v96, 4, 1, 2, 7);
                        v100 = *(uint128_t *)(a3 + 16);
                        local_378 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v99, v99, 1, 0, 7, 6)), local_378, v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v96, v97, 1, 2), local_338, v_fmuladd32x4(v_shuffle32x4(v98, v98, 3, 2, 5, 4), local_348, v_fneg32x4(v_fmul32x4(v77, v96))))));
                        *(uint128_t *)&local_328[176] = v_sub16x8(v100, v36);
                        v101 = v_shuffle32x4(v_fsub32x4(v100, v36), *(uint128_u *)&local_328[176], 0, 1, 2, 7);
                        v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v103 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v102, v102, 1, 3), v101);
                        v104 = v_shuffle32x4(v35 ^ v85, v35, 0, 1, 2, 7);
                        v105 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
                        v106 = v_shuffle32x4(v104, v104, 2, 0, 5, 7);
                        v107 = v_fmuladd32x4(v_fneg32x4(v106), v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7), v105));
                        v108 = v_fadd32x4(v107, v107);
                        v109 = *(uint128_t *)a3;
                        v110 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
                        v111 = (uint32_t)v35;
                        v112 = v109 ^ v85;
                        v113 = v_shuffle32x4(v112, v109, 0, 5, 2, 7);
                        v114 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v115 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v114), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v114, v114);
                        v116 = v_fround_rtz32x4(v_fmul32x4(v95, v115));
                        v117 = v_truncsats32to16x4(v_ftosi_rtz32x4(v116));
                        v118 = v_shuffle32x4(v_shuffle32x4(v95, v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), v95), 4, 5, 2, 3), ((uint128_t)v117 << 64) | v117, 0, 1, 2, 4);
                        v119 = local_368;
                        v120 = rcpps(v119);
                        v121 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v106, v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7), v105))), v_fmuladd32x4(v_fneg32x4(v110), v108, v_fneg32x4(v103))), v_fmuladd32x4(v_fmuladd32x4(v120, v119, u128(0xbf800000bf800000, 0xbf800000bf800000)), v120, v_fneg32x4(v120)));
                        v122 = v_fround_rtz32x4(v_fmul32x4(v115, v121));
                        v123 = v_truncsats32to16x4(v_ftosi_rtz32x4(v122));
                        v124 = v_shuffle32x4(v_shuffle32x4(v121, v_fmuladd32x4(v_fneg32x4(v122), u128(0x4200000042000000, 0x4200000042000000), v121), 4, 5, 2, 3), ((uint128_t)v123 << 64) | v123, 0, 1, 2, 4);
                        v125 = v_shuffle32x4(v112, v109, 4, 1, 2, 7);
                        v126 = (uint32_t)v33;
                        v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
                        v128 = rcpps(v127);
                        v129 = v_fcmp_une32x4(v127, v127 ^ local_358) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v127, v128, u128(0xbf800000bf800000, 0xbf800000bf800000))), v128, v128);
                        local_198 = local_378;
                        local_1b8 = v129;
                        local_1a8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6)), v_shuffle32x4(v125, v125, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle64x2(v109, v112, 1, 2), v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v113, v113, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v110, v109))))));
                        sub_144e74500(local_248, &local_198, &local_1a8, &local_1b8);
                        v16 = *(uint128_t *)local_248;
                        *(uint128_t *)&local_328[160] = v_sub16x8(v124, v118);
                        v130 = v_shuffle32x4(v_fsub32x4(v124, v118), *(uint128_u *)&local_328[160], 0, 1, 2, 7);
                        v131 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v130, v130, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v17 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v131, v131, 1, 3), v130), v129);
                        if (v32 == 0) {
                            v14 = *(uint128_t *)((void *)a1 + 432);
                            v15 = *(uint128_t *)((void *)a1 + 416);
                            v13 = 1;
                            v12 = 0;
                            goto L_b7;
                        }
                        v132 = *(uint128_t *)&local_328[48];
                        v133 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v132, v132, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v134 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v135 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v134, v134, 1, 3), v118);
                        v136 = *(uint128_t *)&local_328[64];
                        v137 = v_shuffle32x4(v136, v136, 1, 2, 4, 7);
                        v138 = v_fneg32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7));
                        v139 = v_fmuladd32x4(v138, v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 7), v137));
                        v140 = v_fadd32x4(v139, v139);
                        v141 = v_fadd32x4(v_fmuladd32x4(v140, *(uint128_t *)&local_328[80], v135), v_fmuladd32x4(v138, v_shuffle32x4(v140, v140, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v140, v140, 2, 0, 5, 7), v137)));
                        v6 = (uint64_t)local_248;
                        v15 = v_fmuladd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v133, v133, 1, 3), v132), v81, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v141, v141, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), v_shuffle32x4(v14, v14, 1, 2, 4, 7))));
                    } else {
                        v14 = 0;
                        v15 = 0;
                        v16 = 0;
                        v17 = 0;
                    }
                }
                v13 = 1;
                if (as_f32((uint32_t)(insert128(v33, as_u32(as_f32((uint32_t)v33) - v31), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f) {
                    v12 = 0;
                } else {
                    v12 = 1;
                }
            } else if (v32 == 0) {
                v142 = *(uint128_t *)((void *)a1 + 112);
                v15 = *(uint128_t *)((void *)a1 + 416);
                v14 = *(uint128_t *)((void *)a1 + 432);
                *(uint128_t *)&local_328[128] = v_sub16x8(v2, v142);
                v143 = v_shuffle32x4(v_fsub32x4(v2, v142), *(uint128_u *)&local_328[128], 0, 1, 2, 7);
                v144 = *(uint128_t *)a2;
                v145 = *(uint128_t *)((void *)a1 + 128);
                v146 = a1->f0x6c_32;
                v147 = v_shuffle32x4(v146, v146, 0, 0, 0, 0);
                v148 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v143, v143, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v149 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v148, v148, 1, 3), v143);
                v150 = *(uint128_t *)&a1->f0x60_32;
                local_368 = u128(0x8000000080000000, 0x8000000080000000);
                v151 = v_shuffle32x4(v150 ^ u128(0x8000000080000000, 0x8000000080000000), v150, 0, 1, 2, 7);
                v152 = v_shuffle32x4(v151, v151, 1, 2, 4, 7);
                v153 = v_fneg32x4(v_shuffle32x4(v151, v151, 2, 0, 5, 7));
                v154 = v_fmuladd32x4(v153, v_shuffle32x4(v149, v149, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v149, v149, 2, 0, 5, 7), v152));
                v155 = v_fadd32x4(v154, v154);
                v156 = a1->f0x60_32;
                v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
                local_358 = v_fmuladd32x4(v153, v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7), v152));
                v158 = *(uint128_t *)(a3 + 16);
                v159 = a1->f0x64_32;
                local_348 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
                v160 = a1->f0x68_32;
                local_378 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
                *(uint128_t *)&local_328[112] = v_sub16x8(v158, v142);
                v161 = v_shuffle32x4(v_fsub32x4(v158, v142), *(uint128_u *)&local_328[112], 0, 1, 2, 7);
                v162 = v_fadd32x4(v_fmuladd32x4(v147, v155, v149), local_358);
                v163 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v161, v161, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v164 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v163, v163, 1, 3), v161);
                v165 = v_fmuladd32x4(v153, v_shuffle32x4(v164, v164, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v164, v164, 2, 0, 5, 7), v152));
                v166 = v_fadd32x4(v165, v165);
                v167 = *(uint128_t *)a3;
                local_338 = v_fmuladd32x4(v153, v_shuffle32x4(v166, v166, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v166, v166, 2, 0, 5, 7), v152));
                v168 = local_368;
                v169 = v144 ^ v168;
                v170 = v167 ^ v168;
                v171 = local_348;
                v172 = v_shuffle32x4(v169, v144, 0, 5, 2, 7);
                v173 = v_shuffle32x4(v170, v167, 0, 5, 2, 7);
                v174 = v_shuffle32x4(v170, v167, 4, 1, 2, 7);
                v175 = rcpps(v145);
                v176 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v177 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v175, v145, u128(0xbf800000bf800000, 0xbf800000bf800000))), v175, v175);
                v178 = v_fmul32x4(v162, v177);
                v179 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v176), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v176, v176);
                v180 = v_shuffle32x4(v169, v144, 4, 1, 2, 7);
                v181 = v_fneg32x4(local_378);
                v182 = v_fround_rtz32x4(v_fmul32x4(v178, v179));
                v183 = v_truncsats32to16x4(v_ftosi_rtz32x4(v182));
                v184 = v_shuffle32x4(v_shuffle32x4(v178, v_fmuladd32x4(v_fneg32x4(v182), u128(0x4200000042000000, 0x4200000042000000), v178), 4, 5, 2, 3), ((uint128_t)v183 << 64) | v183, 0, 1, 2, 4);
                v185 = v_fmul32x4(v177, v_fadd32x4(v_fmuladd32x4(v147, v166, v164), local_338));
                v186 = v_fround_rtz32x4(v_fmul32x4(v185, v179));
                v187 = v_truncsats32to16x4(v_ftosi_rtz32x4(v186));
                v188 = v_shuffle32x4(v_shuffle32x4(v185, v_fmuladd32x4(v_fneg32x4(v186), u128(0x4200000042000000, 0x4200000042000000), v185), 4, 5, 2, 3), ((uint128_t)v187 << 64) | v187, 0, 1, 2, 4);
                v189 = (uint32_t)v33;
                v190 = v_shuffle32x4(v189, v189, 0, 0, 0, 0);
                v191 = v190 ^ local_368;
                local_1f8 = v_fmuladd32x4(v181, v_shuffle32x4(v180, v180, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v171, v_shuffle64x2(v144, v169, 1, 2), v_fmuladd32x4(v157, v_shuffle32x4(v172, v172, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v144, v147))))));
                v192 = rcpps(v190);
                v193 = v_fcmp_une32x4(v190, v191) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v190, v192, u128(0xbf800000bf800000, 0xbf800000bf800000))), v192, v192);
                local_218 = v193;
                local_208 = v_fmuladd32x4(v181, v_shuffle32x4(v174, v174, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v171, v_shuffle64x2(v167, v170, 1, 2), v_fmuladd32x4(v157, v_shuffle32x4(v173, v173, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v167, v147))))));
                sub_144e74500(local_248, &local_1f8, &local_208, &local_218);
                v16 = *(uint128_t *)local_248;
                *(uint128_t *)&local_328[96] = v_sub16x8(v188, v184);
                v194 = v_shuffle32x4(v_fsub32x4(v188, v184), *(uint128_u *)&local_328[96], 0, 1, 2, 7);
                v195 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v194, v194, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v17 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v195, v195, 1, 3), 0x4200000042000000, v194), v193);
                v13 = 1;
                v12 = 0;
            } else {
                v196 = (uint32_t)v33;
                v197 = v_shuffle32x4(v196, v196, 0, 0, 0, 0);
                v198 = *(uint128_t *)a2;
                v199 = rcpps(v197);
                local_1d8 = *(uint128_t *)a3;
                local_1c8 = v198;
                v200 = v_fcmp_une32x4(v197, v197 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v197, v199, u128(0xbf800000bf800000, 0xbf800000bf800000))), v199, v199);
                local_1e8 = v200;
                sub_144e74500(local_248, &local_1c8, &local_1d8, &local_1e8);
                v201 = *(uint128_t *)(a3 + 16);
                v16 = *(uint128_t *)local_248;
                *(uint128_t *)&local_328[144] = v_sub16x8(v201, v2);
                v202 = v_shuffle32x4(v_fsub32x4(v201, v2), *(uint128_u *)&local_328[144], 0, 1, 2, 7);
                v203 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v202, v202, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v12 = 1;
                v13 = 0;
                v14 = 0;
                v15 = 0;
                v17 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v203, v203, 1, 3), 0x4200000042000000, v202), v200);
            }
        }
    }
L_b7:
    v204 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v204 == 0) {
        return;
    }
    v205 = (void *)(v204 + (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3);
    v206 = *(uint8_t *)(v205 + 28);
    if (v206 != 30) {
        v207 = *(ptr_u *)(v204 + ((uint64_t)v206 << 3) + 160);
    } else {
        v207 = NULL;
    }
    v208 = *(uint8_t *)(v205 + 29);
    if (v208 != 30) {
        v209 = *(ptr_u *)(v204 + ((uint64_t)v208 << 3) + 160);
    } else {
        v209 = NULL;
    }
    v210 = a1->f0xcc_8;
    local_e8 = v14;
    local_f8 = v15;
    local_108 = v16;
    local_118 = v17;
    sub_1413ab170(v207, &local_118, &local_108, &local_f8, &local_e8, v13, v12, v210 ^ 1);
    v211 = a1->f0xcc_8;
    local_128 = v14;
    local_138 = v15;
    local_148 = v16;
    local_158 = v17;
    sub_1413ab170(v209, &local_158, &local_148, &local_138, &local_128, v13, v12, v211 ^ 1);
    return;
}

void sub_1413ab170(struct s_1413ab170_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct s_1413ab170_32 *v1, *v6, *v7, *v8, *v9;
    uint8_t v2, v3, v4;
    void *v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1413ab170_32 *)a1->f0x18_64;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = (void *)a5;
    local_48 = *(uint128_t *)a2;
    sub_144fe4690((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0xbdfd0119, &local_48);
    v6 = (struct s_1413ab170_32 *)a1->f0x18_64;
    local_58 = *(uint128_t *)a3;
    sub_144fe4690((void *)v6 + (uint64_t)v6->f0x10_32 * 48 + 24, 0x885a1808, &local_58);
    if (v4 != 0) {
        v7 = (struct s_1413ab170_32 *)a1->f0x18_64;
        local_68 = *(uint128_t *)a4;
        sub_144fe4690((void *)v7 + (uint64_t)v7->f0x10_32 * 48 + 24, 0x3f2d802b, &local_68);
        v8 = (struct s_1413ab170_32 *)a1->f0x18_64;
        local_78 = *(uint128_t *)v5;
        sub_144fe4690((void *)v8 + (uint64_t)v8->f0x10_32 * 48 + 24, 0x54a5d6e8, &local_78);
    }
    if (v2 != 0) {
        v9 = (struct s_1413ab170_32 *)a1->f0x18_64;
        sub_144e4e150((void *)v9 + (uint64_t)v9->f0x10_32 * 48 + 24, 0x578b165d, v3); return;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450e8040.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/14004b990.h"
#include "unsorted/1400746e0.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/140759340.h"
#include "unsorted/140b18f10.h"
#include "unsorted/140da58e0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e33d10.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/1450e9100.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1450e8040(struct s_1450e8040_0 *a1, struct s_1450e8040_1 *a2)
{
    uint64_t rbp;
    struct s_1450e8040_33 *v1;
    uint32_t v2, v24, v26, v28, v96, v111, v136, v137, v139, v140, v141, v142, v240, v246, v247, v249,
        v250, v251;
    struct s_1450e8040_34 *v3;
    struct s_1450e8040_35 *v4;
    uint64_t v5, v7, v9, v18, v27, v37, v95, v97, v100, v109, v110, v129, v130, v135, v144, v155, v159,
        v163, v171, v200, v245;
    uint16_t v6;
    struct s_1400746e0_0 *v8;
    struct s_1450e8040_36 *v10;
    int32_t v11, v16, v23, v62, v73, v107, v108, v122, v124, v125, v152, v161, v162, v252;
    void *v12, *v13, *v25, *v29, *v72, *v74, *v75, *v131, *v132, *v153, *v199, *v219;
    v256_t v14, v19, v30, v31, v38, v39, v145, v146, v156, v157;
    int64_t v15;
    int16_t v17, v36, v154;
    uint128_t v20, v21, v22, v32, v33, v34, v35, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v101, v102, v103, v104, v105, v106, v117, v118, v119, v126, v127, v128, v133, v134, v138,
        v147, v148, v149, v150, v158, v160, v164, v165, v166, v167, v168, v169, v170, v172, v173, v174,
        v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v241, v242,
        v243, v244;
    uint8_t v98, v99, v123, v248;
    float v112, v113, v114, v115, v116, v120, v121;
    struct s_1450e8040_42 *v143;
    struct s_1450e8040_40 *v151;
    uint32_t local_300;
    uint8_t local_2fc[12];
    uint32_t local_2ec;
    uint8_t local_2e8[240];
    uint8_t local_1f8[208];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[24];

    v1 = (struct s_1450e8040_33 *)a1->f0xe0_64;
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if ((int8_t)v1->f0x99_8 < 0) {
        return v2;
    }
    v3 = (struct s_1450e8040_34 *)a1->f0xe8_64;
    v4 = (struct s_1450e8040_35 *)sub_144e9dbe0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    *(uint64_u *)local_1f8 = 0;
    sub_14021f5d0(v4->f0x8_64, local_100, v1->f0x110_32, local_1f8);
    v5 = *(uint64_u *)local_100;
    *(uint64_u *)&local_2e8[232] = v5;
    if (v5 == 0) {
        return v2;
    }
    v6 = *(uint16_u *)&local_1f8[2];
    local_2ec = 0xffffffff;
    if (v6 == 0) {
        return 0;
    }
    v7 = *(uint64_u *)(v3->f0x0_64 + 168);
    if (v7 != (uint64_t)class_1462e6510__vf21) {
        v8 = (struct s_1400746e0_0 *)((fn_t)v7)(v3);
    } else {
        v8 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v3);
    }
    if ((uint8_t)sub_1400746e0(v8, *(uint32_u *)(a1->f0xe0_64 + 272), &local_2ec) == 0) {
        return 0;
    }
    v9 = *(uint64_u *)(v3->f0x0_64 + 168);
    if (v9 != (uint64_t)class_1462e6510__vf21) {
        v10 = (struct s_1450e8040_36 *)((fn_t)v9)(v3);
    } else {
        v10 = (struct s_1450e8040_36 *)class_1462e6510__vf21((struct class_1462e6510 *)v3);
    }
    v11 = local_2ec;
    *(uint32_u *)local_2fc = 0xffffffff;
    if (v11 == -1) {
        v12 = (void *)v10->f0x0_64;
        v13 = v12 + (uint64_t)v10->f0x1d8_32 * 48;
        v14 = *(v256_u *)v13;
        *(v256_u *)&local_2e8[16] = *(v256_u *)(v13 + 16);
        *(v256_u *)local_2e8 = v14;
        v15 = 0xffffffff;
    } else {
        v16 = v10->f0x1d8_32;
        v12 = (void *)v10->f0x0_64;
        v17 = *(uint16_u *)(v12 + (int64_t)v16 * 96 + ((int64_t)v11 << 1) + 48);
        if (v17 == -1) {
            sub_144da5ae0(v10, local_2e8, (uint32_t)v11);
        } else {
            v18 = (int64_t)v17 * 48 + ((uint64_t)(uint32_t)v16 * 48 + (uint64_t)v12);
            v19 = *(v256_u *)(v18 + 48);
            *(v256_u *)&local_2e8[16] = *(v256_u *)(v18 + 64);
            *(v256_u *)local_2e8 = v19;
        }
        v15 = (uint32_t)v11;
    }
    v20 = *(uint128_t *)local_2e8;
    v21 = *(uint128_t *)&local_2e8[16];
    v22 = *(uint128_t *)&local_2e8[32];
    v23 = (uint32_t)sub_144ec90d0(v10, v15, local_2fc);
    if (v23 > 0) {
        v24 = v11 - *(uint32_u *)local_2fc;
        v25 = (void *)v10->f0x198_64;
        v26 = v10->f0x1d0_32;
        *(uint64_u *)&local_2e8[72] = *(uint64_u *)((void *)v10 + ((uint64_t)(uint32_t)v23 << 3) + 24);
        v27 = sub_144e33d10(v25, v26, v24);
        v28 = v10->f0x1d8_32;
        if ((uint32_t)v27 == -1) {
            v29 = v12 + (uint64_t)v28 * 48;
            v30 = *(v256_u *)v29;
            v31 = *(v256_u *)(v29 + 16);
            v32 = trunc128_256(v31);
            v33 = extract128_256(v31, 128);
            v34 = trunc128_256(v30);
            v35 = extract128_256(v30, 128);
        } else {
            v36 = *(uint16_u *)(v12 + (int64_t)(int32_t)(v28 << 1) * 48 + ((int64_t)(int32_t)v27 << 1) + 48);
            if (v36 == -1) {
                sub_144da5ae0(v10, local_2e8, (uint32_t)v27);
                goto L_1450e8841;
            }
            v37 = (int64_t)v36 * 48 + ((uint64_t)v12 + (uint64_t)v28 * 48);
            v38 = *(v256_u *)(v37 + 48);
            v39 = *(v256_u *)(v37 + 64);
            v32 = trunc128_256(v39);
            v33 = extract128_256(v39, 128);
            v34 = trunc128_256(v38);
            v35 = extract128_256(v38, 128);
        }
        *(v256_u *)&local_2e8[16] = concat256_128(v33, v32);
        *(v256_u *)local_2e8 = concat256_128(v35, v34);
    L_1450e8841:
        v40 = *(uint128_t *)local_2e8;
        v41 = *(uint32_u *)&local_2e8[32];
        v42 = *(uint32_u *)&local_2e8[36];
        v43 = *(uint32_u *)&local_2e8[40];
        v44 = *(uint128_t *)&local_2e8[16];
        *(uint128_t *)&local_1f8[16] = *(uint128_t *)&local_2e8[32];
        v45 = *(uint32_u *)&local_2e8[12];
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = v_fadd32x4(v40, v40);
        v48 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
        *(uint128_t *)&local_1f8[176] = v40;
        v49 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
        v50 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v51 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        v52 = v_fmuladd32x4(v_fneg32x4(v46), v51, v_fmul32x4(v48, v47));
        v53 = v_fmuladd32x4(v_fneg32x4(v51), v49, v_fneg32x4(v_fmuladd32x4(v48, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v54 = v_fmuladd32x4(v49, v47, v_fmul32x4(v50, v46));
        v55 = v_fmul32x4(v_shuffle32x4(v52, v_shuffle32x4(v53, v54, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v41, v41, 0, 0, 0, 0));
        v56 = v_fmul32x4(v_shuffle32x4(v54, v_shuffle32x4(v52, v53, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v42, v42, 0, 0, 0, 0));
        v57 = v_fmul32x4(v_shuffle32x4(v53, v_shuffle32x4(v54, v52, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v43, v43, 0, 0, 0, 0));
    } else {
        v58 = v_fadd32x4(v20, v20);
        v59 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v60 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
        v61 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v62 = v10->f0x1d0_32;
        v63 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        v64 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
        v65 = v_fmuladd32x4(v61, v58, v_fmul32x4(v63, v60));
        v66 = v_fmuladd32x4(v_fneg32x4(v60), v64, v_fmul32x4(v59, v58));
        v67 = v_fmuladd32x4(v_fneg32x4(v64), v61, v_fneg32x4(v_fmuladd32x4(v59, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v68 = (uint32_t)v22;
        v69 = v_fmul32x4(v_shuffle32x4(v66, v_shuffle32x4(v67, v65, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v68, v68, 0, 0, 0, 0));
        v70 = v_fmul32x4(v_shuffle32x4(v65, v_shuffle32x4(v66, v67, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v22, v22, 1, 1, 5, 5));
        v71 = v_fmul32x4(v_shuffle32x4(v67, v_shuffle32x4(v65, v66, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v22, v22, 2, 2, 6, 6));
        if (v11 >= v62) {
            v72 = (void *)v10 + 416;
            v73 = v11 - v62;
        } else {
            v72 = (void *)(v10->f0x18_64 + 48);
            v73 = v11;
        }
        v74 = *(ptr_u *)v72;
        *(uint64_u *)&local_2e8[72] = 0;
        v75 = v74 + ((int64_t)v73 << 6);
        v76 = *(uint32_u *)v75;
        v77 = *(uint32_u *)(v75 + 4);
        v78 = *(uint32_u *)(v75 + 16);
        v79 = *(uint32_u *)(v75 + 8);
        v80 = *(uint32_u *)(v75 + 32);
        v81 = *(uint32_u *)(v75 + 48);
        v82 = *(uint32_u *)(v75 + 20);
        v83 = *(uint32_u *)(v75 + 24);
        v84 = *(uint32_u *)(v75 + 36);
        v85 = *(uint32_u *)(v75 + 40);
        v86 = *(uint32_u *)(v75 + 56);
        v87 = *(uint32_u *)(v75 + 52);
        v44 = v_fmuladd32x4(v71, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v21)));
        v55 = v_fmuladd32x4(v71, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v69)));
        v56 = v_fmuladd32x4(v71, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v69)));
        v57 = v_fmuladd32x4(v71, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v69)));
    }
    v88 = *(uint128_t *)((void *)v3 + 112);
    v89 = *(uint128_t *)((void *)v3 + 64);
    v90 = *(uint128_t *)((void *)v3 + 80);
    v91 = (uint32_t)v44;
    v92 = *(uint128_t *)((void *)v3 + 96);
    v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v94 = v_fmuladd32x4(v92, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v89, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v93, v93, 1, 3), 0x4200000042000000, v88))));
    v95 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v96 = *(uint32_u *)v95;
    if (((uint8_t)v96 & 6) != 0) {
        v97 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v98 = *(uint32_u *)v95;
        } else {
            v98 = v96;
        }
        if ((v98 & 0x20) == 0) {
            v97 = 88;
        } else {
            v97 = 92;
        }
    }
    v99 = *(uint8_t *)&local_1f8[6];
    v100 = (int64_t)*(int32_u *)(g_14a210cb8 + v97) * 1840;
    v101 = *(uint128_t *)(g_14a94bfb0 + v100);
    v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v103 = v_fadd32x4(v94, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v102, v102, 1, 3)), 0x4200000042000000, v_fneg32x4(v101)));
    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    if ((v99 & 4) != 0) {
        v107 = f32_to_i32_trunc(f32_round_floor(f32_sqrt(as_f32((uint32_t)v106)) / (*(float_u *)(g_14a94c2a4 + v100) * 0.01f * f32_round_trunc(f32_fma(*(float_u *)(g_14a94bdc4 + v100), -2.0f, 0.5f)))));
        v108 = v107 < 4 ? v107 : 4;
        v109 = 24;
        v110 = 28;
        v111 = v108 > 1 ? v108 : 1;
    } else {
        v109 = 16;
        v110 = 20;
        v111 = 1;
    }
    *(ptr_u *)&local_2fc[4] = v10;
    *(uint64_u *)&local_2e8[224] = v11;
    *(uint128_t *)&local_1f8[192] = v44;
    v112 = *(float_u *)(g_14763b8a8 + v109);
    v113 = v112 * v112;
    v114 = *(float_u *)(g_14763b8a8 + v110);
    v115 = f32_max_x86(v114 * v114, v113) - v113;
    if (1e-6f > as_f32(as_u32(v115) & 0x7fffffff)) {
        v116 = 1.0f;
    } else {
        v116 = f32_min_x86(1.0f, (as_f32((uint32_t)v106) - v113) / v115);
    }
    if (v113 > as_f32((uint32_t)v106)) {
        return v2;
    }
    v117 = (uint32_t)v55;
    v118 = (uint32_t)v56;
    v119 = (uint32_t)v57;
    v120 = f32_fma(*(float_u *)&g_14763b8ac, a2->f0x20_f32, *(float_u *)g_14763b8a8);
    v121 = f32_fma(a2->f0x28_f32, *(float_u *)&g_14763b8b4, *(float_u *)&g_14763b8b0);
    *(uint64_u *)&local_2e8[208] = *(uint16_u *)&local_1f8[4];
    *(uint64_u *)&local_2e8[200] = *(uint64_u *)&local_100[8];
    *(uint64_u *)&local_2e8[192] = *(uint64_u *)&local_100[16];
    *(uint64_u *)&local_2e8[216] = *(int32_u *)local_2fc;
    v122 = 0;
    v123 = 1;
    do {
        v124 = (uint64_t)v6 - 1;
        v125 = v122 >= v124 ? v124 : v122;
        v126 = *(uint128_t *)(*(uint64_u *)&local_2e8[232] + ((int64_t)v125 << 4));
        if ((v99 & 2) == 0) goto continue_b29;
        v127 = *(uint128_t *)&local_1f8[176];
        v128 = *(uint128_t *)&local_1f8[16];
        v129 = *(uint64_u *)&local_2fc[4];
        v130 = v125 + *(uint64_u *)&local_2e8[208];
        v131 = *(ptr_u *)&local_2e8[192];
        local_300 = 0;
        *(uint64_u *)&local_2e8[176] = v129 + 416;
        v132 = *(ptr_u *)&local_2e8[200];
        v133 = v127 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint64_u *)&local_1f8[160] = 0x8000000080000000;
        *(uint64_u *)&local_1f8[168] = 0x8000000080000000;
        v134 = v_shuffle32x4(v133, v127, 0, 1, 2, 7);
        *(uint128_t *)&local_1f8[144] = v128 ^ u128(0x8000000080000000, 0x8000000080000000);
        v135 = v130 << 2;
        v136 = *(uint32_u *)(v132 + v135);
        v137 = *(uint32_u *)(v131 + v135);
        *(uint128_t *)&local_1f8[128] = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
        *(uint128_t *)&local_1f8[112] = v_shuffle32x4(v134, v134, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_1f8[96] = v_shuffle32x4(v127, v127, 3, 3, 7, 7);
        v138 = (uint32_t)v133;
        *(uint32_u *)&local_2e8[88] = v136;
        *(uint32_u *)&local_2e8[84] = v137;
        *(uint128_t *)&local_1f8[80] = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
        *(uint128_t *)&local_1f8[48] = v_shuffle32x4(v133, v133, 2, 2, 6, 6);
        *(uint128_t *)&local_1f8[64] = v_shuffle32x4(v133, v133, 1, 1, 5, 5);
        *(uint128_t *)&local_2e8[160] = 0;
        *(uint128_t *)&local_1f8[32] = v_fcmp_une32x4(v128, 0);
        *(uint128_t *)&local_2e8[144] = 0;
        *(uint128_t *)&local_2e8[128] = 0;
        *(uint128_t *)&local_2e8[112] = 0;
        do {
            v139 = (*(uint32_u *)&local_2e8[88] >> ((uint8_t)local_300 & 0x1f)) & 0xff;
            *(uint32_u *)&local_2e8[92] = v139;
            if (v139 == 0) goto continue_1450e8e58;
            v140 = (int8_t)(*(uint32_u *)&local_2e8[84] >> ((uint8_t)local_300 & 0x1f));
            v141 = *(uint64_u *)&local_2e8[224];
            *(uint64_u *)&local_2e8[184] = v140;
            v142 = v141 + v140;
            *(uint32_u *)&local_2e8[48] = v142;
            if (v142 == -1) {
                v143 = *(ptr_u *)&local_2fc[4];
                v144 = v143->f0x0_64 + (uint64_t)v143->f0x1d8_32 * 48;
                v145 = *(v256_u *)v144;
                v146 = *(v256_u *)(v144 + 16);
                v147 = trunc128_256(v146);
                v148 = extract128_256(v146, 128);
                v149 = trunc128_256(v145);
                v150 = extract128_256(v145, 128);
            } else {
                v151 = *(ptr_u *)&local_2fc[4];
                v152 = v151->f0x1d8_32;
                v153 = (void *)v151->f0x0_64;
                v154 = *(uint16_u *)(v153 + (int64_t)v152 * 96 + ((int64_t)*(int32_u *)&local_2e8[48] << 1) + 48);
                if (v154 == -1) {
                    sub_144da5ae0(*(uint64_u *)&local_2fc[4], local_2e8, *(uint32_u *)&local_2e8[48]);
                    goto L_1450e8b87;
                }
                v155 = (int64_t)v154 * 48 + ((uint64_t)v153 + (uint64_t)(uint32_t)v152 * 48);
                v156 = *(v256_u *)(v155 + 48);
                v157 = *(v256_u *)(v155 + 64);
                v147 = trunc128_256(v157);
                v148 = extract128_256(v157, 128);
                v149 = trunc128_256(v156);
                v150 = extract128_256(v156, 128);
            }
            *(v256_u *)&local_2e8[16] = concat256_128(v148, v147);
            *(v256_u *)local_2e8 = concat256_128(v150, v149);
        L_1450e8b87:
            v158 = *(uint128_t *)local_2e8;
            v159 = *(uint64_u *)&local_2e8[72];
            *(uint128_t *)&local_2e8[96] = *(uint128_t *)&local_2e8[16];
            v160 = *(uint128_t *)&local_2e8[32];
            if (v159 == 0) {
                v161 = *(uint32_u *)&local_2e8[48];
                v162 = *(uint32_u *)(*(uint64_u *)&local_2fc[4] + 464);
                if (v161 >= v162) {
                    *(uint32_u *)&local_2e8[48] = v161 - v162;
                    v163 = *(uint64_u *)&local_2e8[176];
                } else {
                    v163 = *(uint64_u *)(*(uint64_u *)&local_2fc[4] + 24) + 48;
                }
                v164 = v_fadd32x4(v158, v158);
                v165 = v_shuffle32x4(v158, v158, 3, 3, 7, 7);
                v166 = v_shuffle32x4(v158, v158, 1, 2, 4, 7);
                v167 = v_shuffle32x4(v158, v158, 2, 0, 5, 7);
                v168 = v_shuffle32x4(v164, v164, 1, 2, 4, 7);
                v169 = v_shuffle32x4(v164, v164, 2, 0, 5, 7);
                v170 = v_fmuladd32x4(v167, v164, v_fmul32x4(v168, v165));
                v171 = *(uint64_u *)v163 + ((int64_t)*(int32_u *)&local_2e8[48] << 6);
                v172 = *(uint32_u *)(v171 + 56);
                v173 = v_fmuladd32x4(v_fneg32x4(v165), v169, v_fmul32x4(v166, v164));
                v174 = v_fmuladd32x4(v_fneg32x4(v169), v167, v_fneg32x4(v_fmuladd32x4(v166, v168, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v175 = *(uint32_u *)(v171 + 20);
                v176 = (uint32_t)v160;
                v177 = *(uint32_u *)(v171 + 24);
                v178 = v_fmul32x4(v_shuffle32x4(v173, v_shuffle32x4(v174, v170, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v176, v176, 0, 0, 0, 0));
                v179 = v_fmul32x4(v_shuffle32x4(v170, v_shuffle32x4(v173, v174, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v160, v160, 1, 1, 5, 5));
                v180 = *(uint32_u *)v171;
                v181 = *(uint32_u *)(v171 + 4);
                v182 = v_fmul32x4(v_shuffle32x4(v174, v_shuffle32x4(v170, v173, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v160, v160, 2, 2, 6, 6));
                v183 = *(uint32_u *)(v171 + 8);
                v184 = *(uint32_u *)(v171 + 16);
                v185 = *(uint32_u *)(v171 + 32);
                v186 = *(uint32_u *)(v171 + 36);
                v187 = *(uint32_u *)(v171 + 40);
                v188 = *(uint32_u *)(v171 + 52);
                v189 = *(uint32_u *)(v171 + 48);
                v190 = v_fmuladd32x4(v179, v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_fmuladd32x4(v178, v_shuffle32x4(v189, v189, 0, 0, 0, 0), *(uint128_u *)&local_2e8[96]));
                v191 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
                v192 = v_fmuladd32x4(v182, v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_fmuladd32x4(v179, v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_fmul32x4(v178, v_shuffle32x4(v180, v180, 0, 0, 0, 0))));
                v193 = v_fmuladd32x4(v182, v_shuffle32x4(v177, v177, 0, 0, 0, 0), v_fmuladd32x4(v179, v_shuffle32x4(v175, v175, 0, 0, 0, 0), v_fmul32x4(v178, v_shuffle32x4(v184, v184, 0, 0, 0, 0))));
                v194 = v_fmuladd32x4(v182, v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_fmuladd32x4(v179, v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_fmul32x4(v178, v_shuffle32x4(v185, v185, 0, 0, 0, 0))));
            } else {
                v195 = rcpps(*(uint128_u *)&local_1f8[16]);
                v196 = *(uint128_t *)&local_1f8[128];
                v197 = *(uint128_t *)&local_1f8[112];
                v198 = *(uint128_t *)&local_1f8[96];
                v199 = *(ptr_u *)(*(uint64_u *)&local_2e8[72] + 48);
                v200 = (*(int32_u *)&local_2e8[184] + *(uint64_u *)&local_2e8[216]) << 6;
                v201 = v_fmuladd32x4(v_fmuladd32x4(v195, *(uint128_u *)&local_1f8[144], u128(0x3f8000003f800000, 0x3f8000003f800000)), v195, v195) & *(uint128_u *)&local_1f8[32];
                *(uint128_t *)&local_2e8[48] = v_fmul32x4(v201, v160);
                v202 = v_fsub32x4(*(uint128_t *)&local_2e8[96], *(uint128_u *)&local_1f8[192]);
                v203 = v_fmuladd32x4(v197, v_shuffle32x4(v202, v202, 1, 2, 4, 7), v_fmul32x4(v196, v_shuffle32x4(v202, v202, 2, 0, 5, 7)));
                v204 = v_fadd32x4(v203, v203);
                v205 = v158 ^ *(uint128_u *)&local_1f8[160];
                v206 = v_shuffle32x4(v205, v158, 0, 5, 2, 7);
                v207 = v_shuffle32x4(v205, v158, 4, 1, 2, 7);
                v208 = v_fmuladd32x4(v_shuffle32x4(v207, v207, 1, 0, 7, 6), *(uint128_u *)&local_1f8[48], v_fmuladd32x4(v_shuffle64x2(v158, v205, 1, 2), *(uint128_u *)&local_1f8[64], v_fmuladd32x4(v_shuffle32x4(v206, v206, 3, 2, 5, 4), *(uint128_u *)&local_1f8[80], v_fmul32x4(v198, v158))));
                v209 = v_fadd32x4(v208, v208);
                v210 = v_shuffle32x4(v208, v208, 3, 3, 7, 7);
                v211 = v_shuffle32x4(v208, v208, 1, 2, 4, 7);
                v212 = v_shuffle32x4(v208, v208, 2, 0, 5, 7);
                v213 = v_shuffle32x4(v209, v209, 1, 2, 4, 7);
                v214 = v_shuffle32x4(v209, v209, 2, 0, 5, 7);
                v215 = *(uint128_t *)&local_2e8[48];
                v216 = v_fmuladd32x4(v212, v209, v_fmul32x4(v213, v210));
                v217 = v_fmuladd32x4(v_fneg32x4(v210), v214, v_fmul32x4(v211, v209));
                v218 = v_fmuladd32x4(v_fneg32x4(v214), v212, v_fneg32x4(v_fmuladd32x4(v211, v213, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v219 = v199 + v200;
                v220 = *(uint32_u *)(v219 + 20);
                v221 = (uint32_t)v215;
                *(uint128_t *)&local_2e8[96] = v216;
                v222 = *(uint32_u *)(v219 + 48);
                v223 = v_fmul32x4(v_shuffle32x4(v221, v221, 0, 0, 0, 0), v_shuffle32x4(v217, v_shuffle32x4(v218, v216, 0, 5, 2, 3), 4, 5, 2, 3));
                v224 = v_fmul32x4(v_shuffle32x4(v215, v215, 1, 1, 5, 5), v_shuffle32x4(v216, v_shuffle32x4(v217, v218, 0, 5, 2, 3), 4, 5, 2, 3));
                v225 = *(uint32_u *)v219;
                v226 = *(uint32_u *)(v219 + 4);
                v227 = *(uint32_u *)(v219 + 32);
                v228 = *(uint32_u *)(v219 + 16);
                v229 = *(uint32_u *)(v219 + 36);
                v230 = *(uint32_u *)(v219 + 52);
                v231 = *(uint128_u *)&local_2e8[48];
                v182 = v_fmul32x4(v_shuffle32x4(v231, v231, 2, 2, 2, 2), v_shuffle32x4(v218, v_shuffle32x4(v217, *(uint128_u *)&local_2e8[96], 4, 1, 6, 7), 4, 5, 2, 3));
                v232 = *(uint32_u *)(v219 + 8);
                v233 = *(uint32_u *)(v219 + 24);
                v234 = *(uint32_u *)(v219 + 40);
                v235 = *(uint32_u *)(v219 + 56);
                v190 = v_fmuladd32x4(v224, v_shuffle32x4(v230, v230, 0, 0, 0, 0), v_fmuladd32x4(v223, v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_fmul32x4(v201, v_fmuladd32x4(v197, v_shuffle32x4(v204, v204, 1, 2, 4, 7), v_fmuladd32x4(v196, v_shuffle32x4(v204, v204, 2, 0, 5, 7), v_fmuladd32x4(v198, v204, v202))))));
                v191 = v_shuffle32x4(v235, v235, 0, 0, 0, 0);
                v192 = v_fmuladd32x4(v182, v_shuffle32x4(v232, v232, 0, 0, 0, 0), v_fmuladd32x4(v224, v_shuffle32x4(v226, v226, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), v223)));
                v193 = v_fmuladd32x4(v182, v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_fmuladd32x4(v224, v_shuffle32x4(v220, v220, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v228, v228, 0, 0, 0, 0), v223)));
                v194 = v_fmuladd32x4(v182, v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_fmuladd32x4(v224, v_shuffle32x4(v229, v229, 0, 0, 0, 0), v_fmul32x4(v223, v_shuffle32x4(v227, v227, 0, 0, 0, 0))));
            }
            v236 = (uint128_t)as_u32((float)*(int32_u *)&local_2e8[92] * 0.003921569f);
            v237 = v_shuffle32x4(v236, v236, 0, 0, 0, 0);
            *(uint128_t *)&local_2e8[160] = v_fmuladd32x4(v237, v192, *(uint128_t *)&local_2e8[160]);
            v238 = *(uint128_t *)&local_2e8[128];
            *(uint128_t *)&local_2e8[144] = v_fmuladd32x4(v237, v193, *(uint128_t *)&local_2e8[144]);
            v239 = *(uint128_t *)&local_2e8[112];
            *(uint128_t *)&local_2e8[128] = v_fmuladd32x4(v237, v194, v238);
            *(uint128_t *)&local_2e8[112] = v_fmuladd32x4(v237, v_fmuladd32x4(v182, v191, v190), v239);
        continue_1450e8e58:
            v240 = local_300;
            local_300 = v240 + 8;
        } while (v240 != 24);
        v241 = (uint32_t)v126;
        v126 = v_fmuladd32x4(v_shuffle32x4(v126, v126, 2, 2, 6, 6), *(uint128_t *)&local_2e8[128], v_fmuladd32x4(v_shuffle32x4(v126, v126, 1, 1, 5, 5), *(uint128_t *)&local_2e8[144], v_fmuladd32x4(v_shuffle32x4(v241, v241, 0, 0, 0, 0), *(uint128_t *)&local_2e8[160], *(uint128_u *)&local_2e8[112])));
    continue_b29:
        v242 = (uint32_t)v126;
        v243 = *(uint128_t *)a2;
        v244 = *(uint128_t *)((void *)a2 + 16);
        v245 = a2->f0x3c_64;
        v246 = a2->f0x38_32;
        v247 = a2->f0x34_32;
        v248 = v123 & (v122 < v124);
        v249 = a2->f0x30_32;
        local_118 = v244;
        v250 = a2->f0x2c_32;
        v251 = a2->f0x24_32;
        local_128 = v_fmuladd32x4(v_fmuladd32x4(v92, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v119, v119, 0, 0, 0, 0)))), v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v92, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v118, v118, 0, 0, 0, 0)))), v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmuladd32x4(v_fmuladd32x4(v92, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v117, v117, 0, 0, 0, 0)))), v_shuffle32x4(v242, v242, 0, 0, 0, 0), v94)));
        sub_1450e9100(&local_128, f32_max_x86(0.0f, v120), v251, v116 * f32_max_x86(0.0f, v121) / (float)(int32_t)(uint32_t)v6, v250, &local_118, (uint32_t)(v244 >> 96), (float)(int32_t)((uint32_t)(v243 >> 96) >> 24), (float)(int32_t)(((uint32_t)(v243 >> 96) >> 16) & 0xff), (uint16_t)(v243 >> 96), v249, v247, v246, v245);
        v252 = v125 + v111;
        v122 = v252;
        v123 = v248;
    } while (((v122 < v6) | v123) != 0);
    return v2;
}

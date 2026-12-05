#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451f0a90.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/140334d60.h"
#include "unsorted/140334e20.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14072cfb0.h"
#include "unsorted/1448a1e50.h"
#include "unsorted/1451f08b0.h"
#include "unsorted/145647140.h"

uint64_t sub_1451f0a90(struct s_1451f0a90_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v23, v24;
    bool v2;
    uint64_t v3, v4, v6, v21, v22, v25, v51, v52, v80, v81, v82, v84, v85, v87, v88, v91, v92, v97, v98,
        v105, v131, v132, v133, v135, v136, v137, v138, v139, v140, v147, v171, v174, v175, v176, v177,
        v178, v183, v185;
    void *v5, *v34, *v89, *v111, *v186, *v214, *v215;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v27, v28, v29, v30, v31, v32,
        v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v93, v94, v95, v96, v99, v100, v101, v102, v103, v104, v106, v107,
        v108, v109, v110, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v134, v141, v142, v143, v144, v145, v146, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v172, v173, v179, v184, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213;
    uint8_t v20, v83, v86, v181, v182;
    struct s_1451f08b0_0 *v26;
    struct s_1451f0a90_32 *v90;
    struct s_1451f0a90_34 *v148;
    struct s_1451f0a90_36 *v180;
    uint128_t local_208;
    uint8_t local_1f8[192];
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0xc_32;
    *(uint64_u *)&local_138[72] = a3;
    *(uint64_u *)&local_1f8[184] = a2;
    v2 = (uint8_t)v1 == 0;
    if (v2) {
        v3 = (uint64_t)&local_208;
        v4 = 0;
    } else {
        __chkstk();
        v3 = (uint64_t)&local_208 - ((uint32_t)(uint8_t)v1 << 5);
        v4 = v3;
    }
    v5 = (void *)a1->f0x10_64;
    v6 = *(uint64_u *)&local_138[72];
    v7 = *(uint128_t *)(v5 + 48);
    v8 = *(uint128_t *)(v5 + 224);
    *(uint128_t *)&local_138[32] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7), *(uint128_u *)(v5 + 208)));
    if (v6 != 0) {
        v5 = *(ptr_u *)&local_138[72];
        v9 = *(uint128_t *)(v5 + 48);
        v10 = *(uint128_t *)v5;
        v11 = *(uint128_t *)(v5 + 16);
        v12 = *(uint128_t *)(v5 + 32);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = *(uint128_t *)(v5 + 80);
        v15 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v9)));
        v16 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
        v17 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v15, v15, 2, 0, 5, 7), *(uint128_u *)(v5 + 64)))), *(uint128_u *)&local_138[32]);
        v18 = v_shuffle32x4(v10, v12, 0, 4, 1, 5);
        v19 = (uint32_t)v17;
        *(uint128_t *)&local_138[32] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v10, v12, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v18, v16, 2, 6, 3, 7), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v18, v16, 0, 4, 1, 5))));
    }
    *(ptr_u *)&local_138[56] = a1;
    *(uint64_u *)&local_138[64] = v1;
    if (v2) {
        *(uint64_u *)&local_138[72] = 0;
        v20 = 255;
        v21 = 0;
        v22 = 0;
    } else {
        v23 = v1 & 0xff;
        v24 = v23 << 5;
        __chkstk();
        v22 = v3 - v24;
        v25 = 0;
        do {
            v26 = *(ptr_u *)((void *)a1 + v25 + 16);
            local_208 = 0;
            sub_1451f08b0(v26, local_1f8, &local_208);
            v27 = *(uint128_t *)((void *)v26 + 48);
            v28 = *(uint128_t *)((void *)v26 + 224);
            v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
            v30 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
            v31 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
            v32 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
            v33 = v_fmuladd32x4(v_fneg32x4(v32), v31, v_fmuladd32x4(v29, v30, *(uint128_t *)((void *)v26 + 208)));
            if (*(uint64_u *)&local_138[72] != 0) {
                v34 = *(ptr_u *)&local_138[72];
                v35 = *(uint128_t *)(v34 + 48);
                v36 = *(uint128_t *)(v34 + 80);
                v37 = *(uint128_t *)v34;
                v38 = *(uint128_t *)(v34 + 32);
                v39 = *(uint128_t *)(v34 + 16);
                v28 = v_fsub32x4(v28, v36);
                v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v41 = v_fadd32x4(v27, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v35)));
                v42 = v_shuffle32x4(v39, 0, 0, 4, 1, 5);
                v43 = v_fadd32x4(v33, v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_shuffle32x4(v41, v41, 2, 0, 5, 7), *(uint128_u *)(v34 + 64)))));
                v44 = v_shuffle32x4(v37, v38, 0, 4, 1, 5);
                v45 = (uint32_t)v43;
                v46 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v37, v38, 2, 6, 3, 7), v_shuffle32x4(v39, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v44, v42, 2, 6, 3, 7), v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v44, v42, 0, 4, 1, 5)))), *(uint128_u *)&local_138[32]);
                v47 = (uint32_t)v46;
                v31 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                v48 = v_fmuladd32x4(v38, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v37)));
                v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
            } else {
                v48 = v_fsub32x4(v33, *(uint128_u *)&local_138[32]);
            }
            v49 = v_fneg32x4(v29);
            v50 = v_fmuladd32x4(v49, v30, v_fmuladd32x4(v31, v32, v48));
            v51 = v25 << 2;
            v52 = v22 + v51;
            *(uint128_t *)v52 = v50;
            *(uint128_t *)(v52 + 16) = v28;
            if (v4 != 0) {
                v53 = *(uint128_t *)&local_1f8[48];
                v54 = *(uint128_t *)&local_1f8[64];
                v55 = v_shuffle32x4(v28, v28, 2, 2, 6, 6);
                v56 = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
                v57 = (uint32_t)v28;
                v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                v59 = *(uint128_t *)&local_1f8[80];
                v60 = *(uint128_t *)&local_1f8[16];
                v61 = *(uint128_t *)local_1f8;
                v62 = *(uint128_t *)&local_1f8[32];
                v63 = v_shuffle32x4(v61, v62, 0, 4, 1, 5);
                v64 = v_shuffle32x4(v60, 0, 0, 4, 1, 5);
                v65 = (uint32_t)v50;
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                v67 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
                v68 = v_shuffle32x4(v50, v50, 1, 1, 5, 5);
                v69 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                v70 = v_fmuladd32x4(v67, v_shuffle32x4(v_shuffle32x4(v61, v62, 2, 6, 3, 7), v_shuffle32x4(v60, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v68, v_shuffle32x4(v63, v64, 2, 6, 3, 7), v_fmuladd32x4(v66, v_shuffle32x4(v63, v64, 0, 4, 1, 5), v_fmuladd32x4(v55, v59, v_fmuladd32x4(v56, v54, v_fmul32x4(v53, v58))))));
                v71 = v_shuffle32x4(v53, v59, 0, 4, 1, 5);
                v72 = *(uint128_t *)&local_1f8[128];
                v73 = *(uint128_t *)&local_1f8[112];
                v74 = *(uint128_t *)&local_1f8[96];
                v75 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
                v76 = v_shuffle32x4(v74, v72, 0, 4, 1, 5);
                v77 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
                v78 = v_fmuladd32x4(v55, v_shuffle32x4(v_shuffle32x4(v74, v72, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v56, v_shuffle32x4(v76, v75, 2, 6, 3, 7), v_fmuladd32x4(v58, v_shuffle32x4(v76, v75, 0, 4, 1, 5), v_fmuladd32x4(v67, v_shuffle32x4(v_shuffle32x4(v53, v59, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v68, v_shuffle32x4(v71, v69, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v71, v69, 0, 4, 1, 5), v66))))));
                v79 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                v80 = v4 + v51;
                *(uint128_t *)v80 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v49, v_shuffle32x4(v78, v78, 2, 0, 5, 7), v_fmuladd32x4(v79, v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v77, v_shuffle32x4(v50, v50, 1, 2, 4, 7)))))));
                *(uint128_t *)(v80 + 16) = v_fmuladd32x4(v_fneg32x4(v79), v31, v_fmul32x4(v77, v29));
            }
            v25 = v25 + 8;
        } while (v23 << 3 != v25);
        v81 = (v24 + 15) & 0xfffffff0;
        __chkstk();
        v82 = v22 - v81;
        *(uint64_u *)&local_138[72] = v82;
        __chkstk();
        v83 = *(uint64_u *)&local_138[64];
        if (v83 == 1) goto L_b29;
        v20 = v83 - 1;
        v21 = v82 - v81;
    }
    v84 = v20;
    v85 = *(uint64_u *)&local_138[56];
    v86 = *(uint64_u *)&local_138[64] - 2;
    v87 = (uint32_t)v20 << 5;
    *(uint64_u *)&local_138[32] = *(uint64_u *)&local_138[72] + v87 + 16;
    *(uint64_u *)&local_1f8[160] = v4 + v87 + 16;
    *(uint64_u *)&local_1f8[152] = v85 + (v84 << 3) + 16;
    *(uint64_u *)&local_1f8[168] = v21 + v87 + 16;
    *(uint64_u *)&local_1f8[176] = v22 + v87 + 16;
    v88 = 0;
    do {
        v89 = *(ptr_u *)&local_1f8[160];
        v90 = *(ptr_u *)(*(uint64_u *)&local_138[56] + ((uint64_t)v86 << 3) + 280);
        v91 = v88 << 2;
        v92 = *(uint64_u *)&local_1f8[176] + v91;
        v93 = *(uint128_t *)v92;
        v94 = *(uint128_t *)(v92 - 16);
        v95 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
        v96 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
        v97 = (uint32_t)v90->f0x38c_8 << 5;
        v98 = v22 + v97;
        v99 = *(uint128_t *)v98;
        v100 = *(uint128_t *)(v98 + 16);
        v101 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
        v102 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
        v103 = v_fmuladd32x4(v_fneg32x4(v96), v102, v_fmul32x4(v95, v101));
        v104 = v_fmuladd32x4(v_fneg32x4(v102), v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v101), v_shuffle32x4(v94, v94, 2, 0, 5, 7), v_fmuladd32x4(v96, v_shuffle32x4(v99, v99, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v95, v_shuffle32x4(v99, v99, 1, 2, 4, 7)))))));
        v105 = *(uint64_u *)&local_1f8[168] + v91;
        *(uint128_t *)v105 = v103;
        v106 = (uint32_t)v103;
        v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
        v108 = v_shuffle32x4(v103, v103, 1, 1, 5, 5);
        v109 = v_shuffle32x4(v103, v103, 2, 2, 6, 6);
        *(uint128_t *)(v105 - 16) = v104;
        v110 = *(uint128_t *)((void *)v90 + 672);
        v111 = v89 + v91;
        v112 = *(uint128_t *)((void *)v90 + 688);
        v113 = *(uint128_t *)((void *)v90 + 704);
        v114 = *(uint128_t *)((void *)v90 + 624);
        v115 = *(uint128_t *)((void *)v90 + 640);
        v116 = *(uint128_t *)((void *)v90 + 656);
        v117 = *(uint128_t *)((void *)v90 + 720);
        v118 = v_shuffle32x4(v110, v113, 0, 4, 1, 5);
        v119 = v_shuffle32x4(v112, 0, 0, 4, 1, 5);
        v120 = v_shuffle32x4(v114, v116, 0, 4, 1, 5);
        v121 = v_shuffle32x4(v115, 0, 0, 4, 1, 5);
        v122 = (uint32_t)v104;
        v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
        v124 = v_shuffle32x4(v104, v104, 1, 1, 5, 5);
        v125 = v_shuffle32x4(v104, v104, 2, 2, 6, 6);
        v126 = *(uint128_t *)((void *)v90 + 736);
        v127 = *(uint128_t *)((void *)v90 + 752);
        *(uint128_t *)&local_1f8[16] = v_fmuladd32x4(v125, v_shuffle32x4(v_shuffle32x4(v114, v116, 2, 6, 3, 7), v_shuffle32x4(v115, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v124, v_shuffle32x4(v120, v121, 2, 6, 3, 7), v_fmuladd32x4(v123, v_shuffle32x4(v120, v121, 0, 4, 1, 5), v_fmuladd32x4(v109, v113, v_fmuladd32x4(v108, v112, v_fmuladd32x4(v110, v107, *(uint128_t *)v111))))));
        v128 = v_shuffle32x4(v117, v127, 0, 4, 1, 5);
        v129 = v_shuffle32x4(v126, 0, 0, 4, 1, 5);
        v130 = v_shuffle32x4(v128, v129, 2, 6, 3, 7);
        *(uint128_t *)local_1f8 = v_fmuladd32x4(v109, v_shuffle32x4(v_shuffle32x4(v117, v127, 2, 6, 3, 7), v_shuffle32x4(v126, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v108, v130, v_fmuladd32x4(v107, v_shuffle32x4(v128, v129, 0, 4, 1, 5), v_fmuladd32x4(v125, v_shuffle32x4(v_shuffle32x4(v110, v113, 2, 6, 3, 7), v_shuffle32x4(v112, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v124, v_shuffle32x4(v118, v119, 2, 6, 3, 7), v_fmuladd32x4(v123, v_shuffle32x4(v118, v119, 0, 4, 1, 5), *(uint128_u *)(v111 - 16)))))));
        v131 = *(uint64_u *)(v90->f0x0_64 + 80);
        if (v131 != (uint64_t)class_14667cf40__vf10) {
            if (v131 != (uint64_t)class_14667ae50__vf10) {
                ((fn_t)v131)(v90, local_1f8, local_138, v130);
            } else {
                class_14667ae50__vf10((struct class_14667ae50 *)v90, local_1f8, local_138);
            }
        } else {
            class_14667cf40__vf10((struct class_14667cf40 *)v90, local_1f8, local_138);
        }
        if (v84 != *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_1f8[152] + v88) + 472)) {
            v132 = v4 + v97;
            v133 = v132 + 16;
            v134 = *(uint128_t *)v132;
            *(uint128_t *)v133 = v_fadd32x4(*(uint128_t *)v133, *(uint128_u *)&local_138[16]);
            *(uint128_t *)v132 = v_fadd32x4(v134, *(uint128_u *)local_138);
        }
        v84 = v84 - 1;
        v135 = *(uint64_u *)&local_138[32] + v91;
        *(uint128_t *)v135 = *(uint128_t *)&local_138[16];
        *(uint128_t *)(v135 - 16) = *(uint128_t *)local_138;
        v86 = v86 - 1;
        v88 = v88 - 8;
    } while ((uint8_t)v84 != 0);
    if (*(uint8_t *)&local_138[64] >= 2) {
        v136 = *(uint8_t *)&local_138[64];
        v137 = 0;
        v138 = 1;
        do {
            v139 = v137 << 2;
            v140 = v21 + v139;
            v141 = *(uint32_u *)(v140 + 32);
            v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
            v143 = *(uint32_u *)(v140 + 36);
            v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
            v145 = *(uint32_u *)(v140 + 48);
            v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
            v147 = *(uint64_u *)&local_138[56] + v137;
            v148 = *(ptr_u *)(v147 + 280);
            v149 = *(uint128_t *)((void *)v148 + 544);
            v150 = *(uint128_t *)((void *)v148 + 528);
            v151 = *(uint128_t *)((void *)v148 + 560);
            v152 = *(uint128_t *)((void *)v148 + 480);
            v153 = *(uint128_t *)((void *)v148 + 496);
            v154 = *(uint128_t *)((void *)v148 + 512);
            v155 = v_shuffle32x4(v150, v151, 0, 4, 1, 5);
            v156 = v_shuffle32x4(v149, 0, 0, 4, 1, 5);
            v157 = v_shuffle32x4(v153, 0, 0, 4, 1, 5);
            v158 = v_shuffle32x4(v152, v154, 0, 4, 1, 5);
            v159 = *(uint128_t *)((void *)v148 + 608);
            v160 = *(uint128_t *)((void *)v148 + 576);
            v161 = *(uint32_u *)(v140 + 52);
            v162 = v_shuffle32x4(v161, v161, 0, 0, 0, 0);
            v163 = *(uint128_t *)((void *)v148 + 592);
            v164 = v_shuffle32x4(v163, 0, 0, 4, 1, 5);
            v165 = *(uint32_u *)(v140 + 40);
            v166 = v_fneg32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0));
            v167 = v_shuffle32x4(v160, v159, 0, 4, 1, 5);
            v168 = *(uint32_u *)(v140 + 56);
            v169 = v_fneg32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0));
            v170 = v_shuffle32x4(v163, 0, 2, 6, 3, 7);
            v171 = v4 + ((uint32_t)v148->f0x38c_8 << 5);
            v172 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v166, v_shuffle32x4(v_shuffle32x4(v152, v154, 2, 6, 3, 7), v_shuffle32x4(v153, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v144, v_shuffle32x4(v158, v157, 2, 6, 3, 7), v_fmul32x4(v142, v_shuffle32x4(v158, v157, 0, 4, 1, 5))))), v_fmuladd32x4(v169, v151, v_fneg32x4(v_fmuladd32x4(v162, v149, v_fmul32x4(v146, v150))))), *(uint128_u *)(v171 + 16));
            *(uint128_t *)&local_1f8[16] = v172;
            v173 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v166, v_shuffle32x4(v_shuffle32x4(v150, v151, 2, 6, 3, 7), v_shuffle32x4(v149, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v144, v_shuffle32x4(v155, v156, 2, 6, 3, 7), v_fmul32x4(v142, v_shuffle32x4(v155, v156, 0, 4, 1, 5))))), v_fmuladd32x4(v169, v_shuffle32x4(v_shuffle32x4(v160, v159, 2, 6, 3, 7), v170, 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v162, v_shuffle32x4(v167, v164, 2, 6, 3, 7), v_fmul32x4(v146, v_shuffle32x4(v167, v164, 0, 4, 1, 5)))))), *(uint128_u *)v171);
            *(uint128_t *)local_1f8 = v173;
            if (v138 != *(uint8_t *)(*(uint64_u *)(v147 + 24) + 472)) {
                v174 = *(uint64_u *)&local_138[72] + v139;
                *(uint128_t *)&local_1f8[16] = v_fsub32x4(v172, *(uint128_u *)(v174 + 48));
                *(uint128_t *)local_1f8 = v_fsub32x4(v173, *(uint128_u *)(v174 + 32));
            }
            v175 = *(uint64_u *)(v148->f0x0_64 + 72);
            if (v175 != (uint64_t)class_14667cf40__vf9) {
                if (v175 != (uint64_t)class_14667ae50__vf9) {
                    ((fn_t)v175)(v148, local_1f8, local_138, v170);
                } else {
                    class_14667ae50__vf9((struct class_14667ae50 *)v148, local_1f8, local_138);
                }
            } else {
                class_14667cf40__vf9((struct class_14667cf40 *)v148, local_1f8, local_138);
            }
            v176 = v4 + v139;
            v177 = v176 + 48;
            v178 = v176 + 32;
            v179 = *(uint128_t *)v178;
            v138 = v138 + 1;
            *(uint128_t *)v177 = v_fadd32x4(*(uint128_t *)v177, *(uint128_u *)&local_138[16]);
            *(uint128_t *)v178 = v_fadd32x4(v179, *(uint128_u *)local_138);
            v137 = v137 + 8;
        } while (v136 != v138);
    }
L_b29:
    v180 = *(ptr_u *)&local_138[56];
    v181 = v180->f0x218_8;
    v182 = *(uint64_u *)&local_138[64];
    if (v181 >= v182) {
        v183 = v181;
    } else {
        v184 = *(uint128_t *)*(uint64_u *)&local_1f8[184];
        v183 = v181;
        v185 = ((uint32_t)v181 << 5) + v4 + 16;
        do {
            v186 = *(ptr_u *)((void *)v180 + (v183 << 3) + 16);
            v187 = *(uint32_u *)(v185 - 16);
            v188 = v_shuffle32x4(v187, v187, 0, 0, 0, 0);
            v189 = *(uint32_u *)(v185 - 12);
            v190 = v_shuffle32x4(v189, v189, 0, 0, 0, 0);
            v191 = *(uint32_u *)v185;
            v192 = v_shuffle32x4(v191, v191, 0, 0, 0, 0);
            v183 = v183 + 1;
            v193 = *(uint128_t *)(v186 + 128);
            v194 = *(uint128_t *)(v186 + 112);
            v195 = *(uint128_t *)(v186 + 144);
            v196 = *(uint128_t *)(v186 + 64);
            v197 = *(uint128_t *)(v186 + 80);
            v198 = *(uint128_t *)(v186 + 96);
            v199 = v_shuffle32x4(v194, v195, 0, 4, 1, 5);
            v200 = v_shuffle32x4(v193, 0, 0, 4, 1, 5);
            v201 = v_shuffle32x4(v197, 0, 0, 4, 1, 5);
            v202 = v_shuffle32x4(v196, v198, 0, 4, 1, 5);
            v203 = *(uint128_t *)(v186 + 192);
            v204 = *(uint128_t *)(v186 + 160);
            v205 = *(uint32_u *)(v185 + 4);
            v206 = v_shuffle32x4(v205, v205, 0, 0, 0, 0);
            v207 = *(uint128_t *)(v186 + 176);
            v208 = v_shuffle32x4(v207, 0, 0, 4, 1, 5);
            v209 = *(uint32_u *)(v185 - 8);
            v210 = v_fneg32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0));
            v211 = v_shuffle32x4(v204, v203, 0, 4, 1, 5);
            v212 = *(uint32_u *)(v185 + 8);
            v213 = v_fneg32x4(v_shuffle32x4(v212, v212, 0, 0, 0, 0));
            v214 = v186 + 224;
            *(uint128_t *)v214 = v_fmuladd32x4(v184, v_fadd32x4(v_fmuladd32x4(v210, v_shuffle32x4(v_shuffle32x4(v196, v198, 2, 6, 3, 7), v_shuffle32x4(v197, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v190, v_shuffle32x4(v202, v201, 2, 6, 3, 7), v_fmul32x4(v188, v_shuffle32x4(v202, v201, 0, 4, 1, 5))))), v_fmuladd32x4(v213, v195, v_fneg32x4(v_fmuladd32x4(v206, v193, v_fmul32x4(v192, v194))))), *(uint128_u *)v214);
            v215 = v186 + 208;
            *(uint128_t *)v215 = v_fmuladd32x4(v184, v_fadd32x4(v_fmuladd32x4(v210, v_shuffle32x4(v_shuffle32x4(v194, v195, 2, 6, 3, 7), v_shuffle32x4(v193, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v190, v_shuffle32x4(v199, v200, 2, 6, 3, 7), v_fmul32x4(v188, v_shuffle32x4(v199, v200, 0, 4, 1, 5))))), v_fmuladd32x4(v213, v_shuffle32x4(v_shuffle32x4(v204, v203, 2, 6, 3, 7), v_shuffle32x4(v207, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v206, v_shuffle32x4(v211, v208, 2, 6, 3, 7), v_fmul32x4(v192, v_shuffle32x4(v211, v208, 0, 4, 1, 5)))))), *(uint128_u *)v215);
            v185 = v185 + 32;
        } while (v182 != v183);
    }
    return v183;
}

uint128_t class_14667cf40__vf9(struct class_14667cf40 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a2 + 16);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)self + 928)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)self + 912)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = self->f0x3f4_32;
    v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    v9 = v_fmuladd32x4(v8, *(uint128_u *)((void *)self + 976), v1);
    *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v8, *(uint128_u *)((void *)self + 992), v2);
    *(uint128_t *)a3 = v9;
    return v1;
}

uint128_t class_14667cf40__vf10(struct class_14667cf40 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a2 + 16);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)self + 928)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)self + 912)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = self->f0x3f0_32;
    v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    v9 = v_fmuladd32x4(v8, *(uint128_u *)((void *)self + 944), v1);
    *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v8, *(uint128_u *)((void *)self + 960), v2);
    *(uint128_t *)a3 = v9;
    return v1;
}

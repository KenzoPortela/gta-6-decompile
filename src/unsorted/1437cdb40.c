#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437cdb40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140095400.h"
#include "unsorted/1416998d0.h"

void sub_1437cdb40(struct s_1437cdb40_0 *a1, struct s_1437cdb40_1 *a2, void *a3, struct s_1437cdb40_3 *a4)
{
    void *v1, *v4, *v5, *v6, *v15, *v17, *v19, *v25, *v27, *v36, *v38, *v44, *v45, *v52, *v54, *v56, *v62,
        *v64, *v66, *v75, *v77, *v78, *v82, *v83, *v89, *v91, *v93, *v100, *v102, *v104, *v113, *v115,
        *v116, *v117, *v119, *v120, *v126, *v128, *v130, *v136, *v138, *v148, *v156, *v158, *v165, *v167,
        *v176, *v178, *v179, *v181, *v189, *v190, *v200, *v201, *v202, *v204, *v213, *v215, *v217, *v218,
        *v220, *v228, *v230, *v232, *v235, *v237, *v240, *v242, *v244, *v246, *v248, *v251, *v252, *v254,
        *v257, *v259;
    uint64_t v2, v42, v43, v47, v80, v81, v95;
    int64_t v3;
    float v7, v8, v11, v20, v21, v29, v30, v31, v39, v46, v48, v57, v58, v67, v68, v70, v79, v84, v85,
        v94, v96, v105, v106, v108, v118, v121, v122, v131, v132, v140, v141, v143, v150, v151, v152,
        v160, v161, v169, v170, v171, v180, v182, v183, v186, v191, v192, v193, v194, v197, v203, v205,
        v206, v209, v219, v221, v222, v225;
    uint8_t v9, v10, v40, v41, v69, v107, v142;
    uint128_t v12, v13, v22, v23, v32, v33, v49, v50, v59, v60, v71, v72, v86, v87, v97, v98, v109, v110,
        v123, v124, v133, v134, v144, v145, v153, v154, v162, v163, v172, v173, v184, v185, v187, v188,
        v195, v196, v198, v199, v207, v208, v210, v211, v223, v224, v226, v227;
    v256_t v14, v16, v18, v24, v26, v28, v34, v35, v37, v51, v53, v55, v61, v63, v65, v73, v74, v76, v88,
        v90, v92, v99, v101, v103, v111, v112, v114, v125, v127, v129, v135, v137, v139, v146, v147, v149,
        v155, v157, v159, v164, v166, v168, v174, v175, v177, v212, v214, v216, v229, v231, v233, v234,
        v236, v238, v239, v241, v243, v245, v247, v249, v250, v253, v255, v256, v258, v260;
    uint8_t local_98[48];

    v1 = a3 - 48;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -6148914691236517205) >> 1;
    v4 = (void *)a2 + v3 * 48;
    if ((int64_t)v2 < 1921) {
        v5 = (void *)a4->f0x0_64;
        v6 = v4 + 8;
        v7 = *(float_u *)v6;
        v8 = a2->f0x8_f32;
        v9 = *(uint8_t *)v5;
        v10 = v9;
        if (v9 != 1 || (v11 = v7 - v8, !(0.25f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)))) {
            if (!(v7 > v8)) goto L_b19;
        } else {
            v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v4), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0f)) {
                v7 = *(float_u *)v6;
                goto L_b19;
            }
        }
        v14 = *(v256_u *)v4;
        v15 = v4 + 16;
        *(v256_u *)&local_98[16] = *(v256_u *)v15;
        *(v256_u *)local_98 = v14;
        v16 = *(v256_u *)a2;
        v17 = (void *)a2 + 16;
        *(v256_u *)v15 = *(v256_u *)v17;
        *(v256_u *)v4 = v16;
        v18 = *(v256_u *)local_98;
        *(v256_u *)v17 = *(v256_u *)&local_98[16];
        *(v256_u *)a2 = v18;
        v19 = (void *)a4->f0x0_64;
        v10 = *(uint8_t *)v19;
        v7 = *(float_u *)v6;
    L_b19:
        v20 = *(float_u *)(a3 - 40);
        if ((v10 & 1) != 0 && (v21 = v20 - v7, 0.25f > f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21))) {
            v22 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)v1), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v7 = 0.0f;
        }
        if (v20 > v7) {
            v24 = *(v256_u *)v1;
            v25 = a3 - 32;
            *(v256_u *)&local_98[16] = *(v256_u *)v25;
            *(v256_u *)local_98 = v24;
            v26 = *(v256_u *)v4;
            v27 = v4 + 16;
            *(v256_u *)v25 = *(v256_u *)v27;
            *(v256_u *)v1 = v26;
            v28 = *(v256_u *)local_98;
            *(v256_u *)v27 = *(v256_u *)&local_98[16];
            *(v256_u *)v4 = v28;
            v29 = *(float_u *)v6;
            v30 = a2->f0x8_f32;
            if (*(uint8_t *)a4->f0x0_64 == 1 && (v31 = v29 - v30, 0.25f > f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31))) {
                v32 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v4), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                v30 = 0.0f;
            }
            if (v29 > v30) {
                v34 = *(v256_u *)v4;
                *(v256_u *)&local_98[16] = *(v256_u *)v27;
                *(v256_u *)local_98 = v34;
                v35 = *(v256_u *)a2;
                v36 = (void *)a2 + 16;
                *(v256_u *)v27 = *(v256_u *)v36;
                *(v256_u *)v4 = v35;
                v37 = *(v256_u *)local_98;
                *(v256_u *)v36 = *(v256_u *)&local_98[16];
                *(v256_u *)a2 = v37;
            }
        }
    } else {
        v38 = (void *)a4->f0x0_64;
        v39 = a2->f0x8_f32;
        v40 = *(uint8_t *)v38;
        v41 = v40;
        v42 = ((v2 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v43 = v42 * 48;
        v44 = (void *)a2 + v43;
        v45 = v44 + 8;
        v46 = *(float_u *)v45;
        v47 = v42 * 96 + (uint64_t)a2;
        if (v40 != 1 || (v48 = v46 - v39, !(0.25f > f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48)))) {
            if (!(v46 > v39)) goto L_b12;
        } else {
            v49 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v44), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > 0.0f)) {
                v46 = *(float_u *)v45;
                goto L_b12;
            }
        }
        v51 = *(v256_u *)v44;
        v52 = v44 + 16;
        *(v256_u *)&local_98[16] = *(v256_u *)v52;
        *(v256_u *)local_98 = v51;
        v53 = *(v256_u *)a2;
        v54 = (void *)a2 + 16;
        *(v256_u *)v52 = *(v256_u *)v54;
        *(v256_u *)v44 = v53;
        v55 = *(v256_u *)local_98;
        *(v256_u *)v54 = *(v256_u *)&local_98[16];
        *(v256_u *)a2 = v55;
        v56 = (void *)a4->f0x0_64;
        v41 = *(uint8_t *)v56;
        v46 = *(float_u *)v45;
    L_b12:
        v57 = *(float_u *)(v47 + 8);
        if ((v41 & 1) == 0 || (v58 = v57 - v46, !(0.25f > f32_max_x86(as_f32(as_u32(v58) ^ 0x80000000), v58)))) {
            if (!(v57 > v46)) goto L_b28;
        } else {
            v59 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v44, *(uint128_u *)v47), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) > 0.0f)) goto L_b28;
        }
        v61 = *(v256_u *)v47;
        v62 = (void *)(v47 + 16);
        *(v256_u *)&local_98[16] = *(v256_u *)v62;
        *(v256_u *)local_98 = v61;
        v63 = *(v256_u *)v44;
        v64 = v44 + 16;
        *(v256_u *)v62 = *(v256_u *)v64;
        *(v256_u *)v47 = v63;
        v65 = *(v256_u *)local_98;
        *(v256_u *)v64 = *(v256_u *)&local_98[16];
        *(v256_u *)v44 = v65;
        v66 = (void *)a4->f0x0_64;
        v67 = *(float_u *)v45;
        v68 = a2->f0x8_f32;
        v69 = *(uint8_t *)v66;
        if (v69 == 1 && (v70 = v67 - v68, 0.25f > f32_max_x86(as_f32(as_u32(v70) ^ 0x80000000), v70))) {
            v71 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v44), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
            v68 = 0.0f;
        }
        if (!(v67 > v68)) {
            v41 = v69;
        } else {
            v73 = *(v256_u *)v44;
            *(v256_u *)&local_98[16] = *(v256_u *)v64;
            *(v256_u *)local_98 = v73;
            v74 = *(v256_u *)a2;
            v75 = (void *)a2 + 16;
            *(v256_u *)v64 = *(v256_u *)v75;
            *(v256_u *)v44 = v74;
            v76 = *(v256_u *)local_98;
            *(v256_u *)v75 = *(v256_u *)&local_98[16];
            *(v256_u *)a2 = v76;
            v77 = (void *)a4->f0x0_64;
            v41 = *(uint8_t *)v77;
        }
    L_b28:
        v78 = v4 + 8;
        v79 = *(float_u *)v78;
        v80 = v43 + (uint64_t)v4;
        v81 = ((-v42 << 1) - v42) << 4;
        v82 = v4 + v81;
        v83 = v82 + 8;
        v84 = *(float_u *)v83;
        if ((v41 & 1) == 0 || (v85 = v79 - v84, !(0.25f > f32_max_x86(as_f32(as_u32(v85) ^ 0x80000000), v85)))) {
            if (!(v79 > v84)) goto L_b41;
        } else {
            v86 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v82, *(uint128_u *)v4), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))) > 0.0f)) {
                v79 = *(float_u *)v78;
                goto L_b41;
            }
        }
        v88 = *(v256_u *)v4;
        v89 = v4 + 16;
        *(v256_u *)&local_98[16] = *(v256_u *)v89;
        *(v256_u *)local_98 = v88;
        v90 = *(v256_u *)v82;
        v91 = v82 + 16;
        *(v256_u *)v89 = *(v256_u *)v91;
        *(v256_u *)v4 = v90;
        v92 = *(v256_u *)local_98;
        *(v256_u *)v91 = *(v256_u *)&local_98[16];
        *(v256_u *)v82 = v92;
        v93 = (void *)a4->f0x0_64;
        v41 = *(uint8_t *)v93;
        v79 = *(float_u *)v78;
    L_b41:
        v94 = *(float_u *)(v80 + 8);
        v95 = v42 << 1;
        if ((v41 & 1) == 0 || (v96 = v94 - v79, !(0.25f > f32_max_x86(as_f32(as_u32(v96) ^ 0x80000000), v96)))) {
            if (!(v94 > v79)) goto L_b51;
        } else {
            v97 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)v80), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) > 0.0f)) goto L_b51;
        }
        v99 = *(v256_u *)v80;
        v100 = (void *)(v80 + 16);
        *(v256_u *)&local_98[16] = *(v256_u *)v100;
        *(v256_u *)local_98 = v99;
        v101 = *(v256_u *)v4;
        v102 = v4 + 16;
        *(v256_u *)v100 = *(v256_u *)v102;
        *(v256_u *)v80 = v101;
        v103 = *(v256_u *)local_98;
        *(v256_u *)v102 = *(v256_u *)&local_98[16];
        *(v256_u *)v4 = v103;
        v104 = (void *)a4->f0x0_64;
        v105 = *(float_u *)v78;
        v106 = *(float_u *)v83;
        v107 = *(uint8_t *)v104;
        if (v107 == 1 && (v108 = v105 - v106, 0.25f > f32_max_x86(as_f32(as_u32(v108) ^ 0x80000000), v108))) {
            v109 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v82, *(uint128_u *)v4), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v105 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)));
            v106 = 0.0f;
        }
        if (!(v105 > v106)) {
            v41 = v107;
        } else {
            v111 = *(v256_u *)v4;
            *(v256_u *)&local_98[16] = *(v256_u *)v102;
            *(v256_u *)local_98 = v111;
            v112 = *(v256_u *)v82;
            v113 = v82 + 16;
            *(v256_u *)v102 = *(v256_u *)v113;
            *(v256_u *)v4 = v112;
            v114 = *(v256_u *)local_98;
            *(v256_u *)v113 = *(v256_u *)&local_98[16];
            *(v256_u *)v82 = v114;
            v115 = (void *)a4->f0x0_64;
            v41 = *(uint8_t *)v115;
        }
    L_b51:
        v116 = v1 + v81;
        v117 = v116 + 8;
        v118 = *(float_u *)v117;
        v119 = v1 + (((-v95 << 1) - v95) << 4);
        v120 = v119 + 8;
        v121 = *(float_u *)v120;
        if ((v41 & 1) == 0 || (v122 = v118 - v121, !(0.25f > f32_max_x86(as_f32(as_u32(v122) ^ 0x80000000), v122)))) {
            if (!(v118 > v121)) goto L_b58;
        } else {
            v123 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v119, *(uint128_u *)v116), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) > 0.0f)) {
                v118 = *(float_u *)v117;
                goto L_b58;
            }
        }
        v125 = *(v256_u *)v116;
        v126 = v116 + 16;
        *(v256_u *)&local_98[16] = *(v256_u *)v126;
        *(v256_u *)local_98 = v125;
        v127 = *(v256_u *)v119;
        v128 = v119 + 16;
        *(v256_u *)v126 = *(v256_u *)v128;
        *(v256_u *)v116 = v127;
        v129 = *(v256_u *)local_98;
        *(v256_u *)v128 = *(v256_u *)&local_98[16];
        *(v256_u *)v119 = v129;
        v130 = (void *)a4->f0x0_64;
        v41 = *(uint8_t *)v130;
        v118 = *(float_u *)v117;
    L_b58:
        v131 = *(float_u *)(a3 - 40);
        if ((v41 & 1) == 0 || (v132 = v131 - v118, !(0.25f > f32_max_x86(as_f32(as_u32(v132) ^ 0x80000000), v132)))) {
            if (!(v131 > v118)) goto L_b68;
        } else {
            v133 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v116, *(uint128_u *)v1), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7))) > 0.0f)) goto L_b68;
        }
        v135 = *(v256_u *)v1;
        v136 = a3 - 32;
        *(v256_u *)&local_98[16] = *(v256_u *)v136;
        *(v256_u *)local_98 = v135;
        v137 = *(v256_u *)v116;
        v138 = v116 + 16;
        *(v256_u *)v136 = *(v256_u *)v138;
        *(v256_u *)v1 = v137;
        v139 = *(v256_u *)local_98;
        *(v256_u *)v138 = *(v256_u *)&local_98[16];
        *(v256_u *)v116 = v139;
        v140 = *(float_u *)v117;
        v141 = *(float_u *)v120;
        v142 = *(uint8_t *)a4->f0x0_64;
        if (v142 == 1 && (v143 = v140 - v141, 0.25f > f32_max_x86(as_f32(as_u32(v143) ^ 0x80000000), v143))) {
            v144 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v119, *(uint128_u *)v116), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v140 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7)));
            v141 = 0.0f;
        }
        if (!(v140 > v141)) {
            v41 = v142;
        } else {
            v146 = *(v256_u *)v116;
            *(v256_u *)&local_98[16] = *(v256_u *)v138;
            *(v256_u *)local_98 = v146;
            v147 = *(v256_u *)v119;
            v148 = v119 + 16;
            *(v256_u *)v138 = *(v256_u *)v148;
            *(v256_u *)v116 = v147;
            v149 = *(v256_u *)local_98;
            *(v256_u *)v148 = *(v256_u *)&local_98[16];
            *(v256_u *)v119 = v149;
            v41 = *(uint8_t *)a4->f0x0_64;
        }
    L_b68:
        v150 = *(float_u *)v78;
        v151 = *(float_u *)v45;
        if ((v41 & 1) == 0 || (v152 = v150 - v151, !(0.25f > f32_max_x86(as_f32(as_u32(v152) ^ 0x80000000), v152)))) {
            if (!(v150 > v151)) goto L_b75;
        } else {
            v153 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v44, *(uint128_u *)v4), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))) > 0.0f)) {
                v150 = *(float_u *)v78;
                goto L_b75;
            }
        }
        v155 = *(v256_u *)v4;
        v156 = v4 + 16;
        *(v256_u *)&local_98[16] = *(v256_u *)v156;
        *(v256_u *)local_98 = v155;
        v157 = *(v256_u *)v44;
        v158 = v44 + 16;
        *(v256_u *)v156 = *(v256_u *)v158;
        *(v256_u *)v4 = v157;
        v159 = *(v256_u *)local_98;
        *(v256_u *)v158 = *(v256_u *)&local_98[16];
        *(v256_u *)v44 = v159;
        v41 = *(uint8_t *)a4->f0x0_64;
        v150 = *(float_u *)v78;
    L_b75:
        v160 = *(float_u *)v117;
        if ((v41 & 1) != 0 && (v161 = v160 - v150, 0.25f > f32_max_x86(as_f32(as_u32(v161) ^ 0x80000000), v161))) {
            v162 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)v116), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
            v160 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)));
            v150 = 0.0f;
        }
        if (v160 > v150) {
            v164 = *(v256_u *)v116;
            v165 = v116 + 16;
            *(v256_u *)&local_98[16] = *(v256_u *)v165;
            *(v256_u *)local_98 = v164;
            v166 = *(v256_u *)v4;
            v167 = v4 + 16;
            *(v256_u *)v165 = *(v256_u *)v167;
            *(v256_u *)v116 = v166;
            v168 = *(v256_u *)local_98;
            *(v256_u *)v167 = *(v256_u *)&local_98[16];
            *(v256_u *)v4 = v168;
            v169 = *(float_u *)v78;
            v170 = *(float_u *)v45;
            if (*(uint8_t *)a4->f0x0_64 == 1 && (v171 = v169 - v170, 0.25f > f32_max_x86(as_f32(as_u32(v171) ^ 0x80000000), v171))) {
                v172 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v44, *(uint128_u *)v4), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                v169 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)));
                v170 = 0.0f;
            }
            if (v169 > v170) {
                v174 = *(v256_u *)v4;
                *(v256_u *)&local_98[16] = *(v256_u *)v167;
                *(v256_u *)local_98 = v174;
                v175 = *(v256_u *)v44;
                v176 = v44 + 16;
                *(v256_u *)v167 = *(v256_u *)v176;
                *(v256_u *)v4 = v175;
                v177 = *(v256_u *)local_98;
                *(v256_u *)v176 = *(v256_u *)&local_98[16];
                *(v256_u *)v44 = v177;
            }
        }
    }
    if (v3 < 1) {
        v178 = v4;
    } else if (*(uint8_t *)a4->f0x0_64 == 0) {
        v178 = v4;
        while (!f32_lessgreater(*(float_u *)(v178 - 40), *(float_u *)(v178 + 8))) {
            v178 = v178 - 48;
            if ((uint64_t)v178 <= (uint64_t)a2) break;
        }
    } else {
        v178 = v4;
        for (;;) {
            v179 = v178 - 40;
            v180 = *(float_u *)v179;
            v181 = v178 + 8;
            v182 = *(float_u *)v181;
            v183 = v180 - v182;
            if (!(0.25f > f32_max_x86(as_f32(as_u32(v183) ^ 0x80000000), v183))) {
                if (v180 > v182) break;
            } else {
                v184 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v178, *(uint128_u *)(v178 - 48)), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7))) > 0.0f) break;
                v182 = *(float_u *)v181;
                v180 = *(float_u *)v179;
            }
            v186 = v182 - v180;
            if (!(0.25f > f32_max_x86(as_f32(as_u32(v186) ^ 0x80000000), v186))) {
                if (v182 > v180) break;
            } else {
                v187 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v178 - 48), *(uint128_u *)v178), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7))) > 0.0f) break;
            }
            v178 = v178 - 48;
            if ((uint64_t)v178 <= (uint64_t)a2) break;
        }
    }
    v189 = v4 + 48;
    if ((uint64_t)v189 < (uint64_t)a3) {
        v190 = v178 + 8;
        v191 = *(float_u *)v190;
        if (*(uint8_t *)a4->f0x0_64 == 0) {
            while (!f32_lessgreater(v191, *(float_u *)(v189 + 8))) {
                v189 = v189 + 48;
                if ((uint64_t)v189 >= (uint64_t)a3) break;
            }
        } else {
            v192 = v191;
            for (;;) {
                v193 = *(float_u *)(v189 + 8);
                v194 = v193 - v191;
                if (!(0.25f > f32_max_x86(as_f32(as_u32(v194) ^ 0x80000000), v194))) {
                    if (v193 > v192) break;
                } else {
                    v195 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v178, *(uint128_u *)v189), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7))) > 0.0f) break;
                    v192 = *(float_u *)v190;
                }
                v197 = v192 - v193;
                if (!(0.25f > f32_max_x86(as_f32(as_u32(v197) ^ 0x80000000), v197))) {
                    if (v192 > v193) break;
                } else {
                    v198 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v189, *(uint128_u *)v178), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                    v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7))) > 0.0f) break;
                    v192 = *(float_u *)v190;
                }
                v189 = v189 + 48;
                if ((uint64_t)v189 >= (uint64_t)a3) break;
            }
        }
    }
    v200 = v189;
    v201 = v178;
    for (;;) {
        if ((uint64_t)v189 < (uint64_t)a3) {
            v202 = v178 + 8;
            v203 = *(float_u *)v202;
            v204 = v189 + 8;
            v205 = *(float_u *)v204;
            if (*(uint8_t *)a4->f0x0_64 != 1) {
                if (v203 > v205) {
                    v189 = v189 + 48;
                    continue;
                }
            } else {
                v206 = v203 - v205;
                if (!(0.25f > f32_max_x86(as_f32(as_u32(v206) ^ 0x80000000), v206))) {
                    if (v203 > v205) {
                        v189 = v189 + 48;
                        continue;
                    }
                } else {
                    v207 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v189, *(uint128_u *)v178), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7))) > 0.0f) {
                        v189 = v189 + 48;
                        continue;
                    }
                    v205 = *(float_u *)v204;
                    v203 = *(float_u *)v202;
                }
                v209 = v205 - v203;
                if (0.25f > f32_max_x86(as_f32(as_u32(v209) ^ 0x80000000), v209)) {
                    v210 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v178, *(uint128_u *)v189), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                    v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                    v205 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7)));
                    v203 = 0.0f;
                }
            }
            if (!(v205 > v203)) {
                if (v189 == v200) {
                    v200 = v200 + 48;
                    v189 = v189 + 48;
                    continue;
                }
                v212 = *(v256_u *)v200;
                v213 = v200 + 16;
                *(v256_u *)&local_98[16] = *(v256_u *)v213;
                *(v256_u *)local_98 = v212;
                v214 = *(v256_u *)v189;
                v215 = v189 + 16;
                *(v256_u *)v213 = *(v256_u *)v215;
                *(v256_u *)v200 = v214;
                v216 = *(v256_u *)local_98;
                *(v256_u *)v215 = *(v256_u *)&local_98[16];
                *(v256_u *)v189 = v216;
                v200 = v200 + 48;
                v189 = v189 + 48;
                continue;
            }
        }
        if ((uint64_t)v201 <= (uint64_t)a2) {
            v217 = v201;
        } else {
            do {
                v218 = v178 + 8;
                v219 = *(float_u *)v218;
                v217 = v201 - 48;
                v220 = v201 - 40;
                v221 = *(float_u *)v220;
                if (*(uint8_t *)a4->f0x0_64 != 1) {
                    if (v221 > v219) goto continue_b140;
                } else {
                    v222 = v221 - v219;
                    if (!(0.25f > f32_max_x86(as_f32(as_u32(v222) ^ 0x80000000), v222))) {
                        if (v221 > v219) goto continue_b140;
                    } else {
                        v223 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v178, *(uint128_u *)v217), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                        v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7))) > 0.0f) goto continue_b140;
                        v219 = *(float_u *)v218;
                        v221 = *(float_u *)v220;
                    }
                    v225 = v219 - v221;
                    if (0.25f > f32_max_x86(as_f32(as_u32(v225) ^ 0x80000000), v225)) {
                        v226 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v217, *(uint128_u *)v178), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                        v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                        v219 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7)));
                        v221 = 0.0f;
                    }
                }
                if (v219 > v221) {
                    v217 = v201;
                    goto L_b149;
                }
                v228 = v178 - 48;
                if (v201 == v178) {
                    v178 = v228;
                } else {
                    v229 = *(v256_u *)v228;
                    v230 = v178 - 32;
                    *(v256_u *)&local_98[16] = *(v256_u *)v230;
                    *(v256_u *)local_98 = v229;
                    v231 = *(v256_u *)v217;
                    v232 = v201 - 32;
                    *(v256_u *)v230 = *(v256_u *)v232;
                    *(v256_u *)v228 = v231;
                    v233 = *(v256_u *)local_98;
                    *(v256_u *)v232 = *(v256_u *)&local_98[16];
                    *(v256_u *)v217 = v233;
                    v178 = v228;
                }
            continue_b140:
                v201 = v217;
            } while ((uint64_t)v201 > (uint64_t)a2);
        }
    L_b149:
        if (v189 == a3 && v217 == a2) {
            a1->f0x0_64 = (uint64_t)v178;
            a1->f0x8_64 = (uint64_t)v200;
            return;
        }
        if (v217 == a2) {
            if (v200 != v189) {
                v234 = *(v256_u *)v178;
                v235 = v178 + 16;
                *(v256_u *)&local_98[16] = *(v256_u *)v235;
                *(v256_u *)local_98 = v234;
                v236 = *(v256_u *)v200;
                v237 = v200 + 16;
                *(v256_u *)v235 = *(v256_u *)v237;
                *(v256_u *)v178 = v236;
                v238 = *(v256_u *)local_98;
                *(v256_u *)v237 = *(v256_u *)&local_98[16];
                *(v256_u *)v200 = v238;
            }
            v239 = *(v256_u *)v178;
            v240 = v178 + 16;
            *(v256_u *)&local_98[16] = *(v256_u *)v240;
            *(v256_u *)local_98 = v239;
            v241 = *(v256_u *)v189;
            v242 = v189 + 16;
            *(v256_u *)v240 = *(v256_u *)v242;
            *(v256_u *)v178 = v241;
            v243 = *(v256_u *)local_98;
            *(v256_u *)v242 = *(v256_u *)&local_98[16];
            *(v256_u *)v189 = v243;
            v189 = v189 + 48;
            v178 = v178 + 48;
            v200 = v200 + 48;
            v201 = v217;
        } else {
            v201 = v217 - 48;
            if (v189 == a3) {
                v244 = v178 - 48;
                if (v217 != v178) {
                    v245 = *(v256_u *)v201;
                    v246 = v217 - 32;
                    *(v256_u *)&local_98[16] = *(v256_u *)v246;
                    *(v256_u *)local_98 = v245;
                    v247 = *(v256_u *)v244;
                    v248 = v178 - 32;
                    *(v256_u *)v246 = *(v256_u *)v248;
                    *(v256_u *)v201 = v247;
                    v249 = *(v256_u *)local_98;
                    *(v256_u *)v248 = *(v256_u *)&local_98[16];
                    *(v256_u *)v244 = v249;
                }
                v250 = *(v256_u *)v244;
                v251 = v178 - 32;
                *(v256_u *)&local_98[16] = *(v256_u *)v251;
                *(v256_u *)local_98 = v250;
                v252 = v200 - 48;
                v253 = *(v256_u *)v252;
                v254 = v200 - 32;
                *(v256_u *)v251 = *(v256_u *)v254;
                *(v256_u *)v244 = v253;
                v255 = *(v256_u *)local_98;
                *(v256_u *)v254 = *(v256_u *)&local_98[16];
                *(v256_u *)v252 = v255;
                v178 = v244;
                v200 = v252;
            } else {
                v256 = *(v256_u *)v189;
                v257 = v189 + 16;
                *(v256_u *)&local_98[16] = *(v256_u *)v257;
                *(v256_u *)local_98 = v256;
                v258 = *(v256_u *)v201;
                v259 = v217 - 32;
                *(v256_u *)v257 = *(v256_u *)v259;
                *(v256_u *)v189 = v258;
                v260 = *(v256_u *)local_98;
                *(v256_u *)v259 = *(v256_u *)&local_98[16];
                *(v256_u *)v201 = v260;
                v189 = v189 + 48;
            }
        }
    }
}

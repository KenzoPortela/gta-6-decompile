#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c1460.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140299fc0.h"
#include "unsorted/14077edd0.h"
#include "unsorted/1420f0600.h"
#include "unsorted/144438c00.h"
#include "unsorted/1453c1f30.h"
#include "unsorted/1453c1f40.h"
#include "unsorted/1453c1f50.h"
#include "unsorted/1453c1f60.h"
#include "unsorted/1455ce460.h"

void sub_1453c1460(struct s_1453c1460_0 *a1, struct s_1453c1f60_0 *a2, struct s_1453c1f60_1 *a3, struct s_1453c1f60_2 *a4)
{
    uint32_t v1;
    uint8_t v2, v19, v36, v47, v50, v71, v76, v97, v118, v143, v168, v171, v174;
    uint64_t v3, v4, v5, v20, v21, v22, v37, v38, v39, v48, v52, v53, v54, v73, v75, v78, v79, v80, v99,
        v100, v101, v120, v121, v122, v145, v146, v147, v169, v172, v175, v176, v177;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v40, v41, v42, v43, v44, v45, v46, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v123, v124, v125, v126, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v148, v149, v150, v151, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204;
    struct s_1453c1f60_1 *v49;
    void *v51, *v72, *v74, *v77, *v98, *v119, *v127, *v144, *v152, *v170, *v173;
    uint64_t local_c8;
    uint64_t local_c0;

    sub_1453c1f60(a2, a3, a4);
    local_c0 = sub_1453c1f40(a2);
    local_c8 = sub_1453c1f50(a3);
    v1 = a1->f0xd0_32;
    if (v1 != 12) {
        if (v1 > 11) {
            return;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = a1->f0xe8_8;
            if (v2 != 0) {
                v3 = (uint64_t)((uint32_t)v2 << 4) * 5;
                do {
                    v4 = sub_1407815b0(&local_c8);
                    v5 = sub_1407815a0(&local_c0);
                    v6 = *(uint128_t *)((void *)a4 + 48);
                    v7 = *(uint128_t *)((void *)a4 + 16);
                    v8 = *(uint128_t *)a4;
                    v9 = *(uint128_t *)((void *)a4 + 32);
                    v10 = v_fsub32x4(*(uint128_t *)(v5 + 16), v6);
                    v11 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
                    v12 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
                    v13 = v_fsub32x4(*(uint128_t *)v5, v6);
                    v14 = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v15 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
                    v16 = v_shuffle32x4(v11, v12, 2, 6, 3, 7);
                    v17 = (uint32_t)v10;
                    v18 = (uint32_t)v13;
                    *(uint128_t *)v4 = v_fmuladd32x4(v14, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v15)));
                    *(uint128_t *)(v4 + 16) = v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
                    v3 = v3 - 80;
                } while (v3 != 0);
            }
            break;
        case 1:
            v19 = a1->f0xe8_8;
            if (v19 != 0) {
                v20 = (uint64_t)((uint32_t)v19 << 4) * 5;
                do {
                    v21 = sub_1407815b0(&local_c8);
                    v22 = sub_1407815a0(&local_c0);
                    v23 = *(uint128_t *)((void *)a4 + 48);
                    v24 = *(uint128_t *)((void *)a4 + 16);
                    v25 = *(uint128_t *)a4;
                    v26 = *(uint128_t *)((void *)a4 + 32);
                    v27 = v_fsub32x4(*(uint128_t *)(v22 + 16), v23);
                    v28 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
                    v29 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
                    v30 = v_fsub32x4(*(uint128_t *)v22, v23);
                    v31 = v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v32 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
                    v33 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
                    v34 = (uint32_t)v27;
                    v35 = (uint32_t)v30;
                    *(uint128_t *)v21 = v_fmuladd32x4(v31, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v32)));
                    *(uint128_t *)(v21 + 16) = v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
                    v20 = v20 - 80;
                } while (v20 != 0);
            }
            break;
        case 2:
            v36 = a1->f0xe8_8;
            if (v36 != 0) {
                v37 = (uint64_t)((uint32_t)v36 << 4) * 5;
                do {
                    v38 = sub_1444408d0(&local_c8);
                    v39 = sub_1444408e0(&local_c0);
                    v40 = *(uint128_t *)((void *)a4 + 16);
                    v41 = *(uint128_t *)a4;
                    v42 = *(uint128_t *)((void *)a4 + 32);
                    v43 = v_fsub32x4(*(uint128_t *)v39, *(uint128_u *)((void *)a4 + 48));
                    v44 = v_shuffle32x4(v41, v42, 0, 4, 1, 5);
                    v45 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
                    v46 = (uint32_t)v43;
                    *(uint128_t *)v38 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v41, v42, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v44, v45, 2, 6, 3, 7), v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v45, 0, 4, 1, 5), v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
                    v37 = v37 - 80;
                } while (v37 != 0);
            }
            break;
        case 3:
            v47 = a1->f0xe8_8;
            if (v47 != 0) {
                v48 = (uint64_t)v47 * 368;
                do {
                    v49 = (struct s_1453c1f60_1 *)sub_1444408f0(&local_c8);
                    sub_1420f0600(sub_144440900(&local_c0), v49, a4);
                    v48 = v48 - 368;
                } while (v48 != 0);
            }
            break;
        case 4:
            v50 = a1->f0xe8_8;
            if (v50 != 0) {
                v51 = (void *)a1->f0xc0_64;
                v52 = 0;
                do {
                    v53 = sub_1407815d0(&local_c8);
                    v54 = sub_1407815c0(&local_c0);
                    v55 = *(uint128_t *)((void *)a4 + 48);
                    v56 = *(uint128_t *)((void *)a4 + 16);
                    v57 = *(uint128_t *)a4;
                    v58 = *(uint128_t *)((void *)a4 + 32);
                    v59 = *(uint128_t *)(v51 + v52 + 80);
                    v52 = v52 + 96;
                    v60 = v_fsub32x4(*(uint128_t *)(v54 + 16), v55);
                    v61 = v_shuffle32x4(v57, v58, 0, 4, 1, 5);
                    v62 = v_shuffle32x4(v56, 0, 0, 4, 1, 5);
                    v63 = v_fsub32x4(*(uint128_t *)v54, v55);
                    v64 = v_shuffle32x4(v_shuffle32x4(v57, v58, 2, 6, 3, 7), v_shuffle32x4(v56, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v65 = v_shuffle32x4(v61, v62, 0, 4, 1, 5);
                    v66 = v_shuffle32x4(v61, v62, 2, 6, 3, 7);
                    v67 = (uint32_t)v60;
                    v68 = v_fmuladd32x4(v64, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v65)));
                    v69 = (uint32_t)v63;
                    v70 = v_fmuladd32x4(v64, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v65)));
                    *(uint128_t *)v53 = v70;
                    *(uint128_t *)(v53 + 16) = v68;
                    *(uint128_t *)(v53 + 32) = v_fsub32x4(v_fmin_x86_32x4(v70, v68), v59);
                    *(uint128_t *)(v53 + 48) = v_fadd32x4(v_fmax_x86_32x4(v70, v68), v59);
                } while ((uint64_t)((uint32_t)v50 << 5) * 3 != v52);
            }
            break;
        case 5:
            v71 = a1->f0xe8_8;
            if (v71 != 0) {
                v72 = (void *)a1->f0xc0_64;
                v73 = (uint64_t)v71 * 240;
                do {
                    v74 = v72 + 204;
                    v75 = sub_144440910(*(uint32_u *)v74, &local_c8);
                    sub_1453c1460(v72, sub_144440920(*(uint32_u *)v74, &local_c0), v75, a4);
                    v72 = v72 + 240;
                    v73 = v73 - 240;
                } while (v73 != 0);
            }
            break;
        case 6:
            v76 = a1->f0xe8_8;
            if (v76 != 0) {
                v77 = (void *)a1->f0xc0_64;
                v78 = 0;
                do {
                    v79 = sub_1407815d0(&local_c8);
                    v80 = sub_1407815c0(&local_c0);
                    v81 = *(uint128_t *)((void *)a4 + 48);
                    v82 = *(uint128_t *)((void *)a4 + 16);
                    v83 = *(uint128_t *)a4;
                    v84 = *(uint128_t *)((void *)a4 + 32);
                    v85 = *(uint128_t *)(v77 + v78 + 80);
                    v78 = v78 + 112;
                    v86 = v_fsub32x4(*(uint128_t *)(v80 + 16), v81);
                    v87 = v_shuffle32x4(v83, v84, 0, 4, 1, 5);
                    v88 = v_shuffle32x4(v82, 0, 0, 4, 1, 5);
                    v89 = v_fsub32x4(*(uint128_t *)v80, v81);
                    v90 = v_shuffle32x4(v_shuffle32x4(v83, v84, 2, 6, 3, 7), v_shuffle32x4(v82, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v91 = v_shuffle32x4(v87, v88, 0, 4, 1, 5);
                    v92 = v_shuffle32x4(v87, v88, 2, 6, 3, 7);
                    v93 = (uint32_t)v86;
                    v94 = v_fmuladd32x4(v90, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v91)));
                    v95 = (uint32_t)v89;
                    v96 = v_fmuladd32x4(v90, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v91)));
                    *(uint128_t *)v79 = v96;
                    *(uint128_t *)(v79 + 16) = v94;
                    *(uint128_t *)(v79 + 32) = v_fsub32x4(v_fmin_x86_32x4(v96, v94), v85);
                    *(uint128_t *)(v79 + 48) = v_fadd32x4(v_fmax_x86_32x4(v96, v94), v85);
                } while ((uint64_t)v76 * 112 != v78);
            }
            break;
        case 7:
            v97 = a1->f0xe8_8;
            if (v97 != 0) {
                v98 = (void *)a1->f0xc0_64;
                v99 = 0;
                do {
                    v100 = sub_1407815d0(&local_c8);
                    v101 = sub_1407815c0(&local_c0);
                    v102 = *(uint128_t *)((void *)a4 + 48);
                    v103 = *(uint128_t *)((void *)a4 + 16);
                    v104 = *(uint128_t *)a4;
                    v105 = *(uint128_t *)((void *)a4 + 32);
                    v106 = *(uint128_t *)(v98 + v99 + 80);
                    v99 = v99 + 112;
                    v107 = v_fsub32x4(*(uint128_t *)(v101 + 16), v102);
                    v108 = v_shuffle32x4(v104, v105, 0, 4, 1, 5);
                    v109 = v_shuffle32x4(v103, 0, 0, 4, 1, 5);
                    v110 = v_fsub32x4(*(uint128_t *)v101, v102);
                    v111 = v_shuffle32x4(v_shuffle32x4(v104, v105, 2, 6, 3, 7), v_shuffle32x4(v103, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v112 = v_shuffle32x4(v108, v109, 0, 4, 1, 5);
                    v113 = v_shuffle32x4(v108, v109, 2, 6, 3, 7);
                    v114 = (uint32_t)v107;
                    v115 = v_fmuladd32x4(v111, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v112)));
                    v116 = (uint32_t)v110;
                    v117 = v_fmuladd32x4(v111, v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v112)));
                    *(uint128_t *)v100 = v117;
                    *(uint128_t *)(v100 + 16) = v115;
                    *(uint128_t *)(v100 + 32) = v_fsub32x4(v_fmin_x86_32x4(v117, v115), v106);
                    *(uint128_t *)(v100 + 48) = v_fadd32x4(v_fmax_x86_32x4(v117, v115), v106);
                } while ((uint64_t)v97 * 112 != v99);
            }
            break;
        case 8:
            v118 = a1->f0xe8_8;
            if (v118 != 0) {
                v119 = (void *)a1->f0xc0_64;
                v120 = 0;
                do {
                    v121 = sub_1407815d0(&local_c8);
                    v122 = sub_1407815c0(&local_c0);
                    v123 = *(uint128_t *)((void *)a4 + 48);
                    v124 = *(uint128_t *)((void *)a4 + 16);
                    v125 = *(uint128_t *)a4;
                    v126 = *(uint128_t *)((void *)a4 + 32);
                    v127 = v119 + v120;
                    v128 = *(uint32_u *)(v127 + 84);
                    v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
                    v130 = *(uint32_u *)(v127 + 80);
                    v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
                    v120 = v120 + 96;
                    v132 = v_fsub32x4(*(uint128_t *)(v122 + 16), v123);
                    v133 = v_shuffle32x4(v125, v126, 0, 4, 1, 5);
                    v134 = v_shuffle32x4(v124, 0, 0, 4, 1, 5);
                    v135 = v_fsub32x4(*(uint128_t *)v122, v123);
                    v136 = v_shuffle32x4(v_shuffle32x4(v125, v126, 2, 6, 3, 7), v_shuffle32x4(v124, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v137 = v_shuffle32x4(v133, v134, 0, 4, 1, 5);
                    v138 = v_shuffle32x4(v133, v134, 2, 6, 3, 7);
                    v139 = (uint32_t)v132;
                    v140 = v_fmuladd32x4(v136, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v138, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v137)));
                    v141 = (uint32_t)v135;
                    v142 = v_fmuladd32x4(v136, v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v138, v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v137)));
                    *(uint128_t *)v121 = v142;
                    *(uint128_t *)(v121 + 16) = v140;
                    *(uint128_t *)(v121 + 32) = v_fmin_x86_32x4(v_fsub32x4(v142, v131), v_fsub32x4(v140, v129));
                    *(uint128_t *)(v121 + 48) = v_fmax_x86_32x4(v_fadd32x4(v142, v131), v_fadd32x4(v140, v129));
                } while ((uint64_t)((uint32_t)v118 << 5) * 3 != v120);
            }
            break;
        case 9:
            v143 = a1->f0xe8_8;
            if (v143 != 0) {
                v144 = (void *)a1->f0xc0_64;
                v145 = 0;
                do {
                    v146 = sub_1407815d0(&local_c8);
                    v147 = sub_1407815c0(&local_c0);
                    v148 = *(uint128_t *)((void *)a4 + 48);
                    v149 = *(uint128_t *)((void *)a4 + 16);
                    v150 = *(uint128_t *)a4;
                    v151 = *(uint128_t *)((void *)a4 + 32);
                    v152 = v144 + v145;
                    v153 = *(uint32_u *)(v152 + 84);
                    v154 = v_shuffle32x4(v153, v153, 0, 0, 0, 0);
                    v155 = *(uint32_u *)(v152 + 80);
                    v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
                    v145 = v145 + 96;
                    v157 = v_fsub32x4(*(uint128_t *)(v147 + 16), v148);
                    v158 = v_shuffle32x4(v150, v151, 0, 4, 1, 5);
                    v159 = v_shuffle32x4(v149, 0, 0, 4, 1, 5);
                    v160 = v_fsub32x4(*(uint128_t *)v147, v148);
                    v161 = v_shuffle32x4(v_shuffle32x4(v150, v151, 2, 6, 3, 7), v_shuffle32x4(v149, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v162 = v_shuffle32x4(v158, v159, 0, 4, 1, 5);
                    v163 = v_shuffle32x4(v158, v159, 2, 6, 3, 7);
                    v164 = (uint32_t)v157;
                    v165 = v_fmuladd32x4(v161, v_shuffle32x4(v157, v157, 2, 2, 6, 6), v_fmuladd32x4(v163, v_shuffle32x4(v157, v157, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v162)));
                    v166 = (uint32_t)v160;
                    v167 = v_fmuladd32x4(v161, v_shuffle32x4(v160, v160, 2, 2, 6, 6), v_fmuladd32x4(v163, v_shuffle32x4(v160, v160, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v162)));
                    *(uint128_t *)v146 = v167;
                    *(uint128_t *)(v146 + 16) = v165;
                    *(uint128_t *)(v146 + 32) = v_fmin_x86_32x4(v_fsub32x4(v167, v156), v_fsub32x4(v165, v154));
                    *(uint128_t *)(v146 + 48) = v_fmax_x86_32x4(v_fadd32x4(v167, v156), v_fadd32x4(v165, v154));
                } while ((uint64_t)((uint32_t)v143 << 5) * 3 != v145);
            }
            break;
        case 10:
            v168 = a1->f0xe8_8;
            if (v168 != 0) {
                v169 = (uint64_t)((uint32_t)v168 << 6) * 3;
                do {
                    v170 = (void *)sub_144440930(&local_c8);
                    sub_144440950(sub_144440940(&local_c0), v170, a4);
                    v169 = v169 - 192;
                } while (v169 != 0);
            }
            break;
        case 11:
            v171 = a1->f0xe8_8;
            if (v171 != 0) {
                v172 = (uint64_t)v171 * 272;
                do {
                    v173 = (void *)sub_144440ab0(&local_c8);
                    sub_1455ce460(sub_144440ac0(&local_c0), v173, a4);
                    v172 = v172 - 272;
                } while (v172 != 0);
            }
            break;
        default:
            __unreachable();
        }
    } else {
        v174 = a1->f0xe8_8;
        if (v174 != 0) {
            v175 = (uint32_t)v174 << 7;
            do {
                v176 = sub_1453c1f30(&local_c8);
                v177 = sub_1453c1f20(&local_c0);
                v178 = *(uint128_t *)v177;
                v179 = *(uint128_t *)a4;
                v180 = *(uint128_t *)((void *)a4 + 16);
                v181 = *(uint128_t *)((void *)a4 + 32);
                v182 = *(uint128_t *)(v177 + 16);
                v183 = *(uint128_t *)(v177 + 32);
                v184 = v_fsub32x4(*(uint128_t *)(v177 + 48), *(uint128_u *)((void *)a4 + 48));
                v185 = v_shuffle32x4(v_fmul32x4(v179, v178), 0, 0, 1, 2, 7);
                v186 = v_shuffle32x4(v_fmul32x4(v180, v178), 0, 0, 1, 2, 7);
                v187 = v_shuffle32x4(v_fmul32x4(v181, v178), 0, 0, 1, 2, 7);
                v188 = v_shuffle32x4(v_fmul32x4(v179, v182), 0, 0, 1, 2, 7);
                v189 = v_shuffle32x4(v_fmul32x4(v180, v182), 0, 0, 1, 2, 7);
                v190 = v_shuffle32x4(v_fmul32x4(v181, v182), 0, 0, 1, 2, 7);
                v191 = v_shuffle32x4(v_fmul32x4(v179, v183), 0, 0, 1, 2, 7);
                v192 = v_shuffle32x4(v_fmul32x4(v180, v183), 0, 0, 1, 2, 7);
                v193 = v_shuffle32x4(v_fmul32x4(v181, v183), 0, 0, 1, 2, 7);
                v194 = v_fadd32x4(v_shuffle32x4(v187, v186, 0, 2, 4, 6), v_shuffle32x4(v187, v186, 1, 3, 5, 7));
                v195 = v_fadd32x4(v_shuffle32x4(v185, v186, 0, 2, 4, 6), v_shuffle32x4(v185, v186, 1, 3, 5, 7));
                v196 = v_shuffle32x4(v_fmul32x4(v179, v184), 0, 0, 1, 2, 7);
                v197 = v_shuffle32x4(v_fmul32x4(v180, v184), 0, 0, 1, 2, 7);
                v198 = v_shuffle32x4(v_fmul32x4(v184, v181), 0, 0, 1, 2, 7);
                *(uint128_t *)v176 = v_fadd32x4(v_shuffle32x4(v195, v194, 0, 2, 4, 6), v_shuffle32x4(v195, v194, 1, 3, 5, 7));
                v199 = v_fadd32x4(v_shuffle32x4(v190, v189, 0, 2, 4, 6), v_shuffle32x4(v190, v189, 1, 3, 5, 7));
                v200 = v_fadd32x4(v_shuffle32x4(v188, v189, 0, 2, 4, 6), v_shuffle32x4(v188, v189, 1, 3, 5, 7));
                v201 = v_fadd32x4(v_shuffle32x4(v191, v192, 0, 2, 4, 6), v_shuffle32x4(v191, v192, 1, 3, 5, 7));
                *(uint128_t *)(v176 + 16) = v_fadd32x4(v_shuffle32x4(v200, v199, 0, 2, 4, 6), v_shuffle32x4(v200, v199, 1, 3, 5, 7));
                v202 = v_fadd32x4(v_shuffle32x4(v193, v192, 0, 2, 4, 6), v_shuffle32x4(v193, v192, 1, 3, 5, 7));
                v203 = v_fadd32x4(v_shuffle32x4(v196, v197, 0, 2, 4, 6), v_shuffle32x4(v196, v197, 1, 3, 5, 7));
                *(uint128_t *)(v176 + 32) = v_fadd32x4(v_shuffle32x4(v201, v202, 0, 2, 4, 6), v_shuffle32x4(v201, v202, 1, 3, 5, 7));
                v204 = v_fadd32x4(v_shuffle32x4(v198, v197, 0, 2, 4, 6), v_shuffle32x4(v198, v197, 1, 3, 5, 7));
                *(uint128_t *)(v176 + 48) = v_fadd32x4(v_shuffle32x4(v203, v204, 0, 2, 4, 6), v_shuffle32x4(v203, v204, 1, 3, 5, 7));
                v175 = v175 - 128;
            } while (v175 != 0);
        }
    }
    return;
}

uint64_t sub_1453c1f20(void *a1)
{
    return sub_1453c1f30(a1);
}

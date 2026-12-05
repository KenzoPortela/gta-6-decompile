#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f3d70.h"
#include "unsorted/1401013c0.h"
#include "unsorted/140301860.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1451fccf0.h"

void sub_1440f3d70(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v11, v12, v13, v124, v163, v165, v167, v168, v169, v170, v195;
    void *v2, *v5, *v6, *v7, *v9, *v10, *v15, *v87, *v125, *v162, *v164, *v166, *v171, *v172, *v175, *v176,
        *v193, *v212;
    int64_t v3, v4, v8;
    struct s_144fa06b0_0 *v14, *v34, *v51, *v52, *v69, *v70, *v88, *v89, *v106, *v107, *v126, *v145, *v173,
        *v174;
    struct s_144fa06b0_0 *v16, *v33, *v127, *v144, *v194;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            local_f0 = (uint64_t)a2;
            if (a3 < 1) {
                v3 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_e8 = *(uint64_u *)(a1 + (v3 << 3));
                    sub_1440f4ab0(a1, v3, v1 >> 3, local_e8);
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v4 = (uint64_t)a2 - (uint64_t)a1;
                if (v4 < 9) {
                    return;
                }
                local_f0 = local_f0 - 8;
                for (;;) {
                    v5 = (void *)local_f0;
                    v4 = v4 - 8;
                    *(uint64_u *)local_e8 = *(uint64_u *)v5;
                    *(uint64_u *)v5 = *(uint64_u *)a1;
                    sub_1440f4ab0(a1, 0, v4 >> 3, local_e8);
                    local_f0 = (uint64_t)v5 - 8;
                    if (v4 <= 8) {
                        return;
                    }
                }
            }
            v6 = a2 - 8;
            *(ptr_u *)&local_c8[32] = v2;
            *(ptr_u *)&local_c8[24] = a1;
            v7 = a1 + (v1 >> 4 << 3);
            v8 = (int64_t)((uint64_t)v6 - (uint64_t)a1) >> 3;
            if (v8 < 41) {
                v9 = a1;
                v10 = v6;
            } else {
                v11 = v8 + 1;
                v12 = v11 & 0xfffffffffffffff8;
                v9 = a1 + v12;
                v13 = v11 >> 3 << 4;
                sub_1440f4dc0(a1, v9, a1 + v13);
                sub_1440f4dc0(v7 - v12, v7, v7 + v12);
                v10 = v6 - v12;
                sub_1440f4dc0(v6 - v13, v10, v6);
            }
            sub_1440f4dc0(v9, v7, v10);
            v2 = (void *)local_f0;
            a2 = v7;
            for (;;) {
                v14 = *(ptr_u *)a2;
                if (v14 == NULL) break;
                v15 = a2 - 8;
                v16 = *(ptr_u *)v15;
                if (v16 == NULL) break;
                sub_144f2b0e0(local_e8);
                sub_1451fccf0(local_c8);
                sub_144fa06a0(v16, &local_d8);
                v17 = *(uint128_t *)local_e8;
                v18 = *(uint128_t *)local_c8;
                v19 = v_fsub32x4(local_d8, v17);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v18, v19), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                sub_144fa06a0(v14, &local_d8);
                v26 = v_fsub32x4(local_d8, v17);
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rsqrtps(v29);
                v31 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v18, v26), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))) break;
                v33 = *(ptr_u *)v15;
                if (v33 == NULL) break;
                v34 = *(ptr_u *)a2;
                if (v34 != NULL) {
                    sub_144f2b0e0(local_e8);
                    sub_1451fccf0(local_c8);
                    sub_144fa06a0(v34, &local_d8);
                    v35 = *(uint128_t *)local_e8;
                    v36 = *(uint128_t *)local_c8;
                    v37 = v_fsub32x4(local_d8, v35);
                    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = rsqrtps(v40);
                    v42 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v36, v37), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41)), 0, 0, 1, 2, 7);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    sub_144fa06a0(v33, &local_d8);
                    v44 = v_fsub32x4(local_d8, v35);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = rsqrtps(v47);
                    v49 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v36, v44), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48)), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) break;
                }
                if ((uint64_t)v15 <= *(uint64_u *)&local_c8[24]) {
                    a2 = v15;
                    break;
                }
                a2 = v15;
            }
            for (;;) {
                v7 = v7 + 8;
                if ((uint64_t)v7 >= (uint64_t)v2) break;
                v51 = *(ptr_u *)a2;
                if (v51 == NULL) break;
                v52 = *(ptr_u *)v7;
                if (v52 == NULL) break;
                sub_144f2b0e0(local_e8);
                sub_1451fccf0(local_c8);
                sub_144fa06a0(v52, &local_d8);
                v53 = *(uint128_t *)local_e8;
                v54 = *(uint128_t *)local_c8;
                v55 = v_fsub32x4(local_d8, v53);
                v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = rsqrtps(v58);
                v60 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v54, v55), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59)), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                sub_144fa06a0(v51, &local_d8);
                v62 = v_fsub32x4(local_d8, v53);
                v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = rsqrtps(v65);
                v67 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v54, v62), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66)), 0, 0, 1, 2, 7);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)))) break;
                v69 = *(ptr_u *)v7;
                if (v69 == NULL) break;
                v70 = *(ptr_u *)a2;
                if (v70 != NULL) {
                    sub_144f2b0e0(local_e8);
                    sub_1451fccf0(local_c8);
                    sub_144fa06a0(v70, &local_d8);
                    v71 = *(uint128_t *)local_e8;
                    v72 = *(uint128_t *)local_c8;
                    v73 = v_fsub32x4(local_d8, v71);
                    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    v77 = rsqrtps(v76);
                    v78 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v72, v73), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77)), 0, 0, 1, 2, 7);
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    sub_144fa06a0(v69, &local_d8);
                    v80 = v_fsub32x4(local_d8, v71);
                    v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = rsqrtps(v83);
                    v85 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v72, v80), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84)), 0, 0, 1, 2, 7);
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)))) break;
                }
            }
            *(uint64_u *)&local_c8[40] = a3;
            a1 = v7;
            v87 = a2;
            for (;;) {
                if ((uint64_t)v7 < (uint64_t)v2) {
                    v88 = *(ptr_u *)v7;
                    if (v88 != NULL) {
                        v89 = *(ptr_u *)a2;
                        if (v89 == NULL) goto L_b33;
                        sub_144f2b0e0(local_e8);
                        sub_1451fccf0(local_c8);
                        sub_144fa06a0(v89, &local_d8);
                        v90 = *(uint128_t *)local_e8;
                        v91 = *(uint128_t *)local_c8;
                        v92 = v_fsub32x4(local_d8, v90);
                        v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v96 = rsqrtps(v95);
                        v97 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v91, v92), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96)), 0, 0, 1, 2, 7);
                        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                        sub_144fa06a0(v88, &local_d8);
                        v99 = v_fsub32x4(local_d8, v90);
                        v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                        v103 = rsqrtps(v102);
                        v104 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v91, v99), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103)), 0, 0, 1, 2, 7);
                        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))))) {
                            v106 = *(ptr_u *)a2;
                            if (v106 == NULL) goto L_b33;
                            v107 = *(ptr_u *)v7;
                            if (v107 != NULL) {
                                sub_144f2b0e0(local_e8);
                                sub_1451fccf0(local_c8);
                                sub_144fa06a0(v107, &local_d8);
                                v108 = *(uint128_t *)local_e8;
                                v109 = *(uint128_t *)local_c8;
                                v110 = v_fsub32x4(local_d8, v108);
                                v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                                v114 = rsqrtps(v113);
                                v115 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v109, v110), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114)), 0, 0, 1, 2, 7);
                                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                                sub_144fa06a0(v106, &local_d8);
                                v117 = v_fsub32x4(local_d8, v108);
                                v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                                v121 = rsqrtps(v120);
                                v122 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v109, v117), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121)), 0, 0, 1, 2, 7);
                                v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)))) goto L_b33;
                            }
                            if (v7 != a1) {
                                v124 = *(uint64_u *)a1;
                                *(uint64_u *)a1 = *(uint64_u *)v7;
                                *(uint64_u *)v7 = v124;
                            }
                            a1 = a1 + 8;
                        }
                    }
                    v7 = v7 + 8;
                    continue;
                }
            L_b33:
                if ((uint64_t)v87 <= *(uint64_u *)&local_c8[24]) {
                    v125 = v87;
                } else {
                    do {
                        v126 = *(ptr_u *)a2;
                        v125 = v87 - 8;
                        if (v126 != NULL) {
                            v127 = *(ptr_u *)v125;
                            if (v127 == NULL) {
                                v2 = (void *)local_f0;
                                v125 = v87;
                                goto L_b47;
                            }
                            sub_144f2b0e0(local_e8);
                            sub_1451fccf0(local_c8);
                            sub_144fa06a0(v127, &local_d8);
                            v128 = *(uint128_t *)local_e8;
                            v129 = *(uint128_t *)local_c8;
                            v130 = v_fsub32x4(local_d8, v128);
                            v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                            v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                            v134 = rsqrtps(v133);
                            v135 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v129, v130), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134)), 0, 0, 1, 2, 7);
                            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                            sub_144fa06a0(v126, &local_d8);
                            v137 = v_fsub32x4(local_d8, v128);
                            v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                            v141 = rsqrtps(v140);
                            v142 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v129, v137), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141)), 0, 0, 1, 2, 7);
                            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7))))) {
                                v144 = *(ptr_u *)v125;
                                if (v144 == NULL) {
                                    v2 = (void *)local_f0;
                                    v125 = v87;
                                    goto L_b47;
                                }
                                v145 = *(ptr_u *)a2;
                                if (v145 != NULL) {
                                    sub_144f2b0e0(local_e8);
                                    sub_1451fccf0(local_c8);
                                    sub_144fa06a0(v145, &local_d8);
                                    v146 = *(uint128_t *)local_e8;
                                    v147 = *(uint128_t *)local_c8;
                                    v148 = v_fsub32x4(local_d8, v146);
                                    v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
                                    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                                    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                                    v152 = rsqrtps(v151);
                                    v153 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v147, v148), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152)), 0, 0, 1, 2, 7);
                                    v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                                    sub_144fa06a0(v144, &local_d8);
                                    v155 = v_fsub32x4(local_d8, v146);
                                    v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
                                    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                                    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                                    v159 = rsqrtps(v158);
                                    v160 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v147, v155), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159)), 0, 0, 1, 2, 7);
                                    v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7)))) {
                                        v2 = (void *)local_f0;
                                        v125 = v87;
                                        goto L_b47;
                                    }
                                }
                                v162 = a2 - 8;
                                if (v87 == a2) {
                                    a2 = v162;
                                } else {
                                    v163 = *(uint64_u *)v162;
                                    *(uint64_u *)v162 = *(uint64_u *)v125;
                                    *(uint64_u *)v125 = v163;
                                    a2 = v162;
                                }
                            }
                        }
                        v2 = (void *)local_f0;
                        v87 = v125;
                    } while ((uint64_t)v87 > *(uint64_u *)&local_c8[24]);
                }
            L_b47:
                v164 = *(ptr_u *)&local_c8[24];
                if (v7 == v2 && v125 == v164) break;
                if (v125 == v164) {
                    v165 = *(uint64_u *)a2;
                    if (a1 != v7) {
                        *(uint64_u *)a2 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v165;
                        v165 = *(uint64_u *)a2;
                    }
                    *(uint64_u *)a2 = *(uint64_u *)v7;
                    *(uint64_u *)v7 = v165;
                    v7 = v7 + 8;
                    a2 = a2 + 8;
                    a1 = a1 + 8;
                    v87 = v125;
                } else {
                    v87 = v125 - 8;
                    if (v7 == v2) {
                        v166 = a2 - 8;
                        v167 = *(uint64_u *)v166;
                        if (v125 != a2) {
                            v168 = *(uint64_u *)v87;
                            *(uint64_u *)v87 = v167;
                            *(uint64_u *)v166 = v168;
                            v167 = v168;
                        }
                        a1 = a1 - 8;
                        *(uint64_u *)v166 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v167;
                        a2 = v166;
                    } else {
                        v169 = *(uint64_u *)v7;
                        *(uint64_u *)v7 = *(uint64_u *)v87;
                        *(uint64_u *)v87 = v169;
                        v7 = v7 + 8;
                    }
                }
            }
            v170 = *(uint64_u *)&local_c8[40];
            a3 = (v170 >> 2) + (v170 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)v164) >= (int64_t)(*(uint64_u *)&local_c8[32] - (uint64_t)a1)) {
                sub_1440f3d70(a1, v2, a3);
                v2 = a2;
                a1 = v164;
            } else {
                sub_1440f3d70(v164, a2, a3);
                a2 = v2;
                v164 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v164;
    }
    local_f0 = (uint64_t)a2;
    if (a1 == a2) {
        return;
    }
    v171 = a1 + 8;
    if ((uint64_t)v171 == local_f0) {
        return;
    }
    v172 = a1;
    do {
        v173 = *(ptr_u *)a1;
        v174 = *(ptr_u *)(v172 + 8);
        if (v173 == NULL) {
            sub_140301860(a1, v171, v172 + 16);
            v175 = a1;
        } else if (v174 == NULL) {
            if (*(uint64_u *)(v171 - 8) != 0) {
                v175 = v171;
                goto continue_b77;
            }
            v176 = v171;
            for (;;) {
                *(uint64_u *)v176 = 0;
                v175 = v176 - 8;
                if (*(uint64_u *)(v176 - 16) == 0) {
                    v176 = v175;
                } else {
                    break;
                }
            }
        } else {
            sub_144f2b0e0(local_e8);
            sub_1451fccf0(local_c8);
            sub_144fa06a0(v174, &local_d8);
            v177 = *(uint128_t *)local_e8;
            v178 = *(uint128_t *)local_c8;
            v179 = v_fsub32x4(local_d8, v177);
            v180 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
            v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
            v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
            v183 = rsqrtps(v182);
            v184 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v178, v179), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v183, v183), v182), u128(0x3f0000003f000000, 0x3f0000003f000000)), v183, v183)), 0, 0, 1, 2, 7);
            v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
            sub_144fa06a0(v173, &local_d8);
            v186 = v_fsub32x4(local_d8, v177);
            v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
            v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
            v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
            v190 = rsqrtps(v189);
            v191 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v178, v186), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190)), 0, 0, 1, 2, 7);
            v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7))))) {
                v175 = v171;
                for (;;) {
                    v193 = v175 - 8;
                    v194 = *(ptr_u *)v193;
                    if (v194 == NULL) {
                        v195 = 0;
                    } else {
                        sub_144f2b0e0(local_e8);
                        sub_1451fccf0(local_c8);
                        sub_144fa06a0(v174, &local_d8);
                        v196 = *(uint128_t *)local_e8;
                        v197 = *(uint128_t *)local_c8;
                        v198 = v_fsub32x4(local_d8, v196);
                        v199 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
                        v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                        v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                        v202 = rsqrtps(v201);
                        v203 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v197, v198), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v202, v202), v201), u128(0x3f0000003f000000, 0x3f0000003f000000)), v202, v202)), 0, 0, 1, 2, 7);
                        v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                        sub_144fa06a0(v194, &local_d8);
                        v205 = v_fsub32x4(local_d8, v196);
                        v206 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
                        v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                        v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                        v209 = rsqrtps(v208);
                        v210 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v197, v205), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v209, v209), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209)), 0, 0, 1, 2, 7);
                        v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7))))) break;
                        v195 = *(uint64_u *)v193;
                    }
                    *(uint64_u *)v175 = v195;
                    v175 = v193;
                }
            } else {
                sub_140301860(a1, v171, v172 + 16);
                v175 = a1;
            }
        }
    continue_b77:
        v212 = v171 + 8;
        *(ptr_u *)v175 = v174;
        v172 = v171;
        v171 = v212;
    } while ((uint64_t)v171 != local_f0);
    return;
}

void sub_1440f4ab0(void *a1, int64_t a2, uint64_t a3, uint64_t a4)
{
    int64_t v1, v2, v3, v4, v26;
    void *v5, *v25, *v28;
    struct s_144fa06b0_0 *v6;
    struct s_144fa06b0_0 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    uint64_t v24;
    struct s_144fa06b0_0 *v27;
    struct s_144fa06b0_0 *v29;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];

    v1 = a3 - 1;
    *(uint64_u *)&local_c8[40] = a4;
    *(uint64_u *)&local_c8[32] = a3;
    *(uint64_u *)&local_c8[24] = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = a1 + (v4 << 4);
            v6 = *(ptr_u *)(v5 + 8);
            if (v6 != NULL) {
                v7 = *(ptr_u *)(v5 + 16);
                v3 = (v4 << 1) + 2;
                if (v7 == NULL) goto continue_b6;
                sub_144f2b0e0(local_c8);
                sub_1451fccf0(&local_d8);
                sub_144fa06a0(v7, &local_e8);
                v8 = *(uint128_t *)local_c8;
                v9 = local_d8;
                v10 = v_fsub32x4(local_e8, v8);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                v15 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v9, v10), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                sub_144fa06a0(v6, &local_e8);
                v17 = v_fsub32x4(local_e8, v8);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v22 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v9, v17), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))))) goto continue_b6;
            }
            v3 = (v4 << 1) + 1;
        continue_b6:
            *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)(a1 + (v3 << 3));
            v4 = v3;
        } while (v4 < v2);
    }
    v24 = *(uint64_u *)&local_c8[32];
    if (((uint8_t)v24 & 1) == 0 && v3 == v2) {
        v3 = *(uint64_u *)&local_c8[24];
        *(uint64_u *)(a1 + (v2 << 3)) = *(uint64_u *)(a1 + (v24 << 3) - 8);
    }
    v25 = *(ptr_u *)&local_c8[40];
    if (v3 <= a2) {
        v26 = v3;
        *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)v25;
        return;
    }
    do {
        v27 = *(ptr_u *)v25;
        v26 = (v3 - 1) >> 1;
        v28 = a1 + (v26 << 3);
        v29 = *(ptr_u *)v28;
        if (v27 == NULL) goto continue_b16;
        if (v29 == NULL) {
            v26 = v3;
            *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)v25;
            return;
        }
        sub_144f2b0e0(local_c8);
        sub_1451fccf0(&local_d8);
        sub_144fa06a0(v29, &local_e8);
        v30 = *(uint128_t *)local_c8;
        v31 = local_d8;
        v32 = v_fsub32x4(local_e8, v30);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v31, v32), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        sub_144fa06a0(v27, &local_e8);
        v39 = v_fsub32x4(local_e8, v30);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v31, v39), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))))) {
            v26 = v3;
            *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)v25;
            return;
        }
        v29 = *(ptr_u *)v28;
    continue_b16:
        *(ptr_u *)(a1 + (v3 << 3)) = v29;
        v3 = v26;
    } while (v3 > a2);
    *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)v25;
    return;
}

void sub_1440f4dc0(void *a1, void *a2, void *a3)
{
    struct s_144fa06b0_0 *v1, *v2, *v5, *v22, *v39;
    uint64_t v3, v4, v40;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        if (v2 == NULL) {
            v4 = 0;
            v5 = *(ptr_u *)a3;
            goto L_b13;
        }
        sub_144f2b0e0(&local_a8);
        sub_1451fccf0(&local_b8);
        sub_144fa06a0(v2, &local_c8);
        v6 = local_a8;
        v7 = local_b8;
        v8 = v_fsub32x4(local_c8, v6);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, v8), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        sub_144fa06a0(v1, &local_c8);
        v15 = v_fsub32x4(local_c8, v6);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, v15), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) goto L_b6;
        v3 = *(uint64_u *)a1;
        v2 = *(ptr_u *)a2;
    }
    *(uint64_u *)a2 = v3;
    *(ptr_u *)a1 = v2;
L_b6:
    v22 = *(ptr_u *)a2;
    v5 = *(ptr_u *)a3;
    if (v22 == NULL) {
        v4 = 0;
    } else {
        if (v5 == NULL) {
            return;
        }
        sub_144f2b0e0(&local_a8);
        sub_1451fccf0(&local_b8);
        sub_144fa06a0(v5, &local_c8);
        v23 = local_a8;
        v24 = local_b8;
        v25 = v_fsub32x4(local_c8, v23);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v24, v25), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        sub_144fa06a0(v22, &local_c8);
        v32 = v_fsub32x4(local_c8, v23);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v24, v32), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))))) {
            return;
        }
        v4 = *(uint64_u *)a2;
        v5 = *(ptr_u *)a3;
    }
L_b13:
    *(uint64_u *)a3 = v4;
    *(ptr_u *)a2 = v5;
    v39 = *(ptr_u *)a1;
    if (v39 == NULL) {
        v40 = 0;
    } else {
        if (v5 == NULL) {
            return;
        }
        sub_144f2b0e0(&local_a8);
        sub_1451fccf0(&local_b8);
        sub_144fa06a0(v5, &local_c8);
        v41 = local_a8;
        v42 = local_b8;
        v43 = v_fsub32x4(local_c8, v41);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v42, v43), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47)), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        sub_144fa06a0(v39, &local_c8);
        v50 = v_fsub32x4(local_c8, v41);
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        v55 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v42, v50), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54)), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))))) {
            return;
        }
        v40 = *(uint64_u *)a1;
        v5 = *(ptr_u *)a2;
    }
    *(uint64_u *)a2 = v40;
    *(ptr_u *)a1 = v5;
    return;
}

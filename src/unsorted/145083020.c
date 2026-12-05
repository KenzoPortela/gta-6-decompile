#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145083020.h"
#include "unsorted/140005a50.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140103c40.h"
#include "unsorted/140118050.h"
#include "unsorted/1401be7e0.h"
#include "unsorted/14269a8c0.h"
#include "unsorted/14503f490.h"
#include "unsorted/1455b17d0.h"

struct s_145083020_0 *sub_145083020(struct s_145083020_0 *a1, struct s_145083020_1 *a2, struct s_145083e10_1 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct s_145083020_32 *v1;
    uint8_t v2, v181;
    void *v3, *v6, *v7, *v11, *v14, *v25, *v63;
    struct s_145083020_33 *v4;
    v256_t v5;
    uint128_t v8, v9, v10, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v182, v183, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231;
    float v67;
    uint64_t v184;
    uint8_t local_1f8[32];
    uint8_t local_1d8[176];
    uint8_t local_128[64];

    v1 = (struct s_145083020_32 *)a5;
    v2 = a6;
    v3 = (void *)a11;
    v4 = (struct s_145083020_33 *)a10;
    *(uint128_t *)&a1->f0x70_32 = *(uint128_t *)v1;
    a1->f0xc_32 = v2;
    v5 = *(v256_u *)a4;
    v6 = a4 + 32;
    *(v256_u *)&local_128[32] = *(v256_u *)v6;
    *(v256_u *)local_128 = v5;
    sub_145083e10(local_128, a3, a2);
    v7 = (void *)a3 + 48;
    v8 = *(uint128_t *)a3;
    v9 = *(uint128_t *)local_128;
    v10 = v1->f0x0_32;
    v11 = (void *)a3 + 16;
    v12 = *(uint128_t *)v11;
    v13 = *(uint128_t *)&local_128[16];
    v14 = (void *)a3 + 32;
    v15 = *(uint128_t *)v14;
    v16 = *(uint128_t *)&local_128[32];
    v17 = v1->f0x4_32;
    v18 = v1->f0x8_32;
    v19 = v_fmuladd32x4(v_fsub32x4(v15, v16), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v12, v13), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v8, v9), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)&local_128[48]))));
    v20 = v_shuffle32x4(v_fmul32x4(v9, v8), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_shuffle32x4(v_fmul32x4(v8, v13), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v8, v16), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v19, 0, 2, 4, 6), v_shuffle32x4(v23, v19, 1, 3, 5, 7));
    *(uint128_t *)&local_1f8[16] = v19;
    v25 = (void *)a1 + 80;
    *(uint128_t *)v25 = v19;
    v26 = v_shuffle32x4(v_fmul32x4(v9, v12), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v12, v16), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v12, v13), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v13, v15), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v26, v29, 0, 2, 4, 6), v_shuffle32x4(v26, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v20, v22, 0, 2, 4, 6), v_shuffle32x4(v20, v22, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v27, v19, 0, 2, 4, 6), v_shuffle32x4(v27, v19, 1, 3, 5, 7));
    v34 = v_shuffle32x4(v_fmul32x4(v15, v16), 0, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v9, v15), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v20, v28, 0, 2, 4, 6), v_shuffle32x4(v20, v28, 1, 3, 5, 7));
    v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_fadd32x4(v_shuffle32x4(v30, v24, 0, 2, 4, 6), v_shuffle32x4(v30, v24, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v37, v38, 0, 2, 4, 6), v_shuffle32x4(v37, v38, 1, 3, 5, 7));
    v44 = v_shuffle32x4(v41, v41, 1, 2, 4, 4);
    v45 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_shuffle32x4(v42, v42, 0, 1, 7, 4);
    v48 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v37, v33, 0, 2, 4, 6), v_shuffle32x4(v37, v33, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v31, v19, 0, 2, 4, 6), v_shuffle32x4(v31, v19, 1, 3, 5, 7)), 2, 0, 5, 4);
    v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_fadd32x4(v_shuffle32x4(v43, v43, 1, 2, 7, 5), v_shuffle32x4(v42, v42, 1, 3, 4, 5));
    v52 = v_fadd32x4(v48, v44);
    v53 = v_fsub32x4(v48, v44);
    v54 = v_fadd32x4(v51, v47);
    v55 = v_shuffle32x4(v52, v53, 4, 1, 2, 3);
    v56 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
    v57 = (uint32_t)v_fcmp_olt32x4(0, v54);
    v58 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v47, v51), v54, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v59 = rsqrtps(v58);
    v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v58, v_fmul32x4(v59, v59)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v61 = (uint32_t)v60;
    v62 = v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v_shuffle32x4(v53, v58, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v50) & v_fcmp_olt32x4(v46, v50), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v52, v53, 1, 0, 6, 6), v58, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v40, v46), v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v56, v56, 1, 2), v58, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v55, v55, 0, 2, 5, 4), v58, 4, 1, 2, 3)))));
    v63 = (void *)a1 + 96;
    *(uint128_t *)v63 = v_shuffle32x4(v62 ^ u128(0x8000000080000000, 0x8000000080000000), v62, 0, 1, 2, 7);
    if (((v3 != NULL) & (v4 != NULL) & v2) == 1 && (v64 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v62, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))), (~(v_fcmp_ole32x4(v_fadd32x4(v62, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f80000000000000, 0x0)) & v64) & v_eq32x4(v64, v64)) == 0)) {
        v65 = v_fsub32x4(*(uint128_t *)(v3 + 48), *(uint128_u *)((void *)v4 + 48));
        v66 = v_fsub32x4(*(uint128_t *)((void *)a2 + 32), *(uint128_u *)((void *)a2 + 48));
        v67 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v66), as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v66, v66, 2, 2, 6, 6)));
        v68 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        if (as_f32((uint32_t)v70) > v67 * v67) {
            v71 = rsqrtps(v70);
            v72 = v4->f0x8_32;
            v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v65);
            v74 = v_fcmp_olt32x4(0, v70);
            v75 = v74 & v73;
            *(uint128_t *)&local_1d8[144] = v75;
            v76 = v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff) & v73;
            v77 = (uint32_t)v76;
            v78 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
            v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = rsqrtps(v81);
            v83 = v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82));
            *(uint128_t *)&local_1d8[128] = v83;
            v84 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7)), v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v_shuffle32x4(v75, v75, 1, 2, 4, 7)));
            v85 = v_shuffle32x4(v83, 0, 0, 4, 1, 5);
            *(uint128_t *)&local_1d8[160] = v84;
            v86 = v_shuffle32x4(v75, v84, 0, 4, 1, 5);
            v87 = v4->f0x4_32;
            v88 = v_shuffle32x4(v_shuffle32x4(v75, v84, 2, 6, 3, 7), v_shuffle32x4(v83, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v89 = v_shuffle32x4(v86, v85, 0, 4, 1, 5);
            v90 = v_shuffle32x4(v86, v85, 2, 6, 3, 7);
            v91 = v4->f0x0_32;
            v92 = v4->f0x10_32;
            v93 = v4->f0x14_32;
            v94 = v_fmuladd32x4(v88, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v90, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
            v95 = v4->f0x20_32;
            v96 = v4->f0x18_32;
            v97 = v4->f0x24_32;
            v98 = v_fmuladd32x4(v88, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v90, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
            v99 = v4->f0x28_32;
            v100 = v_shuffle32x4(v98, 0, 0, 4, 1, 5);
            v101 = v_fmuladd32x4(v88, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v90, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
            v102 = v_shuffle32x4(v94, v101, 0, 4, 1, 5);
            v103 = v_shuffle32x4(v_shuffle32x4(v94, v101, 2, 6, 3, 7), v_shuffle32x4(v98, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v104 = v_shuffle32x4(v102, v100, 0, 4, 1, 5);
            v105 = v_shuffle32x4(v102, v100, 2, 6, 3, 7);
            *(uint128_t *)&local_1f8[16] = v_fmuladd32x4(v103, 0, v_fmuladd32x4(v105, 0, v104));
            v106 = v_fmul32x4(0, v104);
            v107 = v_fmuladd32x4(v103, 0, v_fadd32x4(v106, v105));
            v108 = v_fadd32x4(v_fmuladd32x4(0, v105, v106), v103);
            *(uint128_t *)&local_1d8[112] = v108;
            v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = rsqrtps(v111);
            v113 = v_fcmp_olt32x4(0, v111);
            *(uint128_t *)&local_1d8[96] = v113;
            v114 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112);
            v115 = v_select32x4(v113, v_fmul32x4(v114, v108), u128(0x3f80000000000000, 0x3f800000));
            *(uint128_t *)local_1f8 = v115;
            VCALL(a2, 20)(a2, local_1f8, local_1d8, v108);
            v116 = a2->f0x2c_32;
            *(uint128_t *)&local_1d8[64] = v107;
            v117 = v_fmuladd32x4(v115, v_shuffle32x4(v116, v116, 0, 0, 0, 0), *(uint128_u *)local_1d8);
            v118 = (uint32_t)v117;
            v119 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = rsqrtps(v121);
            v123 = v_fcmp_olt32x4(0, v121);
            *(uint128_t *)&local_1d8[80] = v123;
            v124 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122);
            v125 = v_select32x4(v123, v_fmul32x4(v124, v107), u128(0x3f80000000000000, 0x3f800000));
            *(uint128_t *)local_1f8 = v125;
            VCALL(a2, 20)(a2, local_1f8, local_1d8);
            v126 = a2->f0x2c_32;
            v127 = *(uint128_t *)&local_1f8[16];
            v128 = v_fmuladd32x4(v125, v_shuffle32x4(v126, v126, 0, 0, 0, 0), *(uint128_u *)local_1d8);
            v129 = (uint32_t)v128;
            v130 = v_fmuladd32x4(v101, v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v94)));
            *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v130, v130, 1, 1, 3, 3);
            v131 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
            v134 = rsqrtps(v133);
            v135 = v_fcmp_olt32x4(0, v133);
            *(uint128_t *)&local_1d8[48] = v135;
            v136 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134);
            v137 = v_select32x4(v135, v_fmul32x4(v136, v127), u128(0x3f80000000000000, 0x3f800000));
            *(uint128_t *)local_1f8 = v137;
            VCALL(a2, 20)(a2, local_1f8, local_1d8, v127);
            v138 = a2->f0x2c_32;
            v139 = v_fmuladd32x4(v137, v_shuffle32x4(v138, v138, 0, 0, 0, 0), *(uint128_u *)local_1d8);
            v140 = (uint32_t)v139;
            v141 = *(uint128_t *)&local_1d8[96];
            *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v101, v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v94))), v_fmuladd32x4(v101, v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v94))), 0, 6, -1, -1), *(uint128_u *)&local_1d8[32], 0, 4, 1, 5);
            v142 = *(uint128_t *)&local_1d8[128];
            v143 = v_select32x4(v141, v_fmul32x4(v114 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)&local_1d8[112]), u128(0x3f80000000000000, 0x3f800000));
            *(uint128_t *)local_1f8 = v143;
            VCALL(a2, 20)(a2, local_1f8, local_1d8);
            v144 = a2->f0x2c_32;
            v145 = v_fmuladd32x4(v143, v_shuffle32x4(v144, v144, 0, 0, 0, 0), *(uint128_u *)local_1d8);
            v146 = (uint32_t)v145;
            v147 = v_select32x4(*(uint128_t *)&local_1d8[80], v_fmul32x4(v124, *(uint128_u *)&local_1d8[64] ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f800000));
            *(uint128_t *)local_1f8 = v147;
            VCALL(a2, 20)(a2, local_1f8, local_1d8);
            v148 = a2->f0x2c_32;
            v149 = v_fmuladd32x4(v147, v_shuffle32x4(v148, v148, 0, 0, 0, 0), *(uint128_u *)local_1d8);
            v150 = (uint32_t)v149;
            v151 = v_fmuladd32x4(v101, v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v94)));
            v152 = *(uint128_t *)&local_1d8[144];
            v153 = v_select32x4(*(uint128_t *)&local_1d8[48], v_fmul32x4(v136, *(uint128_u *)&local_1f8[16] ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f800000));
            *(uint128_t *)local_1f8 = v153;
            VCALL(a2, 20)(a2, local_1f8, local_1d8);
            v154 = a2->f0x2c_32;
            v155 = *(uint128_t *)&v4->f0x20_32;
            v156 = v_fmuladd32x4(v153, v_shuffle32x4(v154, v154, 0, 0, 0, 0), *(uint128_u *)local_1d8);
            v157 = (uint32_t)v156;
            v158 = *(uint128_t *)&v4->f0x10_32;
            v159 = *(uint128_t *)&local_1d8[160];
            v160 = v_shuffle32x4(v158, 0, 0, 4, 1, 5);
            v161 = *(uint128_t *)v4;
            v162 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v101, v_shuffle32x4(v156, v156, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v156, v156, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v94))), v_fmuladd32x4(v101, v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v94))), 0, 6, -1, -1), v_shuffle32x4(v151, v151, 1, 1, 3, 3), 0, 4, 1, 5);
            v163 = v_shuffle32x4(v161, v155, 0, 4, 1, 5);
            v164 = v_shuffle32x4(v_shuffle32x4(v161, v155, 2, 6, 3, 7), v_shuffle32x4(v158, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v165 = v_shuffle32x4(v163, v160, 0, 4, 1, 5);
            v166 = v_shuffle32x4(v163, v160, 2, 6, 3, 7);
            v167 = (uint32_t)v152;
            v168 = (uint32_t)v142;
            v169 = (uint32_t)v159;
            v170 = *(uint128_t *)&local_1d8[32];
            *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v164, v_shuffle32x4(v152, v152, 2, 2, 6, 6), v_fmuladd32x4(v166, v_shuffle32x4(v152, v152, 1, 1, 5, 5), v_fmul32x4(v165, v_shuffle32x4(v167, v167, 0, 0, 0, 0))));
            *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v164, v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_fmuladd32x4(v166, v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_fmul32x4(v165, v_shuffle32x4(v168, v168, 0, 0, 0, 0))));
            *(uint128_t *)((void *)a1 + 64) = v_fmuladd32x4(v164, v_shuffle32x4(v159, v159, 2, 2, 6, 6), v_fmuladd32x4(v166, v_shuffle32x4(v159, v159, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v165)));
            v171 = v_fmul32x4(v_fsub32x4(v170, v162), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v172 = v_fmul32x4(v_fadd32x4(v162, v170), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v173 = *(uint128_t *)v25;
            *(uint128_t *)&local_1f8[16] = v173;
            v174 = v_shuffle32x4(v_fmul32x4(v173, v173), 0, 0, 1, 2, 7);
            v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
            v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            v177 = rsqrtps(v176);
            v178 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v176) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v176), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177), v176);
            v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, -1, -1, 4), v172);
            v180 = v171;
            v181 = 1;
            goto L_b3;
        }
    }
    v182 = *(uint128_t *)((void *)a2 + 32);
    v183 = *(uint128_t *)((void *)a2 + 48);
    *(uint64_u *)((void *)a1 + 32) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 40) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 56) = 0;
    *(uint64_u *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 72) = 0x3f800000;
    v180 = v_fmul32x4(v_fsub32x4(v182, v183), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v172 = v_fmul32x4(v_fadd32x4(v182, v183), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)local_1d8 = v180;
    *(uint128_t *)local_1f8 = v172;
    if (v2 == 0) {
        v184 = a7;
        v185 = v172;
        goto L_b5;
    }
    v186 = (uint32_t)v172;
    v187 = *(uint128_t *)a3;
    v188 = *(uint128_t *)v11;
    v189 = *(uint128_t *)v14;
    v190 = v_shuffle32x4(v188, 0, 0, 4, 1, 5);
    v191 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v172, v172, 2, 2, 6, 6), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v172, v172, 1, 1, 5, 5), *(uint128_u *)(a4 + 16), v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v186, v186, 0, 0, 0, 0), *(uint128_u *)(a4 + 48)))), *(uint128_u *)v7);
    v192 = v_shuffle32x4(v187, v189, 0, 4, 1, 5);
    v193 = (uint32_t)v191;
    v194 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    v195 = v_shuffle32x4(v62, v62, 3, 3, 7, 7);
    v196 = v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7));
    v197 = v_fmuladd32x4(v196, u128(0x3f800000, 0x0), v_fmul32x4(v194, 0x3f80000000000000));
    v198 = v_fmuladd32x4(v196, 0x3f800000, v_fmul32x4(v194, u128(0x3f800000, 0x0)));
    v199 = v_fadd32x4(v197, v197);
    v200 = v_fadd32x4(v198, v198);
    v201 = (uint32_t)v180;
    v159 = v_shuffle32x4(v201, v201, 0, 0, 0, 0);
    v152 = v_fadd32x4(v_fmuladd32x4(v195, v199, 0x3f800000), v_fmuladd32x4(v196, v_shuffle32x4(v199, v199, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v199, v199, 2, 0, 5, 7), v194))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v202 = v_fmuladd32x4(v196, 0x3f80000000000000, v_fmul32x4(v194, 0x3f800000));
    v203 = v_fadd32x4(v202, v202);
    v179 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v187, v189, 2, 6, 3, 7), v_shuffle32x4(v188, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v191, v191, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v192, v190, 2, 6, 3, 7), v_shuffle32x4(v191, v191, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_shuffle32x4(v192, v190, 0, 4, 1, 5))));
    v171 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v196, v_shuffle32x4(v203, v203, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v203, v203, 2, 0, 5, 7), v194)), v_fmuladd32x4(v203, v195, u128(0x3f800000, 0x0))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_fmuladd32x4(v152, v159, v_fmul32x4(v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_fadd32x4(v_fmuladd32x4(v195, v200, 0x3f80000000000000), v_fmuladd32x4(v196, v_shuffle32x4(v200, v200, 1, 2, 4, 7), v_fmul32x4(v194, v_shuffle32x4(v200, v200, 2, 0, 5, 7)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v181 = 0;
    v142 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
L_b3:
    v184 = a7;
    v204 = v_fmin_x86_32x4(v_fsub32x4(v172, v180), v_fsub32x4(v179, v171));
    v205 = v_fmax_x86_32x4(v_fadd32x4(v172, v180), v_fadd32x4(v171, v179));
    v180 = v_fmul32x4(v_fsub32x4(v205, v204), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v185 = v_fmul32x4(v_fadd32x4(v205, v204), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)local_1d8 = v180;
    *(uint128_t *)local_1f8 = v185;
    if (v181 != 0) {
        if (a1->f0xc_32 == 0) {
            v206 = 0;
        } else {
            v207 = *(uint128_t *)v63;
            v208 = a1->f0x6c_32;
            v209 = v_shuffle32x4(v208, v208, 0, 0, 0, 0);
            v210 = v_fadd32x4(v207, v207);
            v211 = v_shuffle32x4(v207, v207, 1, 2, 4, 7);
            v212 = v_shuffle32x4(v207, v207, 2, 0, 5, 7);
            v213 = v_shuffle32x4(v210, v210, 1, 2, 4, 7);
            v214 = v_shuffle32x4(v210, v210, 2, 0, 5, 7);
            v215 = v_fmuladd32x4(v212, v210, v_fmul32x4(v213, v209));
            v216 = v_fmuladd32x4(v_fneg32x4(v209), v214, v_fmul32x4(v211, v210));
            v217 = v_fmuladd32x4(v_fneg32x4(v214), v212, v_fneg32x4(v_fmuladd32x4(v211, v213, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v218 = *(uint128_t *)&local_1f8[16];
            v219 = a1->f0x70_32;
            v220 = a1->f0x74_32;
            v221 = a1->f0x78_32;
            v222 = *(uint128_t *)a3;
            v223 = *(uint128_t *)v11;
            v224 = *(uint128_t *)v14;
            v225 = v_shuffle32x4(v222, v224, 0, 4, 1, 5);
            v226 = v_shuffle32x4(v223, 0, 0, 4, 1, 5);
            v227 = (uint32_t)v218;
            v206 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v217, v_shuffle32x4(v215, v216, 0, 5, 2, 3), 4, 5, 2, 3)), v_shuffle32x4(v221, v221, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v215, v_shuffle32x4(v216, v217, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v220, v220, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v216, v_shuffle32x4(v217, v215, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v219, v219, 0, 0, 0, 0))))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v222, v224, 2, 6, 3, 7), v_shuffle32x4(v223, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v218, v218, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v225, v226, 2, 6, 3, 7), v_shuffle32x4(v218, v218, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v227, v227, 0, 0, 0, 0), v_shuffle32x4(v225, v226, 0, 4, 1, 5)))))), *(uint128_u *)&a1->f0x70_32));
        }
        v228 = v_shuffle32x4(v142, 0, 0, 4, 1, 5);
        v229 = v_shuffle32x4(v152, v159, 0, 4, 1, 5);
        v230 = (uint32_t)v172;
        v185 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v152, v159, 2, 6, 3, 7), v_shuffle32x4(v142, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v172, v172, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v229, v228, 2, 6, 3, 7), v_shuffle32x4(v172, v172, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v229, v228, 0, 4, 1, 5), v_shuffle32x4(v230, v230, 0, 0, 0, 0), v206)));
        *(uint128_t *)local_1f8 = v185;
    }
L_b5:
    if ((int32_t)v184 > 0) {
        sub_1450847d0(v184, a8, a9, a3, local_1f8, local_1d8);
        v180 = *(uint128_t *)local_1d8;
        v185 = *(uint128_t *)local_1f8;
    }
    v231 = (uint32_t)v185;
    *(uint128_t *)a1 = v_shuffle32x4(v180, *(uint128_u *)a1, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v_shuffle32x4(v185, v185, 2, 2, 6, 6), *(uint128_u *)v14, v_fmuladd32x4(v_shuffle32x4(v185, v185, 1, 1, 5, 5), *(uint128_u *)v11, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v231, v231, 0, 0, 0, 0), *(uint128_u *)v7)));
    return a1;
}

void sub_145083e10(struct s_145083e10_0 *a1, struct s_145083e10_1 *a2, struct s_145083e10_2 *a3)
{
    uint128_t xmm2;
    uint64_t v1;
    uint16_t v2;
    uint32_t v3;
    uint8_t v4, v5, v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v119, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v139, v140, v141, v142, v143, v144, v145;
    void *v16, *v18;
    float v115, v116, v117, v118, v120, v130, v131, v132, v133, v134, v135, v136, v137, v138;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint64_u *)(a3->f0x0_64 + 48);
    if (v1 == (uint64_t)class_14667b360__vf6) {
        v2 = a3->f0x9d_16;
        v3 = movemask64x2(v_sext8to64x2((uint16_t)v_eq8x16((uint128_t)v2, 0) ^ (uint16_t)v_eq32x4(xmm2, xmm2)));
        if (((uint8_t)v3 & 1) != 0) {
            v4 = 1;
        } else {
            v4 = (uint8_t)v3 >> 1;
        }
        v5 = a3->f0x9f_8;
        if (v4 != 0) {
            v6 = 1;
        } else {
            v6 = v5 != 0;
        }
        if (v6 == 0) {
            return;
        }
        __unknown("unlifted insertq",   insert128((uint128_t)v2, v5, 16, 8),   &v7);
        v8 = v_sitof32x4(v_sext8to32x4((uint32_t)v7));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    } else {
        if (v1 == (uint64_t)sub_14503f490) {
            return;
        }
        if (v1 == (uint64_t)sub_14269afa0) {
            v13 = 0x3f80000000000000;
        } else {
            if ((uint8_t)((fn_t)v1)(a3, &local_c8, a3)   == 0) {
                return;
            }
            v13 = local_c8;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v13)) & 7) == 0) {
        v14 = *(uint128_t *)((void *)a2 + 32);
        *(v256_u *)a1 = *(v256_u *)a2;
        *(uint128_t *)((void *)a1 + 32) = v14;
        return;
    }
    v15 = *(uint128_t *)a1;
    v16 = (void *)a1 + 16;
    v17 = *(uint128_t *)v16;
    v18 = (void *)a1 + 32;
    v19 = *(uint128_t *)v18;
    v20 = a1->f0x0_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint128_t *)((void *)a2 + 32);
    local_e8 = v15;
    local_f8 = v19;
    local_d8 = v17;
    local_118 = v21;
    v23 = v_shuffle32x4(v19, v_shuffle32x4(v15, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 6), v_shuffle32x4(v23, v23, 1, 2, 4, 5));
    v25 = v_fadd32x4(v24, v_shuffle32x4(v23, v23, 0, 1, 6, 4));
    v26 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v23, v24), v25, 0, 1, 2, 7));
    v27 = (uint32_t)v_fcmp_olt32x4(0, v25);
    v28 = rsqrtps(v26);
    v29 = v_shuffle32x4(v_shuffle32x4(v17, v19, 4, 5, 2, 3), v15, 2, 0, 5, 4);
    v30 = a1->f0x28_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_shuffle32x4(v_shuffle32x4(v15, v17, 4, 5, 2, 3), v19, 0, 5, 2, 3);
    v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 4);
    v34 = v_fadd32x4(v29, v33);
    v35 = v_fsub32x4(v29, v33);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v37 = v_shuffle32x4(v34, v35, 4, 1, 2, 3);
    v38 = v_shuffle32x4(v34, v35, 0, 5, 2, 3);
    v39 = (uint32_t)v36;
    local_108 = v31;
    v40 = a1->f0x14_32;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = a2->f0x14_32;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v35, v26, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v31) & v_fcmp_olt32x4(v41, v31), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v34, v35, 1, 0, 6, 6), v26, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v41), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v38, v38, 1, 2), v26, 0, 5, 2, 3), v_shuffle32x4(v36, v36, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v26, 4, 1, 2, 3)))));
    v45 = *(uint128_t *)a2;
    v46 = *(uint128_t *)((void *)a2 + 16);
    local_128 = v45;
    v47 = v_shuffle32x4(v22, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3);
    v48 = v_shuffle32x4(v_shuffle32x4(v45, v46, 4, 5, 2, 3), v22, 0, 5, 2, 3);
    v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 4);
    v50 = v_fadd32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 6), v_shuffle32x4(v47, v47, 1, 2, 4, 5));
    v51 = v_fadd32x4(v50, v_shuffle32x4(v47, v47, 0, 1, 6, 4));
    v52 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v47, v50), v51, 0, 1, 2, 7));
    v53 = rsqrtps(v52);
    v54 = v_shuffle32x4(v_shuffle32x4(v46, v22, 4, 5, 2, 3), v45, 2, 0, 5, 4);
    v55 = v_fadd32x4(v49, v54);
    v56 = v_fsub32x4(v54, v49);
    v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v58 = v_shuffle32x4(v55, v56, 4, 1, 2, 3);
    v59 = (uint32_t)v57;
    v60 = v_shuffle32x4(v55, v56, 0, 5, 2, 3);
    v61 = a2->f0x0_32;
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = a2->f0x28_32;
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v65 = (uint32_t)v_fcmp_olt32x4(0, v51);
    v66 = v_select32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v_shuffle32x4(v56, v52, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v62, v64) & v_fcmp_olt32x4(v43, v64), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v55, v56, 1, 0, 6, 6), v52, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v62, v43), v_fmul32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v60, v60, 1, 2), v52, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v58, v58, 0, 2, 5, 4), v52, 4, 1, 2, 3)))));
    v67 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
    v68 = v_shuffle32x4(v67, v44, 0, 5, 2, 7);
    v69 = (uint32_t)v66;
    v70 = v_shuffle32x4(v67, v44, 4, 1, 2, 7);
    v71 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6)), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_shuffle64x2(v44, v67, 1, 2), v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v68, v68, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), v44))))));
    v72 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v73 = v_fneg32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7));
    v74 = v_fmuladd32x4(v73, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v72, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
    v75 = v_fadd32x4(v74, v74);
    v76 = v_fadd32x4(v_fmuladd32x4(v75, v_shuffle32x4(v71, v71, 3, 3, 7, 7), v13), v_fmuladd32x4(v73, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v72)));
    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = rsqrtps(v79);
    v81 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = rsqrtps(v83);
    v85 = v_fmul32x4(v76, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80));
    v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v13);
    v87 = v_shuffle32x4(v_fmul32x4(v86, v85), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v89, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v90 = v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v91 = v_shuffle32x4(v90, v90, 1, 1, 5, 5);
        local_138 = v_fadd32x4(v89, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v92 = (uint32_t)v90;
        v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
        v94 = v_shuffle32x4(v90, v90, 2, 2, 6, 6);
        local_158 = v93;
        local_148 = v_fcmp_olt32x4(v93, v94);
        v95 = v_select32x4(v_fcmp_olt32x4(local_138, u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(local_158, v91), v_select32x4(local_148, 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v91, v94), 0x3f80000000000000, u128(0x3f800000, 0x0))), v86);
        v96 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7)), v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v_shuffle32x4(v85, v85, 1, 2, 4, 7))), v_fadd32x4(v89, 0x3f800000), 0, 1, 2, 4);
        v97 = v_fmul32x4(v96, v96);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = rsqrtps(v99);
        v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v96);
    } else {
        v101 = u128(0x3f80000000000000, 0x0);
    }
    v102 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
    v103 = (uint32_t)v101;
    v104 = v_shuffle32x4(v102, v71, 0, 5, 2, 7);
    v105 = v_shuffle32x4(v102, v71, 4, 1, 2, 7);
    v106 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_shuffle32x4(v105, v105, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_shuffle64x2(v71, v102, 1, 2), v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v104, v104, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v101, v101, 3, 3, 7, 7), v71))));
    v107 = v_shuffle32x4(v_fmul32x4(v106, v13), 0, 0, 1, 2, 7);
    v108 = v_shuffle32x4(v106, v106, 3, 3, 7, 7);
    v109 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v110 = rcpps(v108);
    v111 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v112 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v108, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))), v110, v110), v111);
    v113 = rcpps(v112);
    v114 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v112 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v115 = as_f32((uint32_t)v_select32x4(v114, v_fmuladd32x4(v_fmuladd32x4(v112, v113, u128(0xbf800000bf800000, 0xbf800000bf800000)), v113, v_fneg32x4(v113)), v112));
    v116 = v115 * v115;
    v117 = v116 * v116;
    v118 = f32_fma(v117 * v117 * v115, f32_fma(v116, f32_fma(v116, f32_fma(v116, f32_fma(v116, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v116 * v115, f32_fma(v116, f32_fma(v116, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v114 & (((uint32_t)v112 & 0x80000000) | 0x3fc90fdb)) + v115));
    v119 = v_select32x4(insert128(v108, (uint32_t)-(int32_t)(as_f32((uint32_t)v108) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v111)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v108, (uint32_t)-(int32_t)(as_f32((uint32_t)v108) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v118 + as_f32((uint32_t)v_select32x4(insert128(v111, (uint32_t)-(int32_t)(as_f32((uint32_t)v111) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v118), 0, 32)));
    v120 = as_f32((uint32_t)v119) + as_f32((uint32_t)v119);
    v121 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v120), 0, 32), insert128(v119, as_u32(v120 + -6.2831855f), 0, 32), v_select32x4(insert128(v119, (uint32_t)-(int32_t)(v120 < -3.1415927f), 0, 32), insert128(v119, as_u32(v120 + 6.2831855f), 0, 32), insert128(v119, as_u32(v120), 0, 32)));
    v122 = (uint32_t)v13;
    v123 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v22, v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v46, v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), local_128)));
    v124 = v_shuffle32x4(v123, v123, 1, 1, 3, 3);
    v125 = v_shuffle64x2(v123, v123, 1, 2);
    v126 = cosf(v121);
    v127 = sinf(v121);
    v128 = local_e8;
    v129 = local_f8;
    v130 = as_f32((uint32_t)v127 ^ 0x80000000);
    v131 = as_f32((uint32_t)v124) * v130;
    v132 = 1.0f - as_f32((uint32_t)v126);
    v133 = as_f32((uint32_t)v123) * v132;
    v134 = as_f32((uint32_t)v125) * v130;
    v135 = as_f32((uint32_t)v123) * v130;
    v136 = as_f32((uint32_t)v124) * v133;
    v137 = as_f32((uint32_t)v125) * v133;
    v138 = v132 * (as_f32((uint32_t)v124) * as_f32((uint32_t)v125));
    v139 = v_shuffle32x4(v_shuffle32x4(insert128(v123, as_u32(f32_fma(v132, as_f32((uint32_t)v123) * as_f32((uint32_t)v123), as_f32((uint32_t)v126))), 0, 32), insert128(v124, as_u32(v136 + v134), 0, 32), 0, 4, 2, 3), insert128(v125, as_u32(v137 - v131), 0, 32), 0, 1, 4, 3);
    v140 = local_d8;
    v141 = v_shuffle32x4(v_shuffle32x4(insert128(v124, as_u32(v136 - v134), 0, 32), insert128(v124, as_u32(f32_fma(v132, as_f32((uint32_t)v124) * as_f32((uint32_t)v124), as_f32((uint32_t)v126))), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v138 + v135), 0, 32), 0, 1, 4, 3);
    v142 = local_108;
    v143 = v_shuffle32x4(v_shuffle32x4(insert128(v124, as_u32(v131 + v137), 0, 32), insert128(0x3f800000, as_u32(v138 - v135), 0, 32), 0, 4, 2, 3), insert128(v125, as_u32(f32_fma(v132, as_f32((uint32_t)v125) * as_f32((uint32_t)v125), as_f32((uint32_t)v126))), 0, 32), 0, 1, 4, 3);
    v144 = (uint32_t)v140;
    v145 = (uint32_t)v129;
    *(uint128_t *)a1 = v_fmuladd32x4(v143, v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fmuladd32x4(v141, v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmul32x4(v139, local_118)));
    *(uint128_t *)v16 = v_fmuladd32x4(v143, v_shuffle32x4(v140, v140, 2, 2, 6, 6), v_fmuladd32x4(v141, v41, v_fmul32x4(v139, v_shuffle32x4(v144, v144, 0, 0, 0, 0))));
    *(uint128_t *)v18 = v_fmuladd32x4(v143, v142, v_fmuladd32x4(v141, v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_fmul32x4(v139, v_shuffle32x4(v145, v145, 0, 0, 0, 0))));
    return;
}

void sub_1450847d0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v13, *v16, *v19;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v14, v15, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint64_t v6, v12;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint128_t *)(a4 + 16);
    v4 = *(uint128_t *)(a4 + 32);
    v5 = *(uint128_t *)(a4 + 48);
    v6 = a1;
    v7 = *(uint128_t *)v1;
    v8 = *(uint128_t *)v2;
    v9 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v10 = *(uint128_t *)a4;
    v11 = v_shuffle32x4(v10, v4, 0, 4, 1, 5);
    v12 = 0;
    v13 = a3 + 80;
    v14 = v_fsub32x4(v7, v8);
    v15 = v_fadd32x4(v7, v8);
    do {
        v16 = a2 + v12;
        v17 = *(uint128_t *)v16;
        v18 = *(uint128_t *)(v16 + 16);
        v19 = *(ptr_u *)(v16 + 64);
        v20 = *(uint128_t *)(v16 + 32);
        v21 = v_shuffle32x4(v_fmul32x4(v17, v10), 0, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v_fmul32x4(v17, v3), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v17, v4), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v18, v10), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v18, v3), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v18, v4), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v29, v31, 0, 2, 4, 6), v_shuffle32x4(v29, v31, 1, 3, 5, 7));
        v33 = *(uint128_t *)(v19 + 32);
        v34 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v33, *(uint128_u *)(v19 + 48)));
        v35 = v_fsub32x4(v33, v34);
        v36 = (uint32_t)v35;
        v37 = v_shuffle32x4(v_fmul32x4(v20, v10), 0, 0, 1, 2, 7);
        v38 = v_shuffle32x4(v_fmul32x4(v20, v3), 0, 0, 1, 2, 7);
        v39 = v_shuffle32x4(v_fmul32x4(v20, v4), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v37, v38, 0, 2, 4, 6), v_shuffle32x4(v37, v38, 1, 3, 5, 7));
        v12 = v12 + 96;
        v42 = v_fsub32x4(*(uint128_t *)(v16 + 48), v5);
        v43 = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
        v44 = v_shuffle32x4(v_fmul32x4(v42, v10), 0, 0, 1, 2, 7);
        v45 = v_fmuladd32x4(v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v46 = v_shuffle32x4(v_fmul32x4(v42, v3), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v_fmul32x4(v42, v4), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v44, v46, 0, 2, 4, 6), v_shuffle32x4(v44, v46, 1, 3, 5, 7));
        v50 = (uint32_t)v34;
        v51 = v_fmuladd32x4(v43, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7)))));
        v52 = *(uint32_u *)v13;
        v53 = *(uint32_u *)(v13 + 4);
        v54 = *(uint32_u *)(v13 + 8);
        v55 = v_fadd32x4(v51, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v10, v4, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v11, v9, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v11, v9, 0, 4, 1, 5))))));
        v14 = v_fmin_x86_32x4(v14, v_fsub32x4(v_fmin_x86_32x4(v51, v55), v45));
        v15 = v_fmax_x86_32x4(v15, v_fadd32x4(v45, v_fmax_x86_32x4(v51, v55)));
        v13 = v13 + 128;
    } while ((v6 << 5) + (v6 << 6) != v12);
    v56 = v_fmul32x4(v_fadd32x4(v14, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)v1 = v56;
    *(uint128_t *)v2 = v_fsub32x4(v15, v56);
    return;
}

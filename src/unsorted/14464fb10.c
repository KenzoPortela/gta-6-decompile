#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14464fb10.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14008e810.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/141351990.h"
#include "unsorted/1413a8250.h"
#include "unsorted/14185d330.h"
#include "unsorted/14193d200.h"
#include "unsorted/141b81fe0.h"
#include "unsorted/141c8dd70.h"
#include "unsorted/144fde390.h"
#include "unsorted/144fde660.h"
#include "unsorted/1458f8a60.h"

void sub_14464fb10(struct class_1466605f0 *a1, void *a2, struct s_14464fb10_2 *a3, struct s_14464fb10_3 *a4, uint64_t a5)
{
    struct class_1463cbb20 *v1;
    struct s_14464fb10_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25,
        v29, v30, v31, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v168, v169, v170, v172, v173, v174, v175, v176,
        v177, v179, v180, v181, v182, v183, v184, v185, v186, v187, v189, v190, v191, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v235, v236;
    struct class_14655f2f0 *v21;
    struct s_14464fb10_33 *v22;
    float v23, v24, v28, v32, v34, v35, v122, v167, v171, v192, v214;
    void *v26, *v33, *v166;
    struct s_14464fb10_34 *v27;
    uint64_t v120, v178, v188;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint128_t local_228;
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
    uint8_t local_118[48];

    v1 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    v2 = (struct s_14464fb10_32 *)v1->vt->vf22(v1);
    v3 = *(uint128_t *)v2;
    v4 = v2->f0xc_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fadd32x4(v3, v3);
    v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = a3->f0xc_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v5)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v7, v6)), v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)((void *)v2 + 32));
    v14 = *(uint128_t *)a3;
    v15 = v_fadd32x4(v14, v14);
    v16 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v18 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v20 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v17, v15, v_fmul32x4(v18, v12)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v12), v19, v_fmul32x4(v16, v15)), v_fmuladd32x4(v_fneg32x4(v19), v17, v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)((void *)a3 + 32));
    v21 = (struct class_14655f2f0 *)sub_141b81fe0(a1->f0x128_64, a1->f0x500_32);
    v22 = (struct s_14464fb10_33 *)a1->f0x5f0_64;
    if (v22 == NULL) {
        v23 = 0.0f;
        v24 = 0.0f;
        v25 = 0;
    } else {
        v24 = v22->f0x60_f32;
        v23 = as_f32(v22->f0x54_32);
        v25 = (uint128_t)as_u32(f32_max_x86(v22->f0x50_f32, v24));
    }
    v26 = (void *)(uint64_t)v21->vt;
    v27 = (struct s_14464fb10_34 *)a5;
    local_22c = v25;
    v28 = f32_max_x86(f32_max_x86(v23, v24), 0.0f);
    local_230 = as_u32(v28);
    v29 = ((struct class_14655f2f0_vtbl *)v26)->vf4__purecall(v21);
    v30 = v_fmul32x4(v20, v20);
    v31 = v_fmul32x4(v13, v13);
    v32 = (as_f32((uint32_t)v25) - v28) * as_f32((uint32_t)v29);
    v33 = (void *)a1->f0x10_64;
    v34 = a4->f0x30_f32 * 0.017453292f;
    local_238 = as_u32(v32);
    local_208 = u128(0x8000000080000000, 0x8000000080000000);
    v35 = v32 * v34;
    v36 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))));
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = rsqrtps(v37);
    v39 = v_fmul32x4(v20, v13);
    v40 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7))));
    v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v42 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v_shuffle32x4(v41, v41, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v44 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43);
    v45 = rsqrtps(v44);
    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44);
    v47 = v_fmul32x4(v42, v42);
    v48 = v_fmuladd32x4(v_fmul32x4(v47, v47), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v49 = v_select32x4(v42, v_fmuladd32x4(v_fneg32x4(v48), v46, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v48, v46));
    v50 = v_select32x4(v_shuffle64x2(v40, v40, 1, 3), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
    v51 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
    v52 = *(uint128_t *)(v33 + 96);
    local_218 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v35 < f32_max_x86(as_f32((uint32_t)v51), as_f32((uint32_t)v50))), 0, 32), v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < as_f32((uint32_t)v50)), 0, 32), insert128(v25, as_u32(v35), 0, 32), (uint128_t)as_u32(f32_fma(-v32, v34, -0.0f))), v50);
    v53 = *(uint128_t *)(v33 + 80);
    v54 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
    v55 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
    v56 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rsqrtps(v58);
    v60 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v58), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v52), u128(0x3f800000, 0x0));
    v61 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
    v62 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
    v63 = v_fmuladd32x4(v_fneg32x4(v62), v55, v_fmul32x4(v54, v61));
    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v66) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v67 = rsqrtps(v66);
        v68 = v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v66, v_fmul32x4(v67, v67)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67));
    } else {
        v69 = v_fmuladd32x4(u128(0x3f800000, 0x0), v62 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v61));
        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v72) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v73 = rsqrtps(v72);
            v68 = v_fmul32x4(v69, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73));
        } else {
            v74 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v55, v_fmul32x4(v54, 0x3f800000));
            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = rsqrtps(v77);
            v68 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v77), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v74), 0x3f800000);
        }
    }
    v79 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v68, v68, 1, 2, 4, 7)), v61, v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v62));
    v80 = v_shuffle32x4(v60, v_shuffle32x4(v68, v79, 0, 5, 2, 3), 4, 5, 2, 3);
    v81 = v_shuffle32x4(v_shuffle32x4(v68, v79, 4, 5, 2, 3), v60, 0, 5, 2, 3);
    v82 = v_shuffle32x4(v81, v81, 1, 2, 4, 4);
    v83 = v_fadd32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 6), v_shuffle32x4(v80, v80, 1, 2, 4, 5));
    v84 = v_fadd32x4(v83, v_shuffle32x4(v80, v80, 0, 1, 6, 4));
    v85 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v80, v83), v84, 0, 1, 2, 7));
    v86 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v53, v_shuffle32x4(v52, v53, 3, 0, 7, 4), 3, 3, 4, 6));
    v87 = rsqrtps(v85);
    v88 = v_shuffle32x4(v79, v79, 1, 1, 5, 5);
    v89 = v_shuffle32x4(v60, v60, 2, 2, 6, 6);
    v90 = v_shuffle32x4(v_shuffle32x4(v79, v60, 4, 5, 2, 3), v68, 2, 0, 5, 4);
    v91 = (uint32_t)v68;
    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
    v93 = v_fadd32x4(v82, v90);
    v94 = v_fsub32x4(v90, v82);
    v95 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v96 = v_shuffle32x4(v93, v94, 4, 1, 2, 3);
    v97 = v_shuffle32x4(v93, v94, 0, 5, 2, 3);
    v98 = (uint32_t)v95;
    v99 = *(uint128_t *)(v33 + 112);
    v100 = (uint32_t)v_fcmp_olt32x4(0, v84);
    v101 = v_select32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v95, v95, 3, 3, 7, 7), v_shuffle32x4(v94, v85, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v88, v89) & v_fcmp_olt32x4(v92, v89), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v93, v94, 1, 0, 6, 6), v85, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v92, v88), v_fmul32x4(v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v97, v97, 1, 2), v85, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v96, v96, 0, 2, 5, 4), v85, 4, 1, 2, 3), v_shuffle32x4(v98, v98, 0, 0, 0, 0)))));
    sub_144fde390(v2, local_118, 0);
    v102 = *(uint128_t *)&local_118[16];
    local_128 = v_sub16x8(v102, v99);
    v103 = v_shuffle32x4(v_fsub32x4(v102, v99), local_128, 0, 1, 2, 7);
    local_1b8 = v86;
    v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v105 = v_fmuladd32x4(v_shuffle64x2(v104, v104, 1, 3), 0x4200000042000000, v103);
    v106 = v101 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_1a8 = v106;
    v107 = v_shuffle32x4(v106, v101, 0, 1, 2, 7);
    v108 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
    v109 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
    local_228 = v109;
    local_1c8 = v108;
    v110 = v_fneg32x4(v109);
    v111 = v_fmuladd32x4(v110, v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_fmul32x4(v108, v_shuffle32x4(v105, v105, 2, 0, 5, 7)));
    v112 = v_fadd32x4(v111, v111);
    v113 = v_shuffle32x4(v101, v101, 3, 3, 7, 7);
    v114 = rcpps(v86);
    v115 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v114, u128(0xbf800000bf800000, 0xbf800000bf800000))), v114, v114);
    v116 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v117 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v113, v112, v105), v_fmuladd32x4(v110, v_shuffle32x4(v112, v112, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 7), v108))), v115);
    v118 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v116, v116);
    v119 = v_fround_rtz32x4(v_fmul32x4(v118, v117));
    v120 = v_truncsats32to16x4(v_ftosi_rtz32x4(v119));
    v121 = v_shuffle32x4(v_shuffle32x4(v117, v_fmuladd32x4(v_fneg32x4(v119), u128(0x4200000042000000, 0x4200000042000000), v117), 4, 5, 2, 3), ((uint128_t)v120 << 64) | v120, 0, 1, 2, 4);
    v122 = as_f32((uint32_t)local_218);
    v123 = (uint128_t)as_u32(v122 * 0.5f);
    v124 = (uint128_t)as_u32(v122 * 0.31830987f);
    v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
    v126 = (v125 & local_208) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v127 = v_ftosi_rtz32x4(v_fadd32x4(v125, v126));
    v128 = v_sitof32x4(v127);
    v129 = v_fmuladd32x4(v128, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v128, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v123, v123, 0, 0, 0, 0)));
    v130 = v_fmul32x4(v129, v129);
    v131 = v_fmuladd32x4(v_fmul32x4(v130, v129), v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v129);
    v132 = v_fmuladd32x4(v130, v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v133 = v127 & u128(0x100000001, 0x100000001);
    v134 = v_select32x4(v_eq32x4(v133, 0), v131, v132);
    v135 = v_select32x4(v_sub32x4(0, v133), v131, v132);
    v136 = (uint32_t)v101;
    v137 = v_select32x4(v_eq32x4(v_sub32x4(v127, v_eq32x4(v126, v126)) & u128(0x200000002, 0x200000002), 0), v135, v135 ^ u128(0x8000000080000000, 0x8000000080000000));
    v138 = v_shuffle32x4(v_select32x4(v_eq32x4(v127 & u128(0x200000002, 0x200000002), 0), v134, v134 ^ u128(0x8000000080000000, 0x8000000080000000)), v137, 0, 4, 1, 5);
    v139 = v_shuffle32x4(v138, 0, 4, 5, 2, 3);
    v140 = v139 ^ u128(0x8000000080000000, 0x8000000080000000);
    v141 = v_shuffle32x4(v101, v101, 2, 0, 5, 7);
    v142 = v_shuffle32x4(v140, v137, 0, -1, 2, 5);
    v143 = v_shuffle32x4(v140, v137, -1, 1, 2, 5);
    local_1d8 = v141;
    v144 = v_fmul32x4(v86, 0);
    v145 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v146 = v_shuffle32x4(v101, v101, 1, 2, 4, 7);
    local_1e8 = v146;
    v147 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_shuffle32x4(v143, v143, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_shuffle64x2(v138, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_shuffle32x4(v142, v142, 3, 2, 5, 4), v_fmul32x4(v113, v139))));
    v148 = v_shuffle32x4(v147, v147, 1, 2, 4, 7);
    v149 = v_fmul32x4(v86, v_fmuladd32x4(v_shuffle64x2(v145, v145, 1, 3), 0x4200000042000000, v121));
    v150 = v_fneg32x4(v_shuffle32x4(v147, v147, 2, 0, 5, 7));
    v151 = v_fmuladd32x4(v150, v_shuffle32x4(v149, v149, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v149, v149, 2, 0, 5, 7), v148));
    v152 = v_fadd32x4(v151, v151);
    v153 = v_fneg32x4(v141);
    v154 = v_fmuladd32x4(v153, v_shuffle32x4(v144, v144, 1, 2, 4, 7), v_fmul32x4(v146, v_shuffle32x4(v144, v144, 2, 0, 5, 7)));
    v155 = v_fadd32x4(v154, v154);
    v156 = v_fmul32x4(v_fmul32x4(v86, v115), *(uint128_u *)&local_118[32]);
    v157 = v_shuffle32x4(v147, v147, 3, 3, 7, 7);
    local_218 = *(uint128_t *)local_118;
    local_138 = v99;
    v158 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v113, v155, v_fadd32x4(v99, v144)), v_fmuladd32x4(v153, v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v146, v_shuffle32x4(v155, v155, 2, 0, 5, 7)))), local_138, 0, 1, 2, 7);
    v159 = v_fround_rtz32x4(v_fmul32x4(v118, v158));
    v160 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v159));
    v161 = v_shuffle32x4(v_shuffle32x4(v158, v_fmuladd32x4(v_fneg32x4(v159), u128(0x4200000042000000, 0x4200000042000000), v158), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v158), 0, 1, 2, 7);
    local_148 = v161;
    v162 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v157, v152, v_fadd32x4(v149, v161)), v_fmuladd32x4(v150, v_shuffle32x4(v152, v152, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v152, v152, 2, 0, 5, 7), v148))), local_148, 0, 1, 2, 7);
    v163 = v_fround_rtz32x4(v_fmul32x4(v118, v162));
    v164 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v163));
    v165 = v_shuffle32x4(v_shuffle32x4(v162, v_fmuladd32x4(v_fneg32x4(v163), u128(0x4200000042000000, 0x4200000042000000), v162), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v162), 0, 1, 2, 7);
    v166 = a2 + 16;
    *(uint128_t *)v166 = v165;
    *(uint128_t *)(a2 + 32) = v156;
    if ((v27->f0x45_8 & 0x18) != 0) {
        v167 = a4->f0x28_f32;
        local_1f8 = v157;
        v168 = local_228 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_234 = as_u32(v167);
        local_158 = v_sub16x8(v165, v99);
        v169 = v_shuffle32x4(v_fsub32x4(v165, v99), local_158, 0, 1, 2, 7);
        v170 = local_1c8;
        local_228 = v101;
        v171 = v167 * as_f32(local_238);
        v172 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v169, v169, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v173 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v172, v172, 1, 3), v169);
        v174 = v_fmuladd32x4(v168, v_shuffle32x4(v173, v173, 1, 2, 4, 7), v_fmul32x4(v170, v_shuffle32x4(v173, v173, 2, 0, 5, 7)));
        v175 = v_fadd32x4(v174, v174);
        v176 = v_fmul32x4(v_fmuladd32x4(v168, v_shuffle32x4(v175, v175, 1, 2, 4, 7), v_fmuladd32x4(v170, v_shuffle32x4(v175, v175, 2, 0, 5, 7), v_fmuladd32x4(v113, v175, v173))), v115);
        v177 = v_fround_rtz32x4(v_fmul32x4(v118, v176));
        v178 = v_truncsats32to16x4(v_ftosi_rtz32x4(v177));
        v179 = v_shuffle32x4(v_shuffle32x4(v176, v_fmuladd32x4(v_fneg32x4(v177), u128(0x4200000042000000, 0x4200000042000000), v176), 4, 5, 2, 3), ((uint128_t)v178 << 64) | v178, 0, 1, 2, 4);
        sub_144fde390(a3, local_118, 0);
        v180 = *(uint128_t *)&local_118[16];
        local_168 = v_sub16x8(v180, v99);
        v181 = v_shuffle32x4(v_fsub32x4(v180, v99), local_168, 0, 1, 2, 7);
        v182 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v181, v181, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v183 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v182, v182, 1, 3), v181);
        v184 = v_fmuladd32x4(v168, v_shuffle32x4(v183, v183, 1, 2, 4, 7), v_fmul32x4(v170, v_shuffle32x4(v183, v183, 2, 0, 5, 7)));
        v185 = v_fadd32x4(v184, v184);
        v157 = local_1f8;
        v186 = v_fmul32x4(v_fmuladd32x4(v168, v_shuffle32x4(v185, v185, 1, 2, 4, 7), v_fmuladd32x4(v170, v_shuffle32x4(v185, v185, 2, 0, 5, 7), v_fmuladd32x4(v113, v185, v183))), v115);
        v187 = v_fround_rtz32x4(v_fmul32x4(v118, v186));
        v188 = v_truncsats32to16x4(v_ftosi_rtz32x4(v187));
        v189 = v_shuffle32x4(v_shuffle32x4(v186, v_fmuladd32x4(v_fneg32x4(v187), u128(0x4200000042000000, 0x4200000042000000), v186), 4, 5, 2, 3), ((uint128_t)v188 << 64) | v188, 0, 1, 2, 4);
        local_178 = v_sub16x8(v189, v179);
        v190 = v_shuffle32x4(v_fsub32x4(v189, v179), local_178, 0, 1, 2, 7);
        v191 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v190, v190, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v192 = f32_fma(-as_f32(local_234), as_f32(local_238), -0.0f);
        v193 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v191, v191, 1, 3), v190);
        v194 = v_shuffle32x4(v193, v193, 1, 1, 3, 3);
        v195 = sub_144651270(a1->f0x220_32, a1->f0x270_8, v_select32x4(insert128(v194, (uint32_t)-(int32_t)(as_f32((uint32_t)v194) < v192), 0, 32), (uint128_t)as_u32(v192), (uint128_t)as_u32(f32_min_x86(v171, as_f32((uint32_t)v194)))), v21, local_230, local_22c, a4);
        v196 = local_228;
        v197 = local_1e8;
        v198 = v_fadd32x4(v196, v196);
        v199 = v_shuffle32x4(v198, v198, 1, 2, 4, 7);
        v200 = v_shuffle32x4(v198, v198, 2, 0, 5, 7);
        v201 = local_1d8;
        v202 = v_fmuladd32x4(v_fneg32x4(v113), v200, v_fmul32x4(v197, v198));
        v203 = v_fmuladd32x4(v_fneg32x4(v200), v201, v_fneg32x4(v_fmuladd32x4(v197, v199, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v204 = v_fmuladd32x4(v201, v198, v_fmul32x4(v113, v199));
        v205 = local_1b8;
        v206 = v_fmul32x4(v_shuffle32x4(v202, v_shuffle32x4(v203, v204, 0, 5, 2, 3), 4, 5, 2, 3), v205);
        v207 = v_fmul32x4(v_shuffle32x4(v203, v_shuffle32x4(v204, v202, 0, 5, 2, 3), 4, 5, 2, 3), v205);
        v208 = v_fmul32x4(v_shuffle32x4(v204, v_shuffle32x4(v202, v203, 0, 5, 2, 3), 4, 5, 2, 3), v205);
        v209 = (uint32_t)v195;
        local_188 = v165;
        v210 = v_shuffle32x4(v_fmuladd32x4(v207, 0, v_fmuladd32x4(v208, v_shuffle32x4(v209, v209, 0, 0, 0, 0), v_fmuladd32x4(v206, 0, v165))), local_188, 0, 1, 2, 7);
        v211 = v_fround_rtz32x4(v_fmul32x4(v118, v210));
        v212 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v211));
        v213 = v_shuffle32x4(v_shuffle32x4(v210, v_fmuladd32x4(v_fneg32x4(v211), u128(0x4200000042000000, 0x4200000042000000), v210), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v212, v212, 0, 0, 0, 0), v210), 0, 1, 2, 7);
        *(uint128_t *)v166 = v213;
        if ((v27->f0x45_8 & 0x10) != 0) {
            local_198 = v213;
            v214 = v171 - f32_max_x86(as_f32((uint32_t)v195 ^ 0x80000000), as_f32((uint32_t)v195));
            v215 = (uint128_t)as_u32(v214) ^ u128(0x8000000080000000, 0x8000000080000000);
            v216 = (uint32_t)v_select32x4(insert128(v193, (uint32_t)-(int32_t)(as_f32((uint32_t)v193) < as_f32((uint32_t)v215)), 0, 32), v215, (uint128_t)as_u32(f32_min_x86(v214, as_f32((uint32_t)v193))));
            v217 = v_shuffle32x4(v_fmuladd32x4(0, v207, v_fmuladd32x4(0, v208, v_fmuladd32x4(v_shuffle32x4(v216, v216, 0, 0, 0, 0), v206, v213))), local_198, 0, 1, 2, 7);
            v218 = v_fround_rtz32x4(v_fmul32x4(v118, v217));
            v219 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v218));
            *(uint128_t *)v166 = v_shuffle32x4(v_shuffle32x4(v217, v_fmuladd32x4(v218, u128(0xc2000000c2000000, 0xc2000000c2000000), v217), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v217), 0, 1, 2, 7);
        }
    }
    v220 = local_208;
    v221 = local_218;
    v222 = local_1a8;
    v223 = v221 ^ v220;
    v224 = (uint32_t)v222;
    v225 = v_shuffle32x4(v223, v221, 4, 1, 2, 7);
    v226 = v_shuffle32x4(v223, v221, 0, 5, 2, 7);
    v227 = (uint32_t)v147;
    v228 = v_fmuladd32x4(v_shuffle32x4(v225, v225, 1, 0, 7, 6), v_shuffle32x4(v222, v222, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v221, v223, 1, 2), v_shuffle32x4(v222, v222, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v226, v226, 3, 2, 5, 4), v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_fmul32x4(v113, v221))));
    v229 = v228 ^ v220;
    v230 = v_shuffle32x4(v229, v228, 4, 1, 2, 7);
    v231 = v_shuffle32x4(v229, v228, 0, 5, 2, 7);
    v232 = v_fmuladd32x4(v_shuffle32x4(v230, v230, 1, 0, 7, 6), v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v228, v229, 1, 2), v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v231, v231, 3, 2, 5, 4), v_shuffle32x4(v227, v227, 0, 0, 0, 0), v_fmul32x4(v157, v228))));
    v233 = v_fmul32x4(v232, v232);
    v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
    v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
    v236 = rsqrtps(v235);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v236, v236), v235), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v236, v236), v232);
    return;
}

void sub_144650a10(struct class_1466605f0 *a1, void *a2, struct s_144650a10_2 *a3, struct s_144650a10_3 *a4, uint64_t a5)
{
    struct s_144650a10_32 *v1;
    struct class_14655f2f0 *v2;
    struct s_144650a10_33 *v3;
    float v4, v5, v7, v10, v30, v47, v52, v54, v82;
    uint128_t v6, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48,
        v49, v50, v51, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119;
    struct class_1463cbb20 *v9;
    uint64_t v11;
    uint32_t local_170;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = (struct s_144650a10_32 *)a5;
    v2 = (struct class_14655f2f0 *)sub_141b81fe0(a1->f0x128_64, a1->f0x500_32);
    v3 = (struct s_144650a10_33 *)a1->f0x5f0_64;
    if (v3 == NULL) {
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0;
    } else {
        v5 = v3->f0x60_f32;
        v4 = as_f32(v3->f0x54_32);
        v6 = (uint128_t)as_u32(f32_max_x86(v3->f0x50_f32, v5));
    }
    v7 = f32_max_x86(f32_max_x86(v4, v5), 0.0f);
    v8 = v2->vt->vf4__purecall(v2);
    v9 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    v10 = (as_f32((uint32_t)v6) - v7) * as_f32((uint32_t)v8);
    v11 = v9->vt->vf22(v9);
    v12 = *(uint128_t *)v11;
    v13 = *(uint128_t *)(v11 + 16);
    v14 = *(uint128_t *)(v11 + 32);
    v15 = *(uint128_t *)((void *)a3 + 16);
    if ((v1->f0x45_8 & 0x10) == 0) {
        v16 = insert128(v6, as_u32(v10), 0, 32);
    } else {
        v17 = v_fadd32x4(v12, v12);
        v18 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        local_158 = v15;
        v19 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
        v20 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v21 = *(uint128_t *)a3;
        local_16c = as_u32(v7);
        local_170 = as_u32(v10);
        local_168 = v14;
        v22 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v23 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
        v24 = a3->f0xc_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v27 = v_fmul32x4(v14, v_shuffle32x4(v_fmuladd32x4(v20, v17, v_fmul32x4(v22, v19)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v19), v23, v_fmul32x4(v18, v17)), v_fmuladd32x4(v_fneg32x4(v23), v20, v_fneg32x4(v_fmuladd32x4(v18, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3));
        v28 = v_fadd32x4(v21, v21);
        v29 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v30 = a4->f0x30_f32;
        v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
        v33 = v_fmul32x4(v27, v27);
        v34 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v29, v28, v_fmul32x4(v31, v25)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v25), v32, v_fmul32x4(v26, v28)), v_fmuladd32x4(v_fneg32x4(v32), v29, v_fneg32x4(v_fmuladd32x4(v26, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)((void *)a3 + 32));
        v35 = v_fmul32x4(v34, v34);
        v36 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))));
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = rsqrtps(v37);
        v39 = v_fmul32x4(v27, v34);
        v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v_shuffle32x4(v40, v40, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v42 = v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v43 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42);
        v44 = v_fmul32x4(v41, v41);
        v45 = v_fmuladd32x4(v_fmul32x4(v44, v44), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v46 = rsqrtps(v43);
        v47 = as_f32(local_170) * 0.017453292f;
        v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v43);
        v49 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_shuffle32x4(v27, v27, 1, 2, 4, 7))));
        v50 = v_select32x4(v41, v_fmuladd32x4(v_fneg32x4(v45), v48, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v45, v48));
        v51 = v_select32x4(v_shuffle64x2(v49, v49, 1, 3), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
        v52 = v47 * v30;
        v53 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
        v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v52 < f32_max_x86(as_f32((uint32_t)v53), as_f32((uint32_t)v51))), v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < as_f32((uint32_t)v51)), 0, 32), (uint128_t)as_u32(v52), (uint128_t)as_u32(f32_fma(-v47, v30, -0.0f))), v51));
        v55 = (uint128_t)as_u32(v54 * 0.31830987f);
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v57 = (uint128_t)as_u32(v54 * 0.5f);
        v58 = v_ftosi_rtz32x4(v_fadd32x4((v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v56));
        v59 = v_sitof32x4(v58);
        v60 = v_fmuladd32x4(v59, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v57, v57, 0, 0, 0, 0)));
        v61 = v_fmul32x4(v60, v60);
        v62 = v_fmuladd32x4(v_fmul32x4(v60, v61), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
        v63 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v64 = v58 & u128(0x100000001, 0x100000001);
        v65 = v_select32x4(v_eq32x4(v64, 0), v62, v63);
        v66 = v_select32x4(v_sub32x4(0, v64), v62, v63);
        v67 = v_select32x4(v_eq32x4(v_sub32x4(v58, v_eq32x4(v62, v62)) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000));
        v68 = v_fmul32x4(0, local_168);
        v69 = v_fneg32x4(v20);
        v70 = v_fmuladd32x4(v69, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v18));
        v71 = v_fadd32x4(v70, v70);
        v72 = v_shuffle32x4(v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), v67, 0, 4, 1, 5);
        v73 = (uint32_t)v12;
        v74 = v_shuffle32x4(v72, 0, 4, 5, 2, 3);
        v75 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
        v76 = v_shuffle32x4(v75, v67, 0, -1, 2, 5);
        v16 = local_170;
        v14 = local_168;
        v15 = local_158;
        local_118 = v13;
        v77 = v_shuffle32x4(v75, v67, -1, 1, 2, 5);
        v78 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v19, v71, v_fadd32x4(v68, v13)), v_fmuladd32x4(v69, v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v18))), local_118, 0, 1, 2, 7);
        v79 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v80 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79), v78));
        v81 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
        v7 = as_f32(local_16c);
        v13 = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v78), 0, 1, 2, 7);
        v12 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_shuffle32x4(v77, v77, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_shuffle64x2(v72, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 3, 2, 5, 4), v_fmul32x4(v19, v74))));
    }
    v82 = as_f32((uint32_t)sub_144651270(a1->f0x220_32, a1->f0x270_8, insert128(v16, as_u32(as_f32((uint32_t)v16) * a4->f0x28_f32), 0, 32), v2, v7, (uint32_t)v6, a4));
    local_128 = v_sub16x8(v15, v13);
    v83 = v_shuffle32x4(v_fsub32x4(v15, v13), local_128, 0, 1, 2, 7);
    v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v85 = v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v83);
    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    if (as_f32((uint32_t)v88) > v82 * v82) {
        v85 = v_fmul32x4(v_fcmp_olt32x4(0, v88) & v_fmul32x4(rsqrtps(v88), v85), v_shuffle32x4((uint128_t)as_u32(v82), (uint128_t)as_u32(v82), 0, 0, 0, 0));
    }
    local_138 = v13;
    v89 = v_shuffle32x4(v_fadd32x4(v13, v85), local_138, 0, 1, 2, 7);
    v90 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v91 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v90, v90);
    v92 = v_fround_rtz32x4(v_fmul32x4(v91, v89));
    v93 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
    v94 = v_shuffle32x4(v_shuffle32x4(v89, v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), v89), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v89), 0, 1, 2, 7);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_108[12] = 0x3f800000;
    *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[40] = 0x3f8000003f800000;
    sub_144fde660(a3, local_108, 0);
    v95 = *(uint128_t *)&local_108[32];
    v96 = *(uint128_t *)local_108;
    v97 = *(uint128_t *)&local_108[16];
    v98 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
    v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v100 = v_fmul32x4(v95, v_fmuladd32x4(v_shuffle64x2(v99, v99, 1, 3), 0x4200000042000000, v94));
    v101 = v_fneg32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7));
    v102 = v_fmuladd32x4(v101, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v98, v_shuffle32x4(v100, v100, 2, 0, 5, 7)));
    v103 = v_fadd32x4(v102, v102);
    v104 = *(uint32_u *)&local_108[12];
    v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
    local_148 = v97;
    v106 = *(uint32_u *)local_108;
    v107 = *(uint32_u *)&local_108[8];
    v108 = *(uint32_u *)&local_108[4];
    v109 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v105, v103, v_fadd32x4(v100, v97)), v_fmuladd32x4(v101, v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7), v98))), local_148, 0, 1, 2, 7);
    v110 = v_fround_rtz32x4(v_fmul32x4(v91, v109));
    v111 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v110));
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_shuffle32x4(v109, v_fmuladd32x4(v_fneg32x4(v110), u128(0x4200000042000000, 0x4200000042000000), v109), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v109), 0, 1, 2, 7);
    *(uint128_t *)(a2 + 32) = v_fmul32x4(v14, v95);
    v112 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v113 = v_shuffle32x4(v112, v12, 0, 5, 2, 7);
    v114 = v_shuffle32x4(v112, v12, 4, 1, 2, 7);
    v115 = v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v114, v114, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_shuffle64x2(v12, v112, 1, 2), v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_shuffle32x4(v113, v113, 3, 2, 5, 4), v_fmul32x4(v105, v12))));
    v116 = v_fmul32x4(v115, v115);
    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    v119 = rsqrtps(v118);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v115);
    return;
}

uint128_t sub_144651270(uint32_t a1, uint8_t a2, uint128_t a3, struct class_14655f2f0 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_144651270_32 *v1;
    uint32_t v2, v6;
    uint8_t v3, v4;
    struct s_144651270_33 *v5;
    float v7, v11;
    uint128_t v8, v9, v10, v12, v13;
    uint128_t local_58;

    v1 = (struct s_144651270_32 *)a7;
    v2 = v1->f0x44_32;
    if ((v2 >> 16) & 1) {
        v3 = (v2 >> 17) & 1;
        v4 = 1;
    } else {
        v5 = (struct s_144651270_33 *)sub_14185d330(a1, a2);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = (as_f32((uint32_t)a3) > 0.0f) & (uint8_t)sub_141351990(v5->f0x9c_32, 1, 0, 1, 0, 0);
        }
        v6 = v2 & 0x20000;
        v3 = v6 >> 17;
        if (v4 == 0 && v6 == 0) {
            return a3;
        }
    }
    v7 = v1->f0x2c_f32;
    sub_1458f8f60(&local_58, a4, a5, a6);
    v8 = local_58;
    if (v4 != 0) {
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v7 * v7 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        if (as_f32((uint32_t)a3) * as_f32((uint32_t)a3) > v11) {
            a3 = (uint128_t)as_u32(f32_sqrt(v11) * as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == 0.0f), 0, 32) & 0x3f800000)));
        }
    }
    if (v3 == 0) {
        return a3;
    }
    v12 = v_shuffle32x4(v8, a3, 4, 1, 2, 3);
    v13 = v_select32x4(v_fcmp_olt32x4(v12, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v12, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    a3 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) != as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3))), 0, 32) & a3;
    return a3;
}

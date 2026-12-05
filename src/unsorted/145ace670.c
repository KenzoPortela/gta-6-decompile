#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ace670.h"
#include "unsorted/140001000.h"
#include "unsorted/140118050.h"
#include "unsorted/144637000.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/1452291b0.h"
#include "unsorted/1453b2c90.h"
#include "unsorted/145ed1090.h"

int32_t sub_145ace670(struct s_145ace670_0 *a1, struct s_145ace670_1 *a2)
{
    struct s_1452291b0_1 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v136;
    uint64_t v82, v105, v106, v135;
    v256_t v137;
    uint32_t v138, v139;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint8_t local_108[31];
    uint8_t local_e8[48];

    v1 = (struct s_1452291b0_1 *)sub_144de7c70(a1->f0x40_32);
    if (v1 != NULL) {
        v2 = *(uint128_t *)((void *)v1 + 96);
        v3 = *(uint128_t *)((void *)v1 + 80);
        v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        local_158 = v2;
        v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2), u128(0x3f800000, 0x0));
        v11 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v13 = v_fmuladd32x4(v_fneg32x4(v12), v5, v_fmul32x4(v4, v11));
        local_168 = u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v17 = rsqrtps(v16);
            v18 = v_fmul32x4(v_fmul32x4(v17, v17), v16);
            v19 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v18, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
        } else {
            v20 = v_fmuladd32x4(u128(0x3f800000, 0x0), v12 ^ local_168, v_fmul32x4(0x3f800000, v11));
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v24 = rsqrtps(v23);
                v25 = v_fmul32x4(v_fmul32x4(v24, v24), v23);
                v19 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v25, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
            } else {
                v26 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v5, v_fmul32x4(v4, 0x3f800000));
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rsqrtps(v29);
                v19 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)), 0x3f800000);
            }
        }
        v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7)), v11, v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v12));
        v32 = v_shuffle32x4(v10, v_shuffle32x4(v19, v31, 0, 5, 2, 3), 4, 5, 2, 3);
        v33 = v_shuffle32x4(v_shuffle32x4(v19, v31, 4, 5, 2, 3), v10, 0, 5, 2, 3);
        v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 4);
        v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
        v36 = v_fadd32x4(v35, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
        v37 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v32, v35), v36, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = rsqrtps(v37);
        v39 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
        v40 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
        v41 = v_shuffle32x4(v_shuffle32x4(v31, v10, 4, 5, 2, 3), v19, 2, 0, 5, 4);
        v42 = (uint32_t)v19;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_fadd32x4(v41, v34);
        v45 = v_fsub32x4(v41, v34);
        v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v37, v_fmul32x4(v38, v38)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v47 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
        v48 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
        v49 = (uint32_t)v46;
        v50 = *(uint128_t *)((void *)a2 + 16);
        v51 = *(uint128_t *)((void *)a2 + 32);
        v52 = (uint32_t)v_fcmp_olt32x4(0, v36);
        v53 = v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v37, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v40) & v_fcmp_olt32x4(v43, v40), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v37, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v43, v39), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v37, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v37, 4, 1, 2, 3)))));
        v54 = *(uint128_t *)a2;
        v55 = v_shuffle32x4(v51, v_shuffle32x4(v54, v50, 0, 5, 2, 3), 4, 5, 2, 3);
        v56 = v_shuffle32x4(v_shuffle32x4(v54, v50, 4, 5, 2, 3), v51, 0, 5, 2, 3);
        v57 = v_shuffle32x4(v56, v56, 1, 2, 4, 4);
        v58 = v_fadd32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 6), v_shuffle32x4(v55, v55, 1, 2, 4, 5));
        v59 = v_fadd32x4(v58, v_shuffle32x4(v55, v55, 0, 1, 6, 4));
        v60 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v55, v58), v59, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v61 = rsqrtps(v60);
        v62 = v_shuffle32x4(v_shuffle32x4(v50, v51, 4, 5, 2, 3), v54, 2, 0, 5, 4);
        v63 = v_fadd32x4(v62, v57);
        v64 = v_fsub32x4(v62, v57);
        v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v66 = v_shuffle32x4(v63, v64, 4, 1, 2, 3);
        v67 = a2->f0x14_32;
        v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
        v69 = (uint32_t)v65;
        v70 = v_shuffle32x4(v63, v64, 0, 5, 2, 3);
        v71 = a2->f0x0_32;
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v73 = a2->f0x28_32;
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = *(uint128_t *)((void *)v1 + 112);
        v76 = *(uint128_t *)((void *)a2 + 48);
        v77 = (uint32_t)v_fcmp_olt32x4(0, v59);
        v78 = v_select32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v_shuffle32x4(v64, v60, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v72, v74) & v_fcmp_olt32x4(v68, v74), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v63, v64, 1, 0, 6, 6), v60, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v72, v68), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v70, v70, 1, 2), v60, 0, 5, 2, 3), v_shuffle32x4(v65, v65, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 2, 5, 4), v60, 4, 1, 2, 3), v_shuffle32x4(v69, v69, 0, 0, 0, 0)))));
        v79 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v80 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79);
        v81 = v_fround_rtz32x4(v_fmul32x4(v80, v76));
        v82 = v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
        v83 = v_shuffle32x4(v_shuffle32x4(v76, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v76), 4, 5, 2, 3), ((uint128_t)v82 << 64) | v82, 0, 1, 2, 4);
        local_148 = v_sub16x8(v83, v75);
        v84 = v_shuffle32x4(v_fsub32x4(v83, v75), local_148, 0, 1, 2, 7);
        v85 = local_168;
        v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v87 = v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v84);
        v88 = v_shuffle32x4(v85 ^ v53, v53, 0, 1, 2, 7);
        v89 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
        v90 = v_fneg32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7));
        v91 = v_fmuladd32x4(v90, v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7), v89));
        v92 = v_fadd32x4(v91, v91);
        v93 = (uint32_t)v53;
        v94 = v_shuffle32x4(v53, v53, 3, 3, 7, 7);
        v95 = v78 ^ v85;
        v96 = v_shuffle32x4(v95, v78, 0, 5, 2, 7);
        v97 = v_shuffle32x4(v95, v78, 4, 1, 2, 7);
        v98 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v3, v_shuffle32x4(local_158, v3, 3, 0, 7, 4), 3, 3, 4, 6));
        v99 = v_fmuladd32x4(v51, v51, v_fmuladd32x4(v50, v50, v_fmul32x4(v54, v54)));
        v100 = rsqrtps(v99);
        v101 = rcpps(v98);
        v102 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v101, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101);
        v103 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v94, v92, v87), v_fmuladd32x4(v90, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v89))), v102);
        v104 = v_fround_rtz32x4(v_fmul32x4(v80, v103));
        v105 = v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
        *(uint128_t *)&local_e8[16] = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), ((uint128_t)v105 << 64) | v105, 0, 1, 2, 4);
        *(uint128_t *)local_e8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6)), v_shuffle32x4(v97, v97, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle64x2(v78, v95, 1, 2), v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle32x4(v96, v96, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v78, v94))))));
        *(uint128_t *)&local_e8[32] = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v99) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v99), v102);
        sub_145ed1090(local_138, local_e8, v1);
        v106 = (uint64_t)local_138;
    } else {
        v107 = *(uint128_t *)a2;
        v108 = *(uint128_t *)((void *)a2 + 16);
        v109 = *(uint128_t *)((void *)a2 + 32);
        v110 = a2->f0x28_32;
        v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
        v112 = *(uint128_t *)((void *)a2 + 48);
        v113 = v_shuffle32x4(v109, v_shuffle32x4(v107, v108, 0, 5, 2, 3), 4, 5, 2, 3);
        v114 = v_shuffle32x4(v_shuffle32x4(v107, v108, 4, 5, 2, 3), v109, 0, 5, 2, 3);
        v115 = v_shuffle32x4(v114, v114, 1, 2, 4, 4);
        v116 = v_fadd32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 6), v_shuffle32x4(v113, v113, 1, 2, 4, 5));
        v117 = v_fadd32x4(v116, v_shuffle32x4(v113, v113, 0, 1, 6, 4));
        v118 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v113, v116), v117, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v119 = rsqrtps(v118);
        v120 = v_shuffle32x4(v_shuffle32x4(v108, v109, 4, 5, 2, 3), v107, 2, 0, 5, 4);
        v121 = v_fadd32x4(v120, v115);
        v122 = v_fsub32x4(v120, v115);
        v123 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v124 = v_shuffle32x4(v121, v122, 4, 1, 2, 3);
        v125 = v_shuffle32x4(v121, v122, 0, 5, 2, 3);
        v126 = (uint32_t)v123;
        v127 = v_fmuladd32x4(v109, v109, v_fmuladd32x4(v108, v108, v_fmul32x4(v107, v107)));
        v128 = a2->f0x0_32;
        v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
        v130 = a2->f0x14_32;
        v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
        v132 = (uint32_t)v_fcmp_olt32x4(0, v117);
        *(uint128_t *)local_e8 = v_select32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v123, v123, 3, 3, 7, 7), v_shuffle32x4(v122, v118, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v129, v111) & v_fcmp_olt32x4(v131, v111), v_fmul32x4(v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v121, v122, 1, 0, 6, 6), v118, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v129, v131), v_fmul32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v125, v125, 1, 2), v118, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v124, v124, 0, 2, 5, 4), v118, 4, 1, 2, 3)))));
        v133 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v134 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v133), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v133, v133), v112));
        v135 = v_truncsats32to16x4(v_ftosi_rtz32x4(v134));
        v136 = rsqrtps(v127);
        *(uint128_t *)&local_e8[16] = v_shuffle32x4(v_shuffle32x4(v112, v_fmuladd32x4(v_fneg32x4(v134), u128(0x4200000042000000, 0x4200000042000000), v112), 4, 5, 2, 3), ((uint128_t)v135 << 64) | v135, 0, 1, 2, 4);
        *(uint128_t *)&local_e8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v127) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v127);
        sub_1453b2c90(local_138, local_e8);
        v106 = (uint64_t)local_138;
    }
    v137 = *(v256_u *)(v106 + 16);
    *(v256_u *)a1 = *(v256_u *)v106;
    *(v256_u *)((void *)a1 + 16) = v137;
    sub_144fdafd0((void *)a1 + 48, local_108);
    v138 = *(uint32_u *)&local_108[24];
    v139 = *(uint32_u *)&local_108[27];
    a1->f0x48_32 = v138;
    a1->f0x4b_32 = v139;
    return v138;
}

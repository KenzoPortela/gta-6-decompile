#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418812e0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14014b910.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/14133ea10.h"
#include "unsorted/1415ce410.h"
#include "unsorted/1416700e0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e23490.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144efb860.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/1450141d0.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b740.h"
#include "unsorted/14540eb20.h"

void sub_1418812e0(struct class_146697800 *a1, struct s_1418812e0_1 *a2, struct class_1466998a0 *a3)
{
    uint8_t v1, v3, v4, v6;
    uint64_t v2, v5, v8, v11, v16, v26, v32, v38, v49, v65, v74, v83, v92, v101, v104, v124, v127, v139,
        v143, v150;
    struct s_1418812e0_34 *v7;
    struct class_146696f80 *v9;
    uint32_t v10, v13, v19, v42, v67, v85, v97, v98, v120, v121, v140;
    struct class_146696f80 *v12;
    uint128_t v14, v17, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v33, v34, v35, v36, v37, v39,
        v40, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v86, v87,
        v88, v89, v90, v91, v93, v94, v95, v96, v99, v100, v102, v103, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v122, v123, v125, v126, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v141, v142, v144, v145, v146, v147, v148, v149;
    void *v15, *v31;
    struct s_1418812e0_39 *v18;
    struct s_1418812e0_40 *v41;
    struct s_1418812e0_47 *v66;
    struct s_1418812e0_42 *v84;
    uint32_t local_21c;
    uint8_t local_218[64];
    uint8_t local_1d8[20];
    uint8_t local_1c0[20];
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[28];

    v1 = a1->f0x60_8;
    if (v1 < 2) {
        v2 = v1 == 0;
    } else {
        v2 = a1->f0x1060_32;
    }
    v3 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v2 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1a8))->ctor_2(a2, v3, (uint32_t)v2);
    *(ptr_u *)local_1a8 = (void *)&g_14669b0e0;
    v4 = a1->f0x60_8;
    if (v4 < 2) {
        v5 = v4 == 0;
    } else {
        v5 = a1->f0x1060_32;
    }
    v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(v5 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a3, v6, (uint32_t)v5);
    v7 = ((struct s_1418812e0_34 *)(*(ptr_u *)&local_1a8[8]));
    *(ptr_u *)local_108 = (void *)&g_14669b0e0;
    v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v7->f0x3b30_64 + 8))));
    v9 = ((struct class_146696f80 *)(*(ptr_u *)&local_1a8[8]));
    v10 = *(uint32_u *)(v8 + ((int64_t)*(int32_u *)&local_1a8[24] << 2) + 76);
    v11 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_108[8] + 0x3b30) + 8))));
    v12 = ((struct class_146696f80 *)(*(ptr_u *)&local_108[8]));
    v13 = *(uint32_u *)(v11 + ((int64_t)*(int32_u *)&local_108[24] << 2) + 76);
    sub_1451e9330(v9, v10, ((struct s_14031f560_33 *)(local_1c0)), 0);
    sub_1451e9330(v12, v13, ((struct s_14031f560_33 *)(local_1d8)), 0);
    sub_1451e9330(v9, v10, ((struct s_14031f560_33 *)(&local_168)), 0);
    sub_141342c90(((struct s_140045f20_0 *)(&local_168)), ((struct s_140003c30_33 *)(local_218)));
    v14 = *(uint128_t *)local_218;
    v15 = (void *)(uint64_t)v9->vt;
    local_21c = v10;
    v16 = ((struct class_146696f80_vtbl *)v15)->vf49(v9, v10);
    if ((uint8_t)v16 == 255) {
        *(ptr_u *)local_218 = (void *)&g_1462feb60;
        *(uint64_u *)&local_218[8] = 0;
        *(uint8_t *)&local_218[16] = 255;
    } else {
        v9->vt->vf9(v9, local_218, (uint32_t)v16);
    }
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v9->f0x3b30_64 + 8))));
    v17 = v_fmul32x4(v14, u128(0xbf000000, 0xbf00000000000000));
    v18 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_1c0));
    v19 = *(uint32_u *)&local_1c0[16];
    sub_14536b740(v18, *(uint64_u *)&local_1c0[8], ((struct s_14029a420_1 *)(local_218)));
    v20 = *(uint128_t *)local_218;
    v21 = *(uint128_t *)&local_218[16];
    v22 = *(uint128_t *)&local_218[32];
    v23 = *(uint128_t *)&local_218[48];
    if (v19 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v18->f0x8_64)))) {
        v24 = u128(0x3f80000000000000, 0x0);
        v25 = 0;
    } else {
        v26 = VCALL(v18, 30)(v18, v19);
        VCALL(v18, 33)(v18, (uint32_t)v26, local_218);
        v24 = *(uint128_t *)local_218;
        v25 = *(uint128_t *)&local_218[16];
    }
    v27 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
    v28 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
    v29 = (uint32_t)v17;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = (void *)(uint64_t)v9->vt;
    v32 = local_21c;
    *(uint128_t *)&local_1a8[48] = v27;
    *(uint128_t *)&local_1a8[32] = v28;
    v33 = v_fmuladd32x4(v27, v22, v_fmuladd32x4(v28, v21, v_fmuladd32x4(v30, v20, v23)));
    v34 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v35 = v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7));
    v36 = v_fmuladd32x4(v35, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v33, v33, 2, 0, 5, 7)));
    v37 = v_fadd32x4(v36, v36);
    v38 = ((struct class_146696f80_vtbl *)v31)->vf49(v9, v32);
    if ((uint8_t)v38 == 255) {
        *(ptr_u *)local_218 = (void *)&g_1462feb60;
        *(uint64_u *)&local_218[8] = 0;
        *(uint8_t *)&local_218[16] = 255;
    } else {
        v9->vt->vf9(v9, local_218, (uint32_t)v38);
    }
    v39 = v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34)), v_fmuladd32x4(v37, v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_fadd32x4(v25, v33)));
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v9->f0x3b30_64 + 8))));
    v40 = v_fmul32x4(v14, u128(0x3f000000, 0xbf00000000000000));
    v41 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_1c0));
    v42 = *(uint32_u *)&local_1c0[16];
    sub_14536b740(v41, *(uint64_u *)&local_1c0[8], ((struct s_14029a420_1 *)(local_218)));
    v43 = *(uint128_t *)local_218;
    v44 = *(uint128_t *)&local_218[16];
    v45 = *(uint128_t *)&local_218[32];
    v46 = *(uint128_t *)&local_218[48];
    if (v42 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v41->f0x8_64)))) {
        v47 = u128(0x3f80000000000000, 0x0);
        v48 = 0;
    } else {
        v49 = VCALL(v41, 30)(v41, v42);
        VCALL(v41, 33)(v41, (uint32_t)v49, local_218);
        v47 = *(uint128_t *)local_218;
        v48 = *(uint128_t *)&local_218[16];
    }
    v50 = v_shuffle32x4(v40, v40, 2, 2, 6, 6);
    v51 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
    v52 = (uint32_t)v40;
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v55 = v_fmuladd32x4(v50, v45, v_fmuladd32x4(v51, v44, v_fmuladd32x4(v53, v43, v46)));
    v56 = v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7));
    v57 = v_fmuladd32x4(v56, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v54, v_shuffle32x4(v55, v55, 2, 0, 5, 7)));
    v58 = v_fadd32x4(v57, v57);
    v59 = v_fadd32x4(v_fmuladd32x4(v58, v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_fadd32x4(v48, v55)), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v54)));
    sub_1415d4170(a2, &local_168);
    v60 = local_168;
    v61 = v_shuffle32x4(v_fmul32x4(v59, v60), 0, 0, 1, 2, 7);
    v62 = v_shuffle32x4(v_fmul32x4(v39, v60), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v65 = v12->vt->vf49(v12, v13);
        if ((uint8_t)v65 == 255) {
            *(ptr_u *)local_218 = (void *)&g_1462feb60;
            *(uint64_u *)&local_218[8] = 0;
            *(uint8_t *)&local_218[16] = 255;
        } else {
            v12->vt->vf9(v12, local_218, (uint32_t)v65);
        }
        sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v12->f0x3b30_64 + 8))));
        v66 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_1d8));
        v67 = *(uint32_u *)&local_1d8[16];
        sub_14536b740(v66, *(uint64_u *)&local_1d8[8], ((struct s_14029a420_1 *)(local_218)));
        v68 = *(uint128_t *)local_218;
        v69 = *(uint128_t *)&local_218[16];
        v70 = *(uint128_t *)&local_218[32];
        v71 = *(uint128_t *)&local_218[48];
        if (v67 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v66->f0x8_64)))) {
            v72 = u128(0x3f80000000000000, 0x0);
            v73 = 0;
        } else {
            v74 = VCALL(v66, 30)(v66, v67);
            VCALL(v66, 33)(v66, (uint32_t)v74, local_218);
            v72 = *(uint128_t *)local_218;
            v73 = *(uint128_t *)&local_218[16];
        }
        v75 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
        v76 = v_fmuladd32x4(v50, v70, v_fmuladd32x4(v51, v69, v_fmuladd32x4(v53, v68, v71)));
        v77 = v_fneg32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7));
        v78 = v_fmuladd32x4(v77, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v75, v_shuffle32x4(v76, v76, 2, 0, 5, 7)));
        v79 = v_fadd32x4(v78, v78);
        v80 = v_fadd32x4(v73, v76);
        v81 = v_shuffle32x4(v72, v72, 3, 3, 7, 7);
        v82 = v_fmuladd32x4(v77, v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v75));
        v39 = v59;
    } else {
        v83 = v12->vt->vf49(v12, v13);
        if ((uint8_t)v83 == 255) {
            *(ptr_u *)local_218 = (void *)&g_1462feb60;
            *(uint64_u *)&local_218[8] = 0;
            *(uint8_t *)&local_218[16] = 255;
        } else {
            v12->vt->vf9(v12, local_218, (uint32_t)v83);
        }
        sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v12->f0x3b30_64 + 8))));
        v84 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_1d8));
        v85 = *(uint32_u *)&local_1d8[16];
        sub_14536b740(v84, *(uint64_u *)&local_1d8[8], ((struct s_14029a420_1 *)(local_218)));
        v86 = *(uint128_t *)local_218;
        v87 = *(uint128_t *)&local_218[16];
        v88 = *(uint128_t *)&local_218[32];
        v89 = *(uint128_t *)&local_218[48];
        if (v85 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v84->f0x8_64)))) {
            v90 = u128(0x3f80000000000000, 0x0);
            v91 = 0;
        } else {
            v92 = VCALL(v84, 30)(v84, v85);
            VCALL(v84, 33)(v84, (uint32_t)v92, local_218);
            v90 = *(uint128_t *)local_218;
            v91 = *(uint128_t *)&local_218[16];
        }
        v93 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
        v94 = v_fmuladd32x4(v88, *(uint128_u *)&local_1a8[48], v_fmuladd32x4(v87, *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v30, v86, v89)));
        v95 = v_fneg32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7));
        v96 = v_fmuladd32x4(v95, v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmul32x4(v93, v_shuffle32x4(v94, v94, 2, 0, 5, 7)));
        v79 = v_fadd32x4(v96, v96);
        v80 = v_fadd32x4(v94, v91);
        v81 = v_shuffle32x4(v90, v90, 3, 3, 7, 7);
        v82 = v_fmuladd32x4(v95, v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v93));
    }
    v97 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    v98 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    if (v98 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v99 = 0;
        v100 = u128(0x3f80000000000000, 0x0);
    } else {
        v101 = VCALL(a2, 30)(a2, v98);
        VCALL(a2, 33)(a2, (uint32_t)v101, local_218);
        v99 = *(uint128_t *)&local_218[16];
        v100 = *(uint128_t *)local_218;
    }
    if (v97 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
        v102 = u128(0x3f80000000000000, 0x0);
        v103 = 0;
    } else {
        v104 = a3->vt->vf30(a3, v97);
        a3->vt->vf33(a3, (uint32_t)v104, local_218);
        v102 = *(uint128_t *)local_218;
        v103 = *(uint128_t *)&local_218[16];
    }
    v105 = v_fsub32x4(v39, v99);
    v106 = v_shuffle32x4(v100 ^ u128(0x8000000080000000, 0x8000000080000000), v100, 0, 1, 2, 7);
    v107 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
    v108 = v_fneg32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7));
    v109 = v_fmuladd32x4(v108, v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_fmul32x4(v107, v_shuffle32x4(v105, v105, 2, 0, 5, 7)));
    v110 = v_fadd32x4(v109, v109);
    v111 = v_fadd32x4(v_fmuladd32x4(v110, v_shuffle32x4(v100, v100, 3, 3, 7, 7), v105), v_fmuladd32x4(v108, v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 7), v107)));
    v112 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
    v113 = v_fneg32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7));
    v114 = v_fmuladd32x4(v113, v_shuffle32x4(v111, v111, 1, 2, 4, 7), v_fmul32x4(v112, v_shuffle32x4(v111, v111, 2, 0, 5, 7)));
    v115 = v_fadd32x4(v114, v114);
    v116 = v_fadd32x4(v_fmuladd32x4(v115, v_shuffle32x4(v102, v102, 3, 3, 7, 7), v_fadd32x4(v103, v111)), v_fmuladd32x4(v113, v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7), v112)));
    v117 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v116, v_fadd32x4(v_fmuladd32x4(v79, v81, v80), v82)), v60), 0, 0, 1, 2, 7);
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v119) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v120 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    v121 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    if (v121 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
        v122 = 0;
        v123 = u128(0x3f80000000000000, 0x0);
    } else {
        v124 = a3->vt->vf30(a3, v121);
        a3->vt->vf33(a3, (uint32_t)v124, local_218);
        v122 = *(uint128_t *)&local_218[16];
        v123 = *(uint128_t *)local_218;
    }
    if (v120 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v125 = u128(0x3f80000000000000, 0x0);
        v126 = 0;
    } else {
        v127 = VCALL(a2, 30)(a2, v120);
        VCALL(a2, 33)(a2, (uint32_t)v127, local_218);
        v125 = *(uint128_t *)local_218;
        v126 = *(uint128_t *)&local_218[16];
    }
    v128 = v_fsub32x4(v_fmuladd32x4(v60, v119, v116), v122);
    v129 = v_shuffle32x4(v123 ^ u128(0x8000000080000000, 0x8000000080000000), v123, 0, 1, 2, 7);
    v130 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
    v131 = v_fneg32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 7));
    v132 = v_fmuladd32x4(v131, v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7), v130));
    v133 = v_fadd32x4(v132, v132);
    v134 = v_fadd32x4(v_fmuladd32x4(v133, v_shuffle32x4(v123, v123, 3, 3, 7, 7), v128), v_fmuladd32x4(v131, v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7), v130)));
    v135 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
    v136 = v_fneg32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7));
    v137 = v_fmuladd32x4(v136, v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v135, v_shuffle32x4(v134, v134, 2, 0, 5, 7)));
    v138 = v_fadd32x4(v137, v137);
    v139 = sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)));
    v140 = local_21c;
    if (v140 == (uint32_t)v139) {
        v141 = 0;
        v142 = u128(0x3f80000000000000, 0x0);
    } else {
        v143 = v9->vt->vf30(v9, v140);
        v9->vt->vf33(v9, (uint32_t)v143, local_218);
        v141 = *(uint128_t *)&local_218[16];
        v142 = *(uint128_t *)local_218;
    }
    v144 = v_fsub32x4(v39, v141);
    v145 = v_shuffle32x4(v142 ^ u128(0x8000000080000000, 0x8000000080000000), v142, 0, 1, 2, 7);
    local_138 = v_fadd32x4(v_fmuladd32x4(v138, v_shuffle32x4(v125, v125, 3, 3, 7, 7), v_fadd32x4(v126, v134)), v_fmuladd32x4(v136, v_shuffle32x4(v138, v138, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 7), v135)));
    v146 = v_shuffle32x4(v145, v145, 1, 2, 4, 7);
    v147 = v_fneg32x4(v_shuffle32x4(v145, v145, 2, 0, 5, 7));
    v148 = v_fmuladd32x4(v147, v_shuffle32x4(v144, v144, 1, 2, 4, 7), v_fmul32x4(v146, v_shuffle32x4(v144, v144, 2, 0, 5, 7)));
    v149 = v_fadd32x4(v148, v148);
    local_118 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
    local_148 = v_fadd32x4(v_fmuladd32x4(v149, v_shuffle32x4(v142, v142, 3, 3, 7, 7), v144), v_fmuladd32x4(v147, v_shuffle32x4(v149, v149, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v149, v149, 2, 0, 5, 7), v146)));
    local_128 = u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a);
    v150 = sub_1450141d0(((struct class_1465ec0c0 *)(local_1a8)));
    sub_141881e80(a2, (uint32_t)v150, &local_148, ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), ((uint64_t)(&local_118)));
    return;
}

void sub_141881e80(struct s_141881e80_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141881e80_32 *v1;
    uint8_t v2;
    uint32_t v3, v9, v12, v15;
    uint64_t v4, v7, v10, v13, v14, v16, v17, v20;
    struct s_141881e80_36 *v5;
    struct s_144efb860_0 *v6;
    struct s_141881e80_38 *v8;
    struct s_141881e80_40 *v11;
    void *v18, *v19, *v21;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_60[28];

    v1 = (struct s_141881e80_32 *)a1->f0x3b30_64;
    local_130 = a4;
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v1->f0x8_64))) + (int32_t)(a2 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_60))->ctor_2(a1, v2, a2);
    *(ptr_u *)local_60 = (void *)&g_14669b0e0;
    v3 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 56);
    v4 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_60[8] + 0x3b30) + 8))));
    v5 = ((struct class_146696f80 *)(*(ptr_u *)&local_60[8]));
    v6 = ((struct class_146696f80 *)(*(ptr_u *)(v5->f0x3b30_64 + 8)));
    local_134 = *(uint32_u *)(v4 + ((int64_t)*(int32_u *)&local_60[24] << 2) + 60);
    v7 = sub_144f62e80(v6);
    v8 = ((struct class_146696f80 *)(*(ptr_u *)&local_60[8]));
    v9 = *(uint32_u *)(v7 + ((int64_t)*(int32_u *)&local_60[24] << 2) + 68);
    v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v8->f0x3b30_64 + 8))));
    v11 = ((struct class_146696f80 *)(*(ptr_u *)&local_60[8]));
    v12 = *(uint32_u *)(v10 + ((int64_t)*(int32_u *)&local_60[24] << 2) + 76);
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a1->f0x8_64)))) {
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_c8[16] = 0;
    } else {
        v13 = VCALL(a1, 30)(a1, v3);
        VCALL(a1, 33)(a1, (uint32_t)v13, local_c8);
    }
    v14 = sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)));
    v15 = local_134;
    if (v15 == (uint32_t)v14) {
        *(uint64_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_e8[16] = 0;
    } else {
        v16 = VCALL(v5, 30)(v5, v15);
        VCALL(v5, 33)(v5, (uint32_t)v16, local_e8);
    }
    if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_108[8] = 0x3f80000000000000;
        *(uint128_t *)&local_108[16] = 0;
    } else {
        v17 = VCALL(v8, 30)(v8, v9);
        VCALL(v8, 33)(v8, (uint32_t)v17, local_108);
    }
    v18 = (void *)a6;
    v19 = (void *)a5;
    if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
        *(uint64_u *)local_128 = 0;
        *(uint64_u *)&local_128[8] = 0x3f80000000000000;
        *(uint128_t *)&local_128[16] = 0;
    } else {
        v20 = VCALL(v11, 30)(v11, v12);
        VCALL(v11, 33)(v11, (uint32_t)v20, local_128);
    }
    v21 = (void *)local_130;
    local_78 = *(uint128_t *)v18;
    local_88 = *(uint128_t *)v19;
    local_98 = *(uint128_t *)v21;
    local_a8 = *(uint128_t *)a3;
    sub_1418821a0(((struct s_14133ea40_1 *)(local_60)), ((struct s_14007c4d0_32 *)(local_c8)), ((struct s_14007c4d0_32 *)(local_e8)), ((struct s_14007c4d0_32 *)(local_108)), ((uint64_t)(local_128)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), 20, ((uint64_t)(&local_78)));
    sub_144e23490(v5, local_134, local_e8);
    sub_144e23490(v8, v9, local_108);
    sub_144e23490(v11, v12, local_128);
    return;
}

void sub_1418821a0(struct s_1418821a0_0 *a1, struct s_1418821a0_1 *a2, struct s_1418821a0_2 *a3, struct s_1418821a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10)
{
    void *v1, *v26, *v34, *v36, *v46, *v56, *v61, *v212;
    struct s_1418821a0_33 *v2;
    uint64_t v3, v6, v9, v11, v59;
    struct s_1418821a0_32 *v4, *v7;
    struct s_1418821a0_34 *v5;
    uint32_t v8, v179, v196;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29,
        v30, v31, v32, v33, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v57, v58, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191,
        v192, v193, v194, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226,
        v227, v228, v229, v230, v231, v232, v233, v234, v235;
    struct s_14540f230_0 *v178;
    struct s_14540f230_0 *v195;
    uint32_t local_30c;
    uint32_t local_308;
    uint32_t local_304;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[112];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (void *)a6;
    v2 = (struct s_1418821a0_33 *)a5;
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 0x3b30) + 8))));
    v4 = (struct s_1418821a0_32 *)a1->f0x8_64;
    local_304 = *(uint32_u *)(v3 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 60);
    v5 = (struct s_1418821a0_34 *)v4->f0x3b30_64;
    local_2f0 = (uint64_t)v4;
    v6 = sub_144f62e80(((struct class_146696f80 *)(v5->f0x8_64)));
    v7 = (struct s_1418821a0_32 *)a1->f0x8_64;
    v8 = *(uint32_u *)(v6 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 68);
    v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v7->f0x3b30_64 + 8))));
    v10 = *(uint128_t *)a4;
    v11 = (int32_t)a1->f0x18_32;
    local_2f8 = (uint64_t)v7;
    local_308 = v8;
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    local_30c = *(uint32_u *)(v9 + (v11 << 2) + 76);
    v14 = v_fmuladd32x4(v13, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v12, 0x3f800000));
    local_300 = a1->f0x8_64;
    v15 = v_fadd32x4(v14, v14);
    v16 = a4->f0xc_32;
    v17 = v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12)));
    v18 = *(uint128_t *)v1;
    v19 = *(uint128_t *)v2;
    v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v21 = v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7));
    v22 = v_fmuladd32x4(v21, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v20, v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
    v23 = v_fadd32x4(v22, v22);
    v24 = v2->f0xc_32;
    v25 = v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v18), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v20)));
    v26 = ((char *)((void *)v2)) + 16;
    v27 = v_fadd32x4(v25, *(uint128_u *)v26);
    v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
    sub_144e48c60(v7, v8, &local_138);
    v33 = v_fadd32x4(v32, local_138);
    VCALL(a1, 11)(a1, &local_148);
    v34 = (void *)a7;
    v35 = v_fmuladd32x4(v32, u128(0x3f7f069e3f7f069e, 0x3f7f069e3f7f069e), local_148);
    v36 = ((char *)((void *)a3)) + 16;
    v37 = *(uint128_t *)v36;
    local_2e8 = v17;
    local_168 = v17;
    local_178 = v_fsub32x4(*(uint128_t *)v34, v37);
    sub_1416700e0(&local_158, &local_178, &local_168);
    v38 = local_158;
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = v_fcmp_olt32x4(v41, v_fmul32x4(v33, v33));
    v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
    v45 = v_fmul32x4(v33, v44);
    VCALL(a1, 7)(a1, &local_188, v43, v45);
    v46 = (void *)a8;
    v47 = (uint32_t)-(int32_t)((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v38, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v38, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0);
    v48 = v_fadd32x4(v37, v_select32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v33, local_188, v37), v_select32x4(v_fcmp_olt32x4(v_fmul32x4(v35, v35), v41), v_fmul32x4(v35, v44), v_select32x4(v43, v45, v38))));
    v49 = v_fsub32x4(v48, v27);
    local_2d8 = v48;
    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52);
    v55 = *(uint128_t *)v46;
    *(v256_u *)&local_1f8[80] = *(v256_u *)a3;
    *(v256_u *)&local_1f8[48] = *(v256_u *)a4;
    *(v256_u *)&local_1f8[16] = *(v256_u *)v2;
    if ((v_fcmp_uge32x4(v55, v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v56 = (void *)a10;
        v57 = v_fmul32x4(v35, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        local_2b8 = v57;
        local_2c8 = v_fmul32x4(v57, v57);
        v58 = *(uint128_t *)v26;
        v59 = 1;
        for (;;) {
            v60 = v_fsub32x4(v27, *(uint128_u *)v36);
            v61 = ((char *)((void *)a4)) + 16;
            v62 = v_fsub32x4(v27, *(uint128_u *)v61);
            v63 = local_2e8;
            local_208 = v_fsub32x4(v27, v58);
            *(uint128_t *)local_1f8 = v63;
            local_218 = v62;
            local_278 = v60;
            sub_141883060(&local_278, &local_218, &local_208, local_1f8, ((uint64_t)(local_128)));
            v64 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = rsqrtps(v66);
            v68 = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67));
            local_228 = v_select32x4(v_fcmp_olt32x4(local_2c8, v66), v_fmul32x4(v68, local_2b8), v_select32x4(v_fcmp_olt32x4(v66, 0), v_fmul32x4(v68, 0), v49));
            sub_141883030(&local_238, ((struct s_1403a70e0_0 *)(local_128)), &local_228);
            v69 = local_238;
            v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = rsqrtps(v72);
            if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            v74 = v_fmul32x4(v69, *(uint128_u *)v56);
            local_288 = v54;
            v75 = *(uint128_t *)a3;
            v76 = (uint128_t)as_u32(as_f32((uint32_t)v74) * 0.5f);
            v77 = (uint128_t)as_u32(as_f32((uint32_t)v74) * 0.31830987f);
            v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
            v79 = v_fadd32x4(v78, (v78 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
            v80 = v_ftosi_rtz32x4(v79);
            v81 = v_sitof32x4(v80);
            v82 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v81, v_fmuladd32x4(v81, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v76, v76, 0, 0, 0, 0)));
            local_2a8 = u128(0x100000001, 0x100000001);
            v83 = v_fmul32x4(v82, v82);
            v84 = v_fmuladd32x4(v_fmul32x4(v83, v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v82);
            v85 = v80 & u128(0x100000001, 0x100000001);
            v86 = local_2e8;
            v87 = v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v88 = v_select32x4(v_sub32x4(0, v85), v84, v87);
            v89 = v_select32x4(v_eq32x4(v85, 0), v84, v87);
            v90 = v_select32x4(v_eq32x4(v_sub32x4(v80, v_eq32x4(v79, v79)) & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000));
            v91 = v_fmul32x4(v_select32x4(v_eq32x4(v80 & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000)), v86);
            v92 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
            v93 = v_shuffle32x4(v92, v75, 0, 5, 2, 7);
            v94 = (uint32_t)v91;
            v95 = v_shuffle32x4(v92, v75, 4, 1, 2, 7);
            v96 = (uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
            v98 = v_fadd32x4(v97, v_shuffle32x4(v74, v74, 2, 2, 6, 6));
            v99 = v_fmuladd32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v95, v95, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_shuffle64x2(v75, v92, 1, 2), v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v93, v93, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v90, v90, 3, 3, 7, 7), v75))));
            v100 = *(uint128_t *)a4;
            v101 = (uint128_t)as_u32(as_f32((uint32_t)v97) * 0.31830987f);
            v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
            v103 = (uint128_t)as_u32(as_f32((uint32_t)v97) * 0.5f);
            v104 = v_fmul32x4(v99, v99);
            local_298 = v99;
            v105 = v_ftosi_rtz32x4(v_fadd32x4(v102, (v102 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v106 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v107 = v_sitof32x4(v105);
            v108 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v109 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v107, v_fmuladd32x4(v107, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v103, v103, 0, 0, 0, 0)));
            v110 = v_fmul32x4(v109, v109);
            v111 = v_fmuladd32x4(v110, v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v112 = local_2a8;
            v113 = v_fmuladd32x4(v_fmul32x4(v110, v109), v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v109);
            v114 = v105 & v112;
            v115 = v_select32x4(v_eq32x4(v114, 0), v113, v111);
            v116 = v_select32x4(v_sub32x4(0, v114), v113, v111);
            v117 = v_select32x4(v_eq32x4(v_sub32x4(v105, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v116, v116 ^ u128(0x8000000080000000, 0x8000000080000000));
            v118 = v_fmul32x4(v_select32x4(v_eq32x4(v105 & u128(0x200000002, 0x200000002), 0), v115, v115 ^ u128(0x8000000080000000, 0x8000000080000000)), v86);
            v119 = v100 ^ u128(0x8000000080000000, 0x8000000080000000);
            v120 = v_shuffle32x4(v119, v100, 0, 5, 2, 7);
            v121 = (uint32_t)v118;
            v122 = v_shuffle32x4(v119, v100, 4, 1, 2, 7);
            v123 = v_fmul32x4(v98, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v124 = rsqrtps(v108);
            v125 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124);
            v126 = v_fmuladd32x4(v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_shuffle32x4(v122, v122, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_shuffle64x2(v100, v119, 1, 2), v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_shuffle32x4(v120, v120, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v117, v117, 3, 3, 7, 7), v100))));
            v127 = v_ftosi_rtz32x4(v_fadd32x4(v123, (v123 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v128 = v_sitof32x4(v127);
            v129 = v127 & v112;
            v130 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v128, v_fmuladd32x4(v128, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v98, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v131 = v_fmul32x4(v130, v130);
            v132 = v_fmuladd32x4(v_fmul32x4(v131, v130), v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v130);
            v133 = v_fmul32x4(v126, v126);
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v136 = v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v137 = v_select32x4(v_eq32x4(v129, 0), v132, v136);
            v138 = v_select32x4(v_sub32x4(0, v129), v132, v136);
            v139 = *(uint128_t *)v2;
            v140 = local_298;
            v141 = v139 ^ u128(0x8000000080000000, 0x8000000080000000);
            v142 = v_select32x4(v_eq32x4(v_sub32x4(v127, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v138, v138 ^ u128(0x8000000080000000, 0x8000000080000000));
            v143 = v_fmul32x4(v86, v_select32x4(v_eq32x4(v127 & u128(0x200000002, 0x200000002), 0), v137, v137 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v144 = v_shuffle32x4(v141, v139, 0, 5, 2, 7);
            v145 = (uint32_t)v143;
            v146 = rsqrtps(v135);
            v147 = v_fmul32x4(v140, v125);
            v148 = v_fmuladd32x4(v_fneg32x4(v140), v125, u128(0x8000000080000000, 0x8000000080000000));
            v149 = a2->f0xc_32;
            v150 = v_shuffle32x4(v141, v139, 4, 1, 2, 7);
            v151 = v_shuffle32x4(v148, v147, 0, 5, 2, 7);
            v152 = v_shuffle32x4(v148, v147, 4, 1, 2, 7);
            v153 = v_fmuladd32x4(v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_shuffle32x4(v150, v150, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_shuffle64x2(v139, v141, 1, 2), v_fmuladd32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_shuffle32x4(v144, v144, 3, 2, 5, 4), v_fmul32x4(v139, v_shuffle32x4(v142, v142, 3, 3, 7, 7)))));
            v154 = a2->f0x0_32;
            v155 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146);
            v156 = a2->f0x4_32;
            v157 = v_fmul32x4(v126, v155);
            v158 = v_fmuladd32x4(v_fneg32x4(v126), v155, u128(0x8000000080000000, 0x8000000080000000));
            v159 = (uint32_t)v147;
            v160 = v_fmul32x4(v153, v153);
            v161 = a2->f0x8_32;
            v162 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            v163 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0)), v_shuffle32x4(v152, v152, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_shuffle64x2(v147, v148, 1, 2), v_fmuladd32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_shuffle32x4(v151, v151, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v147))))));
            v164 = v_shuffle32x4(v158, v157, 0, 5, 2, 7);
            v165 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
            v166 = v_shuffle32x4(v158, v157, 4, 1, 2, 7);
            v167 = rsqrtps(v165);
            v168 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6)), v_shuffle32x4(v166, v166, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_shuffle64x2(v157, v158, 1, 2), v_fmuladd32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_shuffle32x4(v164, v164, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v157, v_shuffle32x4(v147, v147, 3, 3, 7, 7)))))));
            v169 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v167, v167), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167);
            v170 = v_fmul32x4(v153, v169);
            v171 = v_fmuladd32x4(v_fneg32x4(v153), v169, u128(0x8000000080000000, 0x8000000080000000));
            v172 = (uint32_t)v157;
            v173 = v_shuffle32x4(v171, v170, 0, 5, 2, 7);
            v174 = v_shuffle32x4(v171, v170, 4, 1, 2, 7);
            v175 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v157, v157, 2, 2, 6, 6)), v_shuffle32x4(v174, v174, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v157, v157, 1, 1, 5, 5), v_shuffle64x2(v170, v171, 1, 2), v_fmuladd32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v_shuffle32x4(v173, v173, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v170, v_shuffle32x4(v157, v157, 3, 3, 7, 7)))))));
            sub_14540f230(((struct class_146696f80 *)(local_2f0)), local_304, &local_248);
            v176 = local_248;
            v177 = *(uint128_t *)a2;
            v178 = (struct s_14540f230_0 *)local_2f8;
            v179 = local_308;
            v180 = v_shuffle32x4(v177, v177, 1, 2, 4, 7);
            v181 = v_fneg32x4(v_shuffle32x4(v177, v177, 2, 0, 5, 7));
            v182 = v_fmuladd32x4(v181, v_shuffle32x4(v176, v176, 1, 2, 4, 7), v_fmul32x4(v180, v_shuffle32x4(v176, v176, 2, 0, 5, 7)));
            v183 = v_fadd32x4(v182, v182);
            v184 = a2->f0x4_32;
            v185 = a2->f0xc_32;
            v186 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
            v187 = a2->f0x8_32;
            v188 = a2->f0x0_32;
            v189 = v_fadd32x4(v_fmuladd32x4(v186, v183, v_fadd32x4(v176, *(uint128_u *)(((char *)((void *)a2)) + 16))), v_fmuladd32x4(v181, v_shuffle32x4(v183, v183, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v183, v183, 2, 0, 5, 7), v180)));
            v190 = v163 ^ u128(0x8000000080000000, 0x8000000080000000);
            v191 = v_shuffle32x4(v190, v163, 0, 5, 2, 7);
            v192 = v_shuffle32x4(v190, v163, 4, 1, 2, 7);
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_shuffle32x4(v192, v192, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_shuffle64x2(v163, v190, 1, 2), v_fmuladd32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_shuffle32x4(v191, v191, 3, 2, 5, 4), v_fmul32x4(v163, v186))));
            *(uint128_t *)v36 = v189;
            sub_14540f230(v178, v179, &local_258);
            v193 = local_258;
            v194 = *(uint128_t *)a3;
            v195 = (struct s_14540f230_0 *)local_300;
            v196 = local_30c;
            v197 = v_shuffle32x4(v194, v194, 1, 2, 4, 7);
            v198 = v_fneg32x4(v_shuffle32x4(v194, v194, 2, 0, 5, 7));
            v199 = v_fmuladd32x4(v198, v_shuffle32x4(v193, v193, 1, 2, 4, 7), v_fmul32x4(v197, v_shuffle32x4(v193, v193, 2, 0, 5, 7)));
            v200 = v_fadd32x4(v199, v199);
            v201 = a3->f0x4_32;
            v202 = a3->f0xc_32;
            v203 = v_shuffle32x4(v202, v202, 0, 0, 0, 0);
            v204 = a3->f0x8_32;
            v205 = a3->f0x0_32;
            v206 = v_fadd32x4(v_fmuladd32x4(v203, v200, v_fadd32x4(v193, *(uint128_u *)v36)), v_fmuladd32x4(v198, v_shuffle32x4(v200, v200, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v200, v200, 2, 0, 5, 7), v197)));
            v207 = v168 ^ u128(0x8000000080000000, 0x8000000080000000);
            v208 = v_shuffle32x4(v207, v168, 0, 5, 2, 7);
            v209 = v_shuffle32x4(v207, v168, 4, 1, 2, 7);
            v54 = local_288;
            *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v_shuffle32x4(v209, v209, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_shuffle64x2(v168, v207, 1, 2), v_fmuladd32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_shuffle32x4(v208, v208, 3, 2, 5, 4), v_fmul32x4(v168, v203))));
            *(uint128_t *)v61 = v206;
            sub_14540f230(v195, v196, &local_268);
            v210 = local_268;
            v211 = *(uint128_t *)a4;
            v212 = (void *)a6;
            v213 = v_shuffle32x4(v211, v211, 1, 2, 4, 7);
            v214 = v_fneg32x4(v_shuffle32x4(v211, v211, 2, 0, 5, 7));
            v215 = v_fmuladd32x4(v214, v_shuffle32x4(v210, v210, 1, 2, 4, 7), v_fmul32x4(v213, v_shuffle32x4(v210, v210, 2, 0, 5, 7)));
            v216 = v_fadd32x4(v215, v215);
            v217 = a4->f0x4_32;
            v218 = a4->f0xc_32;
            v219 = v_shuffle32x4(v218, v218, 0, 0, 0, 0);
            v220 = a4->f0x8_32;
            v221 = a4->f0x0_32;
            v58 = v_fadd32x4(v_fmuladd32x4(v219, v216, v_fadd32x4(v210, *(uint128_u *)v61)), v_fmuladd32x4(v214, v_shuffle32x4(v216, v216, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v216, v216, 2, 0, 5, 7), v213)));
            v222 = v175 ^ u128(0x8000000080000000, 0x8000000080000000);
            v223 = v_shuffle32x4(v222, v175, 0, 5, 2, 7);
            v224 = v_shuffle32x4(v222, v175, 4, 1, 2, 7);
            v225 = v_fmuladd32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), v_shuffle32x4(v224, v224, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_shuffle64x2(v175, v222, 1, 2), v_fmuladd32x4(v_shuffle32x4(v221, v221, 0, 0, 0, 0), v_shuffle32x4(v223, v223, 3, 2, 5, 4), v_fmul32x4(v175, v219))));
            *(uint128_t *)v2 = v225;
            *(uint128_t *)v26 = v58;
            v226 = v_shuffle32x4(v225, v225, 1, 2, 4, 7);
            v227 = *(uint128_t *)v212;
            v228 = v_fneg32x4(v_shuffle32x4(v225, v225, 2, 0, 5, 7));
            v229 = v_fmuladd32x4(v228, v_shuffle32x4(v227, v227, 1, 2, 4, 7), v_fmul32x4(v226, v_shuffle32x4(v227, v227, 2, 0, 5, 7)));
            v230 = v_fadd32x4(v229, v229);
            v27 = v_fadd32x4(v_fmuladd32x4(v230, v_shuffle32x4(v225, v225, 3, 3, 7, 7), v_fadd32x4(v58, v227)), v_fmuladd32x4(v228, v_shuffle32x4(v230, v230, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v230, v230, 2, 0, 5, 7), v226)));
            v49 = v_fsub32x4(local_2d8, v27);
            v231 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
            v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
            v234 = rsqrtps(v233);
            v235 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v233) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v234, v234), v233), u128(0x3f0000003f000000, 0x3f0000003f000000)), v234, v234), v233);
            if ((v_fcmp_uge32x4(v235, v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(v256_u *)&local_1f8[80] = *(v256_u *)a3;
                *(v256_u *)&local_1f8[48] = *(v256_u *)a4;
                *(v256_u *)&local_1f8[16] = *(v256_u *)v2;
                v54 = v235;
            }
            if ((v_fcmp_uge32x4(*(uint128_t *)v46, v235) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
            if ((uint32_t)v59 < a9) {
                v59 = (uint32_t)(v59 + 1);
            } else {
                break;
            }
        }
    }
    *(v256_u *)a3 = *(v256_u *)&local_1f8[80];
    *(v256_u *)a4 = *(v256_u *)&local_1f8[48];
    *(v256_u *)v2 = *(v256_u *)&local_1f8[16];
    return;
}

void sub_141883030(void *a1, struct s_1418830f0_0 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_1418830f0(a2, &local_18, a1);
    return;
}

void sub_141883060(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a4;
    *(uint128_t *)v1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a4;
    *(uint128_t *)(((char *)(v1)) + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)a4;
    *(uint128_t *)(((char *)(v1)) + 32) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    return;
}

void sub_1418830f0(struct s_1418830f0_0 *a1, void *a2, void *a3)
{
    float v1, v3, v5, v7, v11, v12, v14, v15, v18, v19, v21, v22, v24, v25, v27, v28, v30, v31, v33, v34,
        v40, v41, v42, v43, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v67, v68, v85, v105, v106, v109, v110, v112, v115, v120;
    bool v2, v13, v17, v20, v23, v26, v29, v32, v35;
    uint64_t v4, v6, v8, v84, v94, v96, v103, v104, v107, v108;
    uint128_t v9, v10, v16, v38, v39, v44, v46, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v86, v87, v88, v89, v90, v93, v97, v99, v101, v102, v111, v114, v116, v118, v119,
        v121, v122, v123, v124, v125, v126, v127;
    uint32_t v36, v37, v69, v91, v92, v95;
    int32_t v66, v98, v100;
    void *v113, *v117;
    uint8_t local_148[160];

    v1 = a1->f0x0_f32;
    v2 = !f32_lessgreater(0.0f, v1);
    if (v2) {
        v3 = 0.0f;
    } else {
        v3 = as_f32(as_u32(v1) & 0x7fffffff);
    }
    v4 = a1->f0x4_64;
    v5 = a1->f0x10_f32;
    v6 = a1->f0x14_64;
    v7 = a1->f0x20_f32;
    v8 = a1->f0x24_64;
    v9 = v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3);
    v10 = v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 1, 1, 3, 3);
    v11 = as_f32((uint32_t)v4 & 0x7fffffff);
    v12 = f32_max_x86(v11, v3);
    v13 = v11 > v3;
    v14 = as_f32((uint32_t)v9 & 0x7fffffff);
    v15 = f32_max_x86(v14, v12);
    v16 = v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 1, 1, 3, 3);
    v17 = v14 > v12;
    v18 = as_f32(as_u32(v5) & 0x7fffffff);
    v19 = f32_max_x86(v18, v15);
    v20 = v18 > v15;
    v21 = as_f32((uint32_t)v6 & 0x7fffffff);
    v22 = f32_max_x86(v21, v19);
    v23 = v21 > v19;
    v24 = as_f32((uint32_t)v10 & 0x7fffffff);
    v25 = f32_max_x86(v24, v22);
    v26 = v24 > v22;
    v27 = as_f32(as_u32(v7) & 0x7fffffff);
    v28 = f32_max_x86(v27, v25);
    v29 = v27 > v25;
    v30 = as_f32((uint32_t)v8 & 0x7fffffff);
    v31 = f32_max_x86(v30, v28);
    v32 = v30 > v28;
    v33 = as_f32((uint32_t)v16 & 0x7fffffff);
    v34 = f32_max_x86(v33, v31);
    v35 = v33 > v31;
    v36 = v35 ? 2 : (v32 ? 1 : (v29 ? 0 : (v26 ? 2 : (v23 ? 1 : (v20 ? 0 : (v17 ? 2 : (v13 ? 1 : (int32_t)-(int32_t)v2)))))));
    v37 = v35 ? 2 : (v32 ? 2 : (v29 ? 2 : (v26 ? 1 : ((v23 | v20) != 0 ? 1 : (v17 ? 0 : (v13 ? 0 : (int32_t)-(int32_t)v2))))));
    if (1e-8f > v34) {
        v38 = 0;
        *(uint128_t *)a3 = v38;
        return;
    }
    if (v37 == -1 || v36 == -1) {
        v38 = 0;
        *(uint128_t *)a3 = v38;
        return;
    }
    v39 = v_shuffle32x4(v9, (uint128_t)as_u32(v1), 0, 4, 2, 3);
    *(uint32_u *)&local_148[8] = 0xffffffff;
    *(uint64_u *)local_148 = 0xffffffffffffffff;
    v40 = f32_fma(as_f32((uint32_t)v6), as_f32((uint32_t)v16), -(as_f32((uint32_t)v10) * as_f32((uint32_t)v8)));
    v41 = f32_fma(v7, as_f32((uint32_t)v10), -(v5 * as_f32((uint32_t)v16)));
    v42 = f32_fma(v5, as_f32((uint32_t)v8), -(v7 * as_f32((uint32_t)v6)));
    v43 = f32_fma(v1, as_f32((uint32_t)v6), -(v5 * as_f32((uint32_t)v4)));
    v44 = v_fmuladd32x4(v39, (uint128_t)v8, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v16, (uint128_t)as_u32(v7), 0, 4, 2, 3), (uint128_t)v4)));
    *(uint128_t *)&local_148[32] = 0;
    *(float_u *)&local_148[80] = v40;
    *(float_u *)&local_148[84] = v41;
    *(float_u *)&local_148[88] = v42;
    v45 = f32_fma(as_f32((uint32_t)v4), v7, -(as_f32((uint32_t)v8) * v1));
    v46 = v_fmuladd32x4((uint128_t)v4, v_shuffle32x4(v10, (uint128_t)as_u32(v5), 0, 4, 2, 3), v_fneg32x4(v_fmul32x4(v39, (uint128_t)v6)));
    *(uint64_u *)&local_148[96] = v44;
    *(float_u *)&local_148[104] = v45;
    *(uint64_u *)&local_148[112] = v46;
    *(float_u *)&local_148[120] = v43;
    if (!f32_lessgreater(v40, 0.0f)) {
        v47 = 0.0f;
    } else {
        *(uint32_u *)local_148 = 0;
        v47 = as_f32(as_u32(v40) & 0x7fffffff);
    }
    v48 = as_f32(as_u32(v41) & 0x7fffffff);
    v49 = f32_max_x86(v48, v47);
    v50 = as_f32(as_u32(v42) & 0x7fffffff);
    v51 = f32_max_x86(v50, v49);
    if (v48 > v47 || v50 > v49) {
        *(uint32_u *)local_148 = (uint32_t)(v50 > v49) + 1;
    }
    *(float_u *)&local_148[32] = v51;
    if (!f32_lessgreater(as_f32((uint32_t)v44), 0.0f)) {
        v52 = 0.0f;
    } else {
        *(uint32_u *)&local_148[4] = 0;
        v52 = as_f32((uint32_t)v44 & 0x7fffffff);
    }
    v53 = f32_max_x86(v51, 0.0f);
    v54 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3) & 0x7fffffff);
    v55 = f32_max_x86(v54, v52);
    v56 = as_f32(as_u32(v45) & 0x7fffffff);
    v57 = f32_max_x86(v56, v55);
    if (v54 > v52 || v56 > v55) {
        *(uint32_u *)&local_148[4] = (uint32_t)(v56 > v55) + 1;
    }
    *(float_u *)&local_148[36] = v57;
    if (!f32_lessgreater(as_f32((uint32_t)v46), 0.0f)) {
        v58 = 0.0f;
    } else {
        *(uint32_u *)&local_148[8] = 0;
        v58 = as_f32((uint32_t)v46 & 0x7fffffff);
    }
    v59 = f32_max_x86(v57, v53);
    v60 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 3, 3) & 0x7fffffff);
    v61 = f32_max_x86(v60, v58);
    v62 = as_f32(as_u32(v43) & 0x7fffffff);
    v63 = f32_max_x86(v62, v61);
    if (v60 > v58 || v62 > v61) {
        *(uint32_u *)&local_148[8] = (uint32_t)(v62 > v61) + 1;
    }
    v64 = v34 * 0.0006f;
    *(float_u *)&local_148[40] = v63;
    v65 = f32_max_x86(v63, v59);
    v66 = v63 > v59 ? 2 : (v57 > v53 ? 1 : (int32_t)-(int32_t)!(v51 > 0.0f));
    v67 = f32_fma(v1, v40, f32_fma(as_f32((uint32_t)v4), v41, as_f32((uint32_t)v9) * v42));
    v68 = v64 * v64;
    if (as_f32(as_u32(v67) & 0x7fffffff) > f32_max_x86(v68 * v64, v65 * v64)) {
        if (*(float_u *)(local_148 + ((uint64_t)(uint32_t)(v37 + (uint64_t)(v37 < 2) * 3 - 2) << 2) + 32) > v68 && (v69 = v37 + 2, *(float_u *)(local_148 + ((uint64_t)(v69 < 3 ? v69 : v37 - 1) << 2) + 32) > v68)) {
            v70 = *(uint128_t *)a2;
            v71 = v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0);
            v72 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)&local_148[80]), 0, 0, 1, 2, 7);
            v73 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)&local_148[96]), 0, 0, 1, 2, 7);
            v74 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)&local_148[112]), 0, 0, 1, 2, 7);
            v75 = rcpps(v71);
            v76 = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v72, v73, 0, 2, 4, 6), v_shuffle32x4(v72, v73, 1, 3, 5, 7));
            v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7)));
            *(uint128_t *)a3 = v38;
            return;
        }
    }
    if (!(v65 > v68)) {
        v78 = *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)v37 << 4));
        v79 = v_shuffle32x4(v_fmul32x4(v78, *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v80 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v83 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))));
        *(uint128_t *)&local_148[64] = v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v78);
        v84 = (uint64_t)local_148 + ((uint64_t)v36 << 2);
        v85 = *(float_u *)(v84 + 64);
        *(uint128_t *)&local_148[48] = *(uint128_t *)&a1->f0x20_32;
        *(uint128_t *)&local_148[16] = *(uint128_t *)&a1->f0x10_32;
        *(uint128_t *)&local_148[144] = *(uint128_t *)a1;
        v86 = *(uint32_u *)(v84 + 144);
        v87 = v_shuffle32x4(v_shuffle32x4(v86, (uint128_t)*(uint32_u *)(v84 + 16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v84 + 48), 0, 1, 4, 3);
        v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = (uint128_t)as_u32(v85 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))));
        v38 = v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v87, v86, 0, 1, 2, 4));
        *(uint128_t *)a3 = v38;
        return;
    }
    v91 = v66 + 1;
    v92 = *(uint32_u *)(local_148 + ((int64_t)v66 << 2));
    v93 = *(uint128_t *)(local_148 + ((uint64_t)(uint32_t)v66 << 4) + 80);
    v94 = v91 < 3 ? v91 : (uint32_t)(v66 - 2);
    v95 = v66 + 2;
    v96 = v95 < 3 ? v95 : (uint32_t)(v66 - 1);
    *(uint128_t *)&local_148[64] = *(uint128_t *)(((char *)((void *)a1)) + (v94 << 4));
    *(uint128_t *)&local_148[48] = *(uint128_t *)(((char *)((void *)a1)) + (v96 << 4));
    *(uint128_t *)&local_148[16] = *(uint128_t *)a2;
    v97 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
    v98 = v92 + 1;
    v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v100 = v92 + 2;
    v101 = v_shuffle32x4(v_fmul32x4(v93, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = (uint64_t)(uint32_t)(v92 + (uint64_t)((mulhi_s32((uint32_t)v98, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v98 * 1431655766) >> 63)) * 0xfffffffd) + 1) << 2;
    v104 = (uint64_t)local_148 + v103;
    v105 = *(float_u *)(v104 + 48);
    v106 = *(float_u *)(v104 + 64);
    v107 = (uint64_t)(uint32_t)(v92 + (uint64_t)((mulhi_s32((uint32_t)v100, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v100 * 1431655766) >> 63)) * 0xfffffffd) + 2) << 2;
    v108 = (uint64_t)local_148 + v107;
    v109 = *(float_u *)(v108 + 64);
    v110 = *(float_u *)(v108 + 48);
    v111 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))));
    v112 = -1.0f / f32_fma(-v110, v106, v105 * v109);
    *(uint128_t *)&local_148[16] = v_fmuladd32x4(v_fneg32x4(v93), v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)&local_148[16]);
    v113 = ((char *)((void *)a1)) + v103;
    v114 = *(uint32_u *)v113;
    v115 = *(float_u *)(v108 + 16);
    v116 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v114, (uint128_t)*(uint32_u *)(((char *)(v113)) + 16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v113)) + 32), 0, 1, 4, 3), v114, 0, 1, 2, 4);
    v117 = ((char *)((void *)a1)) + v107;
    v118 = *(uint32_u *)v117;
    v119 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v118, (uint128_t)*(uint32_u *)(((char *)(v117)) + 16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v117)) + 32), 0, 1, 4, 3), v118, 0, 1, 2, 4);
    v120 = *(float_u *)(v104 + 16);
    *(uint32_u *)(((char *)(a3)) + ((uint64_t)(uint32_t)v66 << 2)) = 0;
    *(float_u *)(((char *)(a3)) + (v94 << 2)) = v112 * f32_fma(v120, v110, -(v105 * v115));
    *(float_u *)(((char *)(a3)) + (v96 << 2)) = v112 * f32_fma(v106, v115, -(v109 * v120));
    v121 = *(uint128_t *)a3;
    v122 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7)), v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7), v_shuffle32x4(v116, v116, 1, 2, 4, 7)));
    v123 = v_shuffle32x4(v_fmul32x4(v121, v122), 0, 0, 1, 2, 7);
    v124 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
    v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v127 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))));
    v38 = v_fmuladd32x4(v_fneg32x4(v122), v_shuffle32x4(v127, v127, 0, 0, 0, 0), v121);
    *(uint128_t *)a3 = v38;
    return;
}

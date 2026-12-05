#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f31e70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14039dc10.h"
#include "unsorted/140a58480.h"
#include "unsorted/140a585f0.h"
#include "unsorted/1412ec740.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/141623b10.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b740.h"

void sub_145f31e70(struct s_145f31e70_0 *a1, struct class_1466998a0 *a2)
{
    void *v1, *v2;
    struct s_145f31e70_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v10, v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84;
    uint8_t v9, v15;
    uint32_t v14, v17;
    uint64_t v16;
    struct class_146696f80 *v18;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[64];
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
    uint8_t local_128[12];
    uint8_t local_118[64];
    uint8_t local_d8[28];

    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        return;
    }
    v1 = (void *)a1->f0xf40_64;
    v2 = ((char *)(v1)) + 560;
    sub_141623d30(((struct s_140a4a700_0 *)(local_d8)));
    v3 = (struct s_145f31e70_33 *)sub_1412eed20(((struct s_140a584c0_0 *)(v2)), 0);
    sub_140a58480(((struct s_140a58480_0 *)(v2)), local_218, f32_fma(v3->f0xa4_f32, v3->f0x140_f32, v3->f0x160_f32), ((struct s_140a4a700_0 *)(local_d8)));
    v4 = *(uint32_u *)&local_d8[24];
    v5 = *(uint128_t *)(((char *)(v1)) + 1040);
    v6 = v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)local_d8, 4, 5, 2, 3);
    local_228 = v5;
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v_fadd32x4(v6, v5), local_228, 0, 1, 2, 7);
    v9 = a1->f0x60_8;
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v11 = v_fround_rtz32x4(v_fmul32x4(v10, v8));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    if (v9 < 2) {
        v14 = v9 == 0;
    } else {
        v14 = a1->f0x1060_32;
    }
    v15 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - v14) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_218))->ctor_2(a2, v15, 1 - v14);
    *(ptr_u *)local_218 = (void *)&g_14669b0e0;
    v16 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_218[8] + 0x3b30) + 8))));
    v17 = *(uint32_u *)(v16 + ((int64_t)*(int32_u *)&local_218[24] << 2) + 76);
    v18 = ((struct class_146696f80 *)(*(ptr_u *)&local_218[8]));
    *(ptr_u *)local_128 = v18;
    *(uint32_u *)&local_128[8] = v17;
    sub_1451e9330(v18, v17, ((struct s_14031f560_33 *)(local_118)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_118)), *(uint64_u *)&local_118[8], ((struct s_14029a420_1 *)(local_218)));
    v19 = *(uint128_t *)local_218;
    v20 = *(uint128_t *)&local_218[16];
    v21 = *(uint128_t *)&local_218[32];
    v22 = v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 6), v_shuffle32x4(v22, v22, 1, 2, 4, 5));
    v24 = v_fadd32x4(v23, v_shuffle32x4(v22, v22, 0, 1, 6, 4));
    v25 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v22, v23), v24, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = rsqrtps(v25);
    v27 = v_shuffle32x4(v_shuffle32x4(v20, v21, 4, 5, 2, 3), v19, 2, 0, 5, 4);
    v28 = v_shuffle32x4(v_shuffle32x4(v19, v20, 4, 5, 2, 3), v21, 0, 5, 2, 3);
    v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 4);
    v30 = v_fadd32x4(v27, v29);
    v31 = v_fsub32x4(v27, v29);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v33 = *(uint32_u *)&local_218[40];
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v_shuffle32x4(v30, v31, 4, 1, 2, 3);
    v36 = v_shuffle32x4(v30, v31, 0, 5, 2, 3);
    v37 = (uint32_t)v32;
    v38 = *(uint32_u *)local_218;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = *(uint32_u *)&local_218[20];
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    local_198 = *(uint128_t *)&local_218[48];
    v42 = (uint32_t)v_fcmp_olt32x4(0, v24);
    local_188 = v_select32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_shuffle32x4(v31, v25, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v41, v34) & v_fcmp_olt32x4(v39, v34), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v30, v31, 1, 0, 6, 6), v25, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v41), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v36, v36, 1, 2), v25, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 2, 5, 4), v25, 4, 1, 2, 3), v_shuffle32x4(v37, v37, 0, 0, 0, 0)))));
    sub_141571fd0(((struct s_140a584c0_0 *)(v2)), &local_138, 0, &local_188, ((uint64_t)(&local_198)));
    v43 = local_138;
    local_158 = 0;
    a2->vt->vf17(a2, local_218);
    v44 = *(uint128_t *)&local_218[48];
    local_238 = v_sub16x8(v43, v44);
    v45 = v_shuffle32x4(v_fsub32x4(v43, v44), local_238, 0, 1, 2, 7);
    v46 = *(uint128_t *)&local_218[16];
    v47 = *(uint128_t *)&local_218[32];
    v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v49 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v48, v48, 1, 3), v45);
    v50 = *(uint128_t *)local_218;
    v51 = v_shuffle32x4(v46, 0, 0, 4, 1, 5);
    v52 = v_fadd32x4(v_shuffle32x4(v46, v_shuffle32x4(v47, v46, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v53 = v_shuffle32x4(v50, v47, 0, 4, 1, 5);
    v54 = (uint32_t)v49;
    v55 = rcpps(v52);
    local_168 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v50, v47, 2, 6, 3, 7), v_shuffle32x4(v46, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v53, v51, 2, 6, 3, 7), v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v53, v51, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v55, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55)));
    sub_1415715b0(((struct s_141571630_0 *)(local_128)), &local_148, &local_168, &local_158);
    v56 = local_148;
    a2->vt->vf17(a2, local_218);
    v57 = *(uint128_t *)&local_218[16];
    v58 = v_fmul32x4(v56, v_fadd32x4(v_shuffle32x4(v57, v_shuffle32x4(v57, *(uint128_u *)&local_218[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    a2->vt->vf17(a2, local_118);
    v59 = *(uint128_t *)&local_118[48];
    v60 = (uint32_t)v58;
    v61 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), *(uint128_u *)&local_118[16], v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)local_118, v59)));
    v62 = v_shuffle32x4(v61, v59, 0, 1, 2, 7);
    v63 = v_fround_rtz32x4(v_fmul32x4(v10, v62));
    v64 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
    v65 = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v59), 0, 1, 2, 7);
    a2->vt->vf59(a2, local_118, v63, v59);
    local_248 = v_sub16x8(v65, v13);
    v66 = v_shuffle32x4(v_fsub32x4(v65, v13), local_248, 0, 1, 2, 7);
    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v68 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v67, v67, 1, 3), v66);
    a2->vt->vf17(a2, local_218);
    v69 = *(uint128_t *)&local_218[16];
    v70 = *(uint128_t *)local_218;
    v71 = *(uint128_t *)&local_218[32];
    v72 = v_shuffle32x4(v70, v71, 0, 4, 1, 5);
    v73 = v_shuffle32x4(v69, 0, 0, 4, 1, 5);
    v74 = (uint32_t)v68;
    v75 = *(uint128_t *)&local_118[16];
    v76 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v70, v71, 2, 6, 3, 7), v_shuffle32x4(v69, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v72, v73, 2, 6, 3, 7), v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v73, 0, 4, 1, 5), v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
    v77 = *(uint128_t *)local_118;
    v78 = *(uint128_t *)&local_118[32];
    v79 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
    v80 = v_shuffle32x4(v77, v78, 0, 4, 1, 5);
    v81 = (uint32_t)v76;
    v82 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v77, v78, 2, 6, 3, 7), v_shuffle32x4(v75, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v80, v79, 2, 6, 3, 7), v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v80, v79, 0, 4, 1, 5))));
    v83 = v_shuffle32x4(v82, v82, 2, 2, 6, 6);
    if ((v_fcmp_uge32x4(v83, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_1b8 = 0;
        local_1a8 = v82;
        local_1d8 = 0;
        v84 = rcpps(u128(0x3f787b6a3f787b6a, 0x3f787b6a3f787b6a));
        local_1c8 = v_fmul32x4(v_fmul32x4(u128(0x3e8529413e852941, 0x3e8529413e852941), v_fmuladd32x4(v_fmuladd32x4(v84, u128(0x3f787b6a3f787b6a, 0x3f787b6a3f787b6a), u128(0xbf800000bf800000, 0xbf800000bf800000)), v84, v_fneg32x4(v84))), v83);
        sub_140a59550(&local_178, &local_1a8, &local_1b8, &local_1c8, ((uint64_t)(&local_1d8)));
        v82 = v_shuffle32x4(v83, local_178, 4, 5, 2, 3);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 3504) = v82;
    return;
}

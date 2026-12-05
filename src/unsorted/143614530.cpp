#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143614530.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14017c310.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1404b52b0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/140be5180.h"
#include "unsorted/140d7c210.h"
#include "unsorted/1410a5110.h"
#include "unsorted/142b674c0.h"
#include "unsorted/143614360.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450bc930.h"

int8_t class_1464760c0::vf5()
{
    struct s_143614530_32 *v1;
    struct s_143614530_33 *v2;
    struct s_143614530_34 *v3;
    uint64_t v4, v78, v85;
    struct s_14017c310_0 *v5;
    struct s_143614530_35 *v6;
    struct s_143614530_36 *v7;
    void *v8, *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v80, v81, v84;
    float v33, v34, v42, v82;
    struct s_140d7c660_0 *v76;
    uint8_t v77;
    uint32_t v79;
    struct s_143614530_37 *v83;
    uint8_t local_189;
    uint8_t local_188[24];
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_143614530_32 *)this->f0x10_64;
    v2 = (struct s_143614530_33 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_143614530_34 *)v1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144e6ea40(v3->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v4)));
    v6 = (struct s_143614530_35 *)sub_144db7a60(v1);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_143614530_36 *)sub_1450bd950(v6->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    *(ptr_u *)&local_188[16] = ((char *)((void *)v7)) + 672;
    v8 = ((char *)((void *)v7)) + 960;
    sub_1410a54f0(((struct s_140be5a70_0 *)(v8)), ((struct s_140005a50_0 *)(&local_f8)));
    sub_140be5a70(((struct s_140be5a70_0 *)(v8)), local_148);
    sub_142b674c0(((struct s_140be5a70_0 *)(v8)), &local_158);
    v9 = ((char *)((void *)v2)) + 112;
    v10 = *(uint128_t *)v9;
    local_128 = v10;
    sub_144dc3790(&local_128, &local_108);
    v11 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v12 = local_108;
    v13 = local_f8;
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v11);
    v19 = v_fsub32x4(v13, v12);
    v20 = v_fmul32x4(v19, v19);
    v21 = v_shuffle32x4(v20, 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v19);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = v_fadd32x4(v13, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v26, v26, 1, 3)), 0x4200000042000000, v_fneg32x4(v10)));
    v28 = v_shuffle32x4(v_fmul32x4(v27, v11), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)v2)) + 64)), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)v2)) + 96)), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v28, 0, 2, 4, 6), v_shuffle32x4(v30, v28, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
    local_118 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
    sub_1404b52b0(v5, 0x77ddbcff, &local_118, 0x8000);
    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v34 = as_f32(rsqrtss(as_u32(v33)));
    v35 = *(uint64_u *)local_148;
    v36 = v_fsub32x4(v12, v13);
    local_15c = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v33), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34) * v33), 0, 32);
    v37 = v_fmul32x4(v35, v36);
    v38 = v_fmul32x4((uint128_t)local_158, v36);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    sub_14017c310(v5, 0x682331a3, &local_15c, 0x8000);
    local_160 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    sub_14017c310(v5, 0xf06c15ce, &local_160, 0x8000);
    local_164 = as_u32(f32_max_x86(as_f32((uint32_t)(v39 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v39)));
    sub_14017c310(v5, 0x96d1ed7a, &local_164, 0x8000);
    v40 = v_fmul32x4(v18, v18);
    v41 = v_fmul32x4(v25, v25);
    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
    v43 = (uint128_t)as_u32(v42 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))));
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = rsqrtps(v44);
    v46 = v_fmul32x4(v25, v18);
    v47 = (uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v_shuffle32x4(v47, v47, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v50 = v_fmul32x4(v48, v48);
    v51 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49);
    v52 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v53 = v_fmuladd32x4(v_fmul32x4(v50, v50), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v54 = rsqrtps(v51);
    v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v51);
    v56 = v_select32x4(v48, v_fmuladd32x4(v_fneg32x4(v53), v55, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v55, v53));
    v57 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
    v58 = v_fcmp_ole32x4(0, v_fmuladd32x4(v57, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v52)));
    local_168 = as_u32(as_f32((uint32_t)v_select32x4(v_shuffle64x2(v58, v58, 1, 3), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.295776f);
    sub_14017c310(v5, 0x111e7c1a, &local_168, 0x8000);
    v59 = *(uint128_t *)local_148;
    v60 = v_fmul32x4(v59, v59);
    v61 = v_fmul32x4(v59, v18);
    v62 = (uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = (uint128_t)as_u32(v42 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))));
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v65 = rsqrtps(v64);
    v66 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v_shuffle32x4(v62, v62, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v67 = v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v68 = v_fmul32x4(v66, v66);
    v69 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67);
    v70 = v_fmuladd32x4(v_fmul32x4(v68, v68), v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v71 = rsqrtps(v69);
    v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v69);
    v73 = v_select32x4(v66, v_fmuladd32x4(v_fneg32x4(v70), v72, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v70, v72));
    v74 = v_fcmp_ole32x4(0, v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v52)));
    local_16c = as_u32(as_f32((uint32_t)v_select32x4(v_shuffle64x2(v74, v74, 1, 3), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.295776f);
    sub_14017c310(v5, 0x8c3f631d, &local_16c, 0x8000);
    v75 = v_fmul32x4((uint128_t)local_158, v18);
    local_170 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    sub_14017c310(v5, 0x517bd877, &local_170, 0x8000);
    sub_140be5a70(((struct s_140be5a70_0 *)(v8)), local_188);
    v76 = ((struct s_140d7c660_0 *)(*(ptr_u *)&local_188[16]));
    sub_1404b52b0(v5, 0xe9284407, local_188, 0x8000);
    if (v7->f0x2e4_32 == 1) {
        v77 = 1;
    } else {
        v78 = sub_140d7c660(v76);
        v77 = (uint8_t)v78 < 3;
    }
    local_189 = v77;
    sub_140264ac0(v5, 0x60256e8f, &local_189, 0x8000);
    v79 = v7->f0x2e4_32;
    sub_1404b8950(v5, 0x579657a, ((void *)(v79 != 2 ? (v79 == 0 ? (uint64_t)&g_14647653c : (uint64_t)&g_146476538) : (uint64_t)&g_146476540)), 0x8000);
    v80 = v7->f0x2b4_32;
    v81 = v7->f0x2bc_32;
    if (((uint8_t)(v_fcmp_olt32x4(0, v81) & v_fcmp_olt32x4(v81, v80)) & 1) == 0) {
        v81 = v80;
    }
    sub_1410a5420(v76, ((struct s_140005a50_0 *)(local_188)));
    v82 = *(float_u *)&local_188[8];
    v83 = (struct s_143614530_37 *)sub_144e63cf0(((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x9c_32);
    if (v83 != NULL && (uint8_t)(v83->f0xc_8 - 3) >= 254) {
        local_138 = *(uint128_t *)v9;
        sub_144dc3790(&local_138, local_188);
        v82 = *(float_u *)&local_188[8] - v83->f0x28_f32;
    }
    sub_1410a5420(v76, ((struct s_140005a50_0 *)(local_188)));
    v84 = insert128(v81, as_u32(as_f32((uint32_t)v81) - v82 + *(float_u *)&local_188[8]), 0, 32);
    v85 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
    sub_140d7c8c0(((struct s_140d7c6b0_0 *)(((char *)((void *)this)) + 24)), v5, v84, v7->f0x2b4_32, v85);
    return 1;
}

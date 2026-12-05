#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457764b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140060340.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/14133ea10.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/1415ce410.h"
#include "unsorted/1418c9880.h"
#include "unsorted/141abb770.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/1451e8d80.h"

void sub_1457764b0(struct class_146697800 *a1, uint64_t a2, struct class_146696f80 *a3, void *a4)
{
    struct s_1457764b0_32 *v1;
    bool v2;
    struct s_1457764b0_33 *v3;
    struct s_1457764b0_34 *v4;
    uint8_t v5, v9;
    uint32_t v6, v7, v26;
    int32_t v8;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74,
        v75, v76, v77, v78;
    struct s_1457764b0_36 *v11;
    uint64_t v21, v52;
    struct s_1457764b0_37 *v24;
    void *v25;
    float v43, v62, v69;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[48];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[32];
    uint8_t local_118[48];
    uint64_t local_d8;

    v1 = (struct s_1457764b0_32 *)a1->f0x20_64;
    v2 = (a1->f0xf78_32 >> 16) & 1;
    v3 = (struct s_1457764b0_33 *)a3->f0x3b30_64;
    local_1f8 = (uint64_t)a4;
    local_1f0 = a2;
    v4 = (struct s_1457764b0_34 *)sub_144f62e80(((struct class_146696f80 *)(v3->f0x8_64)));
    v5 = a1->f0x60_8;
    if (v5 < 2) {
        v6 = v5 == 0;
    } else {
        v6 = a1->f0x1060_32;
    }
    v7 = v4->f0x38_32;
    v8 = -(v6 - 1);
    v9 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(5 - v6) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_d8))->ctor_2(a3, v9, (uint32_t)v8);
    local_d8 = (uint64_t)&g_14669b0e0;
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 3104);
    a3->vt->vf22(a3, local_118);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
        local_1c8 = *(uint128_t *)local_118;
    } else {
        v11 = (struct s_1457764b0_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v12 = v11->f0x40_32;
        v13 = v11->f0x44_32;
        v14 = v11->f0x48_32;
        a3->vt->vf17(a3, local_1a8);
        v15 = *(uint128_t *)local_1a8;
        v16 = *(uint128_t *)&local_1a8[32];
        v17 = *(uint128_t *)&local_1a8[16];
        v18 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
        v19 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
        local_1c8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v18, v19, 0, 4, 1, 5))))), *(uint128_u *)local_118);
    }
    v20 = (uint32_t)-(int32_t)(v6 == 1);
    sub_1415d4110(a3, &local_1b8, &local_1c8);
    v21 = (v2 ? (uint64_t)v1 + 544 : (uint64_t)v1 + 468) + ((uint64_t)(a1->f0x60_8 == 2) << 3);
    v22 = *(uint32_u *)(v21 + 56);
    v23 = *(uint32_u *)(v21 + 60);
    v24 = (struct s_1457764b0_37 *)a1->f0xf40_64;
    v25 = (void *)v24->f0xf0_64;
    if (v25 != NULL) {
        v26 = (uint32_t)VCALL(v25, 1)(v25);
    } else {
        v26 = v24->f0xf8_32;
    }
    v27 = *(uint128_t *)(((char *)((void *)v24)) + 208);
    v28 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)v24)) + 224), v27), v27), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v10));
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    sub_1418cd1b0(((struct s_14036ec40_0 *)(a1)), local_118);
    v29 = v_fmuladd32x4(0, *(uint128_u *)&local_118[16], v_fmuladd32x4(0, *(uint128_t *)local_118, *(uint128_u *)&local_118[32]));
    a3->vt->vf17(a3, local_1a8);
    v30 = *(uint128_t *)&local_1a8[16];
    v31 = *(uint128_t *)local_1a8;
    v32 = *(uint128_t *)&local_1a8[32];
    v33 = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
    v34 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
    v35 = (uint32_t)v29;
    v36 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v34, 0, 4, 1, 5), v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40);
    sub_1403a2a40(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + (int64_t)v8 * 560 + 176)), local_138, a3, 0);
    sub_1451e9330(a3, v7, ((struct s_14031f560_33 *)(local_1e8)), 0);
    sub_141342d00(((void *)(*(uint64_u *)local_1e8)), *(uint64_u *)&local_1e8[8], local_1a8);
    v42 = *(uint32_u *)local_1a8;
    v43 = *(float_u *)local_1a8;
    v44 = (uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1)));
    v45 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v46 = v_fround_rdn32x4(v_fadd32x4(v45, v45));
    v47 = v_fmuladd32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v46), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v45, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = (uint128_t)as_u32(v43 * -0.75f);
    if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
        v51 = 0;
    } else {
        v52 = a3->vt->vf30(a3, v7);
        a3->vt->vf33(a3, (uint32_t)v52, local_1a8);
        v51 = *(uint128_t *)&local_1a8[16];
    }
    v53 = v_fadd32x4(v_fsub32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v41, v36), v_fmuladd32x4(v_fneg32x4(v36), v41, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v46) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v47), v49, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v49, v47)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 0, 0, 0, 0))), v51), *(uint128_u *)&local_138[16]);
    a3->vt->vf17(a3, local_1a8);
    v54 = (uint32_t)v53;
    v55 = v1->f0x700_32;
    v56 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), *(uint128_u *)&local_1a8[16], v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)local_1a8))), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v28), 0, 0, 1, 6, 3);
    VCALL(a3, 60)(a3, local_1e8);
    v57 = *(uint128_t *)local_1e8;
    v58 = local_1b8;
    v59 = v_shuffle32x4(v_fmul32x4(v58, v57), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    if (v1->f0x636_8 == 1 && (a1->f0x1089_8 & 0x10) != 0 && (a1->f0xf78_8 & 1) == 0) {
        if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v62 = *(float_u *)(a1->f0x20_64 + 1488);
            v63 = (uint32_t)-(int32_t)(v62 > 0.0f);
            v64 = (uint128_t)as_u32(f32_min_x86(a1->f0x1044_f32 / v62, 1.0f));
            a3->vt->vf17(a3, local_1a8);
            v65 = (uint32_t)v57;
            v56 = v_fmuladd32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61), v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), *(uint128_u *)&local_1a8[16], v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)local_1a8))), v56);
        } else {
            v66 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v68, u128(0x4000000040000000, 0x4000000040000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v69 = *(float_u *)(a1->f0x20_64 + 1488);
                v70 = (uint32_t)-(int32_t)(v69 > 0.0f);
                v71 = (uint128_t)as_u32(f32_min_x86(a1->f0x1044_f32 / v69, 1.0f));
                VCALL(a3, 60)(a3, &local_148);
                v72 = rsqrtps(v68);
                v73 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v68), v_fmul32x4(v58, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v72, v72), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72)), local_148);
                a3->vt->vf17(a3, local_1a8);
                v74 = (uint32_t)v73;
                v56 = v_fmuladd32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v71, v71, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x40a0000040a00000, 0x40a0000040a00000)), v_fmuladd32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), *(uint128_u *)&local_1a8[16], v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), *(uint128_u *)local_1a8))), v56);
            }
        }
    } else if ((v_fcmp_uge32x4(0, v61) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((uint8_t)sub_141abb770(((struct s_14036ec40_0 *)(a1)), a3) == 0) {
            v75 = *(uint32_u *)local_1e8;
            v76 = *(uint32_u *)&local_1e8[4];
            v77 = *(uint32_u *)&local_1e8[8];
            a3->vt->vf17(a3, local_1a8);
            v56 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)&local_1a8[16], v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)local_1a8)))), v61, v56);
        }
    }
    *(uint128_t *)local_1f8 = v56;
    v78 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    local_168 = v56;
    local_158 = v78;
    sub_1415d0f10(&local_158, ((void *)(local_1f0)), a3, v7, ((uint64_t)(&local_168)));
    return;
}

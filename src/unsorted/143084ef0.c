#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143084ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140030e40.h"
#include "unsorted/14004b660.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401412a0.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/1401fef90.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1402648b0.h"
#include "unsorted/140313280.h"
#include "unsorted/140315ab0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/1404d8000.h"
#include "unsorted/1404ddea0.h"
#include "unsorted/1404f1ae0.h"
#include "unsorted/1405286a0.h"
#include "unsorted/140551300.h"
#include "unsorted/14061b860.h"
#include "unsorted/1409cc560.h"
#include "unsorted/1409f0fb0.h"
#include "unsorted/140a96670.h"
#include "unsorted/140b60d00.h"
#include "unsorted/140c3e1c0.h"
#include "unsorted/140d83970.h"
#include "unsorted/140df2510.h"
#include "unsorted/14114da20.h"
#include "unsorted/143065af0.h"
#include "unsorted/143076740.h"
#include "unsorted/1430c5910.h"
#include "unsorted/14398de30.h"
#include "unsorted/143c9ab60.h"
#include "unsorted/144212980.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144fb8210.h"
#include "unsorted/144fca250.h"
#include "unsorted/144fe4920.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1452fecb0.h"
#include "unsorted/1453ede80.h"
#include "unsorted/145440e00.h"
#include "unsorted/145584bc0.h"

void sub_143084ef0(struct class_1463c0050 *a1, struct s_1430850b0_1 *a2)
{
    if ((uint8_t)sub_1430850b0(a1, a2) != 0 || a1->f0x284_32 != 1) {
        return;
    }
    sub_143084f20(a1); return;
}

void sub_143084f20(struct class_1463c0050 *a1)
{
    uint32_t v1;

    sub_140d83a90((void *)a1 + 624);
    a1->f0x2b4_32 = 0;
    *(uint128_u *)((void *)a1 + 676) = 0;
    v1 = a1->f0x500_32;
    if ((v1 >> 27) & 1) {
        a1->f0x500_32 = v1 & 0xf7ffffff;
    }
    return;
}

void sub_143084f70(struct class_1463c0050 *a1, struct s_140a96670_0 *a2)
{
    struct s_145584bc0_0 *v1;
    uint64_t v2;
    struct s_143084f70_33 *v3;
    float v4, v6, v7;
    uint128_t v5;

    if ((a1->f0x536_8 & 0x20) == 0) {
        sub_143076bf0(a1); return;
    }
    v1 = (struct s_145584bc0_0 *)sub_144f12500(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140200950(0x8c788a3);
    v3 = (struct s_143084f70_33 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
    if (v3 == NULL) {
        v4 = 0.25f;
    } else if ((uint8_t)sub_1452fecb0(v3->f0x48_32, 67) != 0) {
        v4 = 0.75f;
    } else {
        v4 = 0.25f;
    }
    v5 = exp2f(as_f32((uint32_t)((uint128_t)*(uint32_u *)&g_14abbef4c ^ u128(0x8000000080000000, 0x8000000080000000))) / v4);
    v6 = as_f32((uint32_t)v5) * a1->f0xb10_f32;
    a1->f0xb10_f32 = v6;
    sub_14398de30(v1, 1, (uint32_t)v2, (uint8_t)sub_14114fcc0(a2) != 0 ? (uint32_t)0x6524cb2b : 0x9de73e3d, v6, 0x447a0000);
    v7 = a1->f0xb10_f32;
    if (0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7)) {
        sub_143076bf0(a1); return;
    }
    return;
}

int32_t sub_1430850b0(struct class_1463c0050 *a1, struct s_1430850b0_1 *a2)
{
    struct s_140c3e1c0_2 *v1;
    struct s_1430850b0_32 *v2;
    uint64_t v3, v10, v11;
    void *v4, *v6, *v9;
    float v5, v8, v14, v19, v20, v22, v65, v66, v67, v68, v70, v76, v77, v79, v82;
    struct s_1430850b0_33 *v7;
    uint128_t v12, v13, v15, v16, v18, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v69, v71, v74, v75, v78, v80, v81;
    uint32_t v17, v83;
    struct s_1430850b0_34 *v72;
    struct s_144fe4920_0 *v73;
    bool v84;
    uint8_t local_141[1];
    uint32_t local_140;
    uint8_t local_13c[4];
    uint8_t local_138[25];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140df41a0(a2, local_13c, local_141) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143079080(a1, a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_140c3e1c0_2 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1430850b0_32 *)sub_144fca250(sub_145073c10());
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1450718b0(a2, 1);
    if (v3 == 0) {
        return 0;
    }
    if (0.1f > a1->f0xd4_f32 && a1->f0x284_32 != 1) {
        return 0;
    }
    if ((uint8_t)sub_1401f16c0(a2) != 0) {
        v4 = (void *)v2 + 488;
        local_140 = 0;
        if ((uint8_t)sub_140347d70(v4, 0x2c67e309, 0) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144215c30(v4, 0x2c67e309, &local_140) != 0) {
            v5 = as_f32(local_140) + -1.0f;
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5))) {
                return 0;
            }
        }
        if ((uint8_t)sub_1409cc8a0(a1, 0) != 0) {
            return 0;
        }
        v6 = (void *)a1 + 624;
        if (a1->f0x284_32 == 1) {
            v7 = NULL;
        } else {
            sub_140c3e1c0(v6, 0x45584d4a, v1);
            v7 = (struct s_1430850b0_33 *)sub_144ecfea0(v1);
            sub_144fb8210(v7, local_138, 1);
            sub_1404ddea0(v6, local_138);
            v8 = a1->f0x2a4_f32;
            if (v8 == 0.0f) {
                v9 = (void *)v2 + 208;
                v10 = *(uint64_u *)atan2f;
                v11 = (v2->f0x29c_8 & 2) != 0 ? (uint64_t)v9 : (uint64_t)v2 + 32;
                v12 = *(uint32_u *)v11;
                v13 = *(uint32_u *)(v11 + 32);
                v14 = *(float_u *)(v11 + 24);
                v15 = ((fn_t)v10)(v9, *(uint32_u *)(v11 + 20));
                v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14) + -1.0f), ((fn_t)v10)(v13, v12), v15);
                v17 = v7->f0x10_32;
                local_118 = *(uint128_t *)v7;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v17, 1,   &v18);
                v19 = as_f32((uint32_t)v18) - as_f32((uint32_t)v16);
                v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v21 = fmodf(v20 + v19, 6.2831855f);
                v22 = as_f32((uint32_t)v21) - v20;
                a1->f0x2a4_32 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
            }
            a1->f0x2ac_64 = 0;
            if (a1->f0x284_32 != 1) {
                return 0;
            }
        }
        if ((uint8_t)sub_140313300(0xb3bb5c45) != 0) {
            return 0;
        }
        if ((uint32_t)sub_140b60d00(a2) != 1) {
            return 0;
        }
        sub_1430c5a00(a1->f0x278_64, (void *)v1 + 0x67b0, local_e8);
        v23 = *(uint128_t *)local_e8;
        v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v25 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v26 = v_fmuladd32x4(v25, u128(0xbf80000080000000, 0xbf80000080000000), v_fmul32x4(v24, u128(0x3f80000000000000, 0x3f800000)));
        v27 = v_fadd32x4(v26, v26);
        v28 = *(uint32_u *)&local_e8[12];
        v29 = v_fadd32x4(v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24)));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
        v35 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f8000003f800000, 0x0));
        v37 = v_shuffle32x4(v_fmul32x4(v36, v34), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v39, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v40 = u128(0x3f80000000000000, 0x0);
        } else {
            v41 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v42 = (uint32_t)v41;
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = v_shuffle32x4(v41, v41, 1, 1, 5, 5);
            v45 = v_shuffle32x4(v41, v41, 2, 2, 6, 6);
            v46 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v43, v44), v_select32x4(v_fcmp_olt32x4(v43, v45), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v44, v45), 0x3f80000000000000, u128(0x3f800000, 0x0))), v36);
            v47 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7)), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v_shuffle32x4(v34, v34, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v39), 0, 1, 2, 4);
            v48 = v_fmul32x4(v47, v47);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
        }
        v52 = (uint32_t)v40;
        v53 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
        v54 = v_shuffle32x4(v53, v23, 0, 5, 2, 7);
        v55 = v_shuffle32x4(v53, v23, 4, 1, 2, 7);
        v56 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_shuffle64x2(v23, v53, 1, 2), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v23))));
        v57 = v_shuffle32x4(v56, v56, 3, 3, 7, 7);
        v58 = v_shuffle32x4(v_fmul32x4(v56, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v59 = rcpps(v57);
        v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v61);
        v63 = rcpps(v62);
        v64 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v65 = as_f32((uint32_t)v_select32x4(v64, v_fmuladd32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000)), v63, v_fneg32x4(v63)), v62));
        v66 = v65 * v65;
        v67 = v66 * v66;
        v68 = f32_fma(v67 * v67 * v65, f32_fma(v66, f32_fma(v66, f32_fma(v66, f32_fma(v66, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v66 * v65, f32_fma(v66, f32_fma(v66, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v64 & (((uint32_t)v62 & 0x80000000) | 0x3fc90fdb)) + v65));
        v69 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v61)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v68 + as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v68), 0, 32)));
        v70 = as_f32((uint32_t)v69) + as_f32((uint32_t)v69);
        v71 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v70), 0, 32), insert128(v69, as_u32(v70 + -6.2831855f), 0, 32), v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v70 < -3.1415927f), 0, 32), insert128(v69, as_u32(v70 + 6.2831855f), 0, 32), insert128(v69, as_u32(v70), 0, 32)));
        v72 = (struct s_1430850b0_34 *)sub_14306d9d0(a2->f0x9c_32);
        if (v72 != NULL) {
            v73 = (struct s_144fe4920_0 *)sub_1450bb780(v72->f0x9c_32);
            if (v73 != NULL) {
                sub_144fe4920(v73, &local_f8);
                v74 = v_shuffle32x4(v_fmul32x4(local_f8, *(uint128_u *)((void *)a2 + 96)), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))), *(float_u *)&g_14abbef4c, as_f32((uint32_t)v71));
                v77 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v76), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v78 = fmodf(v77 + v76, 6.2831855f);
                v79 = as_f32((uint32_t)v78) - v77;
                v80 = v_select32x4(insert128(v78, (uint32_t)-(int32_t)(v79 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v78, as_u32(v79), 0, 32));
                v71 = v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v76 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v76), insert128(v71, as_u32(v76), 0, 32), v80), v80);
            }
        }
        v81 = sub_143085970(a1, a2, v71, v1, v3, (void *)a1 + 680, (void *)a1 + 692);
        *(uint128_t *)local_138 = 0;
        *(uint64_u *)&local_138[16] = 0x3f00000000000000;
        *(uint8_t *)&local_138[24] = 2;
        sub_144e2d0f0(local_138, v81);
        v82 = as_f32((uint32_t)v71) - as_f32((uint32_t)v81);
        v83 = a1->f0x500_32;
        v84 = !(0.01f >= f32_max_x86(as_f32(as_u32(v82) ^ 0x80000000), v82));
        if ((uint8_t)v84 != (uint8_t)((v83 >> 27) & 1)) {
            a1->f0x500_32 = ((uint32_t)v84 << 27) | (v83 & 0xf7ffffff);
        }
        sub_144fb8210(local_138, local_108, 1);
        sub_1404ddea0(v6, local_108);
        sub_144e2dd40(v1, sub_144ecfea0(v1));
        return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    }
    sub_144e2c700(v1, sub_144ecfea0(v1));
    return 0;
}

uint128_t sub_143085970(struct class_1463c0050 *a1, struct s_143085970_1 *a2, uint128_t a3, struct s_143085970_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143085970_32 *v1;
    float v2, v3, v12, v27, v28, v30, v37, v43, v44, v49, v51, v53, v54, v56, v60, v61, v62, v63, v64,
        v65, v66, v69, v70, v72, v77, v78, v86;
    uint32_t v4, v9, v15, v17, v18, v34, v40, v71, v74;
    uint128_t v5, v6, v7, v8, v10, v11, v35, v36, v38, v39, v42, v45, v46, v47, v48, v50, v52, v55, v58,
        v59, v67, v75, v79, v80, v81, v82, v83, v84, v85;
    uint64_t v13, v57, v73, v76;
    uint8_t v14, v16, v20, v23, v25;
    struct s_143085970_33 *v19;
    void *v21, *v31, *v32;
    uint16_t v22;
    struct s_143085970_34 *v24;
    struct s_143c9dce0_0 *v26;
    bool v29;
    struct s_143085970_35 *v33;
    struct s_144e40a00_0 *v41;
    int32_t v68;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = (struct s_143085970_32 *)a5;
    v2 = *(float_u *)&g_14abbef4c;
    v3 = *(float_u *)&g_14a943774;
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_f8, v1->f0x2a68_16, v1->f0x2a6a_8);
    v4 = *(uint32_u *)&g_14a9b3f50;
    v5 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_f8), v4);
    v6 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_f8, v1->f0x2a6c_16, v1->f0x2a6e_8);
    v7 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_f8), v4);
    v8 = v_shuffle32x4(v6, v7, 0, 4, -1, -1);
    v9 = a2->f0x9c_32;
    v10 = v_fmul32x4(v8, v8);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32(rsqrtss((uint32_t)v11));
    v13 = sub_144e6ea40(v9);
    v14 = 1;
    if (v13 == 0) {
        v15 = v9;
        v16 = 1;
    } else {
        v17 = (uint32_t)sub_1402648b0(sub_144e6e9f0(v13), 0x6e2a4a53);
        v15 = a2->f0x9c_32;
        v16 = (v17 != 8192) & (v17 != 1);
    }
    v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32);
    v19 = (struct s_143085970_33 *)sub_144da6540(v15);
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v21 = (void *)v19->f0x10c8_64;
        if (v21 == NULL) {
            v20 = 0;
        } else {
            v22 = rol16((uint16_t)(*(uint32_u *)sub_1404d84f0(v21 + 5724, 1) - 64), 10);
            if (v22 > 7) {
                v20 = 0;
            } else {
                v23 = (uint8_t)v22 & 0x1f;
                v14 = lshr8(116, v23);
                v20 = lshr8(139, v23);
            }
        }
    }
    v24 = (struct s_143085970_34 *)sub_144d9f7c0(v15);
    if (v24 == NULL) {
        v25 = 0;
    } else if ((uint8_t)sub_144dc2170(v24->f0xf04_32) != 0) {
        v25 = 0;
    } else {
        v26 = (struct s_143c9dce0_0 *)sub_144e63d10(v15);
        if (v26 == NULL) {
            v25 = 0;
        } else {
            v25 = v14 & ((uint8_t)sub_143c9dce0(v26) ^ 1);
        }
    }
    if (((v20 | v16 | (a4->f0x1490_f32 > 0.0f)) & 1) == 0) {
        v27 = v3 + a1->f0x2ac_f32;
        v28 = as_f32(v18 & 0x7fffffff);
        v29 = v28 >= 0.925f;
        if (v29) {
            v30 = v27;
        } else {
            v30 = 0.0f;
        }
        a1->f0x2ac_f32 = v30;
        v25 = v25 & (v29 & !(0.5f > v27));
    } else {
        a1->f0x2ac_32 = 0;
        v28 = as_f32(v18 & 0x7fffffff);
    }
    v31 = (void *)a7;
    v32 = (void *)a6;
    if (!(v28 > 1e-6f) || v25 == 0) {
        *(uint32_u *)v31 = 0;
        *(uint32_u *)v32 = 0;
        a1->f0x2b0_32 = 0;
        v33 = (struct s_143085970_35 *)sub_144ecfea0(a4);
        v34 = v33->f0x10_32;
        local_e8 = *(uint128_t *)v33;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v34, 1,   &v35);
        v36 = sub_1453ede80(a3, v35, v2 * 5.0f);
        v37 = 3.1415927f;
        v38 = insert128(v36, as_u32(as_f32((uint32_t)v36) + 6.2831855f), 0, 32);
        v39 = insert128(v36, as_u32(as_f32((uint32_t)v36) + -6.2831855f), 0, 32);
    } else {
        v40 = a2->f0x9c_32;
        local_fc = as_u32(v3);
        v41 = (struct s_144e40a00_0 *)sub_1450bb780(v40);
        if (v41 == NULL) {
            v42 = 0xbf000000;
            v43 = as_f32((uint32_t)v42) * 0.5f;
            v44 = as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32), u128(0x3edf66f33edf66f3, 0x3edf66f33edf66f3), insert128(0x3e860a92, as_u32(f32_fma(f32_min_x86(1.0f, v43), 0.2617994f, 0.43633232f)), 0, 32)));
        } else {
            sub_144e40a00(v41, local_f8);
            v45 = *(uint128_t *)local_f8;
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = as_f32(rsqrtss((uint32_t)v48));
            v50 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v48)), 0, 32) & insert128(v48, as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * as_f32((uint32_t)v48), 0.5f), v49, v49) * as_f32((uint32_t)v48)), 0, 32);
            v51 = as_f32((uint32_t)v50) + -0.5f;
            v52 = insert128(v50, as_u32(v51), 0, 32);
            if (f32_lessgreater(v51, 0.0f)) {
                v53 = as_f32((uint32_t)v52) * 0.5f;
                v44 = as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v53 < 0.0f), 0, 32), u128(0x3edf66f33edf66f3, 0x3edf66f33edf66f3), insert128(0x3e860a92, as_u32(f32_fma(f32_min_x86(1.0f, v53), 0.2617994f, 0.43633232f)), 0, 32)));
            } else if (!f32_unordered(v51, 0.0f)) {
                v44 = 0.43633232f;
            } else {
                v54 = as_f32((uint32_t)v52) * 0.5f;
                v44 = as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v54 < 0.0f), 0, 32), u128(0x3edf66f33edf66f3, 0x3edf66f33edf66f3), insert128(0x3e860a92, as_u32(f32_fma(f32_min_x86(1.0f, v54), 0.2617994f, 0.43633232f)), 0, 32)));
            }
        }
        v55 = insert128(0x3f666666, as_u32(f32_min_x86(0.9f, as_f32((uint32_t)v6))), 0, 32);
        v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v5)) & 0x3f800000));
        v57 = sub_14061b860(1, 2);
        v58 = ((fn_t)v57)(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32(as_u32(f32_fma(v56, as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7)))), as_f32((uint32_t)v_select32x4(insert128(0x3f666666, (uint32_t)-(int32_t)(0.9f < as_f32((uint32_t)v5)), 0, 32), u128(0xbf666666bf666666, 0xbf666666bf666666), v55)))) & 0x7fffffff))), 0, 32), 2, v55, u128(0xbf666666bf666666, 0xbf666666bf666666));
        v59 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v58))), 0, 32);
        v60 = f32_fma(v56, as_f32((uint32_t)(~insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) < 0.0f), 0, 32) & v59)), 1.0f);
        if (v60 != 0.0f) {
            v61 = v60 * 0.5f;
            v62 = f32_min_x86(1.0f, v61);
            v63 = as_f32((uint32_t)~(int32_t)-(int32_t)(v61 < 0.0f) & as_u32(v62));
            v59 = insert128(0x3f800000, as_u32(v62), 0, 32);
        } else {
            v63 = 0.0f;
        }
        v64 = f32_fma(v63, v44 + v44, -v44);
        if (v28 >= 0.925f) {
            v65 = as_f32(local_fc) + a1->f0x2b0_f32;
            a1->f0x2b0_f32 = v65;
            if (v65 >= 0.5f) {
                v66 = f32_max_x86(v65 + -0.5f, 0.0f);
                v67 = ((fn_t)v57)(f32_min_x86(v66 + v66, 1.0f), v59);
                v64 = as_f32((uint32_t)v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v67)), 0.5f, 1.0f)), 0, 32))) * v64;
            }
        } else {
            a1->f0x2b0_32 = 0;
        }
        sub_1450718b0(a2, 1);
        v68 = *(uint32_u *)&g_14a9450c8;
        if (v68 == 0) {
            v69 = 0.75f;
        } else {
            v70 = (float)v68 * 0.071428575f;
            v69 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v70 < 0.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, v70), 0.5f, 0.75f)), 0, 32)));
        }
        v71 = *(uint32_u *)v31;
        v72 = v2 * v64 * v69;
        if (v71 != 0) {
            v73 = v71;
        } else {
            v74 = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)v31 = v74;
            if (v74 == 0) {
                v75 = (uint128_t)as_u32(v72);
                goto L_b41;
            }
            v73 = v74;
        }
        v76 = sub_144dc06c0(v73);
        v77 = f32_fma((float)(int64_t)(uint64_t)(uint32_t)v76, 0.001f, *(float_u *)&g_14abbef4c);
        if (v77 != 0.0f) {
            v78 = v77 * 3.030303f;
            v79 = ~insert128(0x3a83126f, (uint32_t)-(int32_t)(v78 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v78)), 0, 32);
            v80 = ((fn_t)v57)(v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v79);
            v81 = ~insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v80))), 0, 32);
            v75 = insert128(v81, as_u32(as_f32((uint32_t)v81) * v72), 0, 32);
        } else {
            v82 = 0;
            v83 = ((fn_t)v57)(v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v82);
            v84 = ~insert128(v83, (uint32_t)-(int32_t)(as_f32((uint32_t)v83) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v83))), 0, 32);
            v75 = insert128(v84, as_u32(as_f32((uint32_t)v84) * v72), 0, 32);
        }
    L_b41:
        v85 = sub_1453ede80(*(uint32_u *)v32, v75, v2 * 0.5f);
        v86 = as_f32((uint32_t)v85) + as_f32((uint32_t)a3);
        *(uint32_u *)v32 = v75;
        v36 = insert128(v85, as_u32(v86), 0, 32);
        v37 = 3.1415927f;
        v38 = insert128(v85, as_u32(v86 + 6.2831855f), 0, 32);
        v39 = insert128(v85, as_u32(v86 + -6.2831855f), 0, 32);
    }
    return v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) <= v37), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v36) + v37), v36, v38), v39);
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446aa470.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c0460.h"
#include "unsorted/14014ca70.h"
#include "unsorted/140164480.h"
#include "unsorted/1402af490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140e6db00.h"
#include "unsorted/140f57fb0.h"
#include "unsorted/141269f80.h"
#include "unsorted/143537400.h"
#include "unsorted/143537560.h"
#include "unsorted/143537720.h"
#include "unsorted/1446aa410.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"

int8_t sub_1446aa470(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = v_fsub32x4(*(uint128_t *)a2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v_fsub32x4(v2, v1)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v_fsub32x4(v_fmuladd32x4(v3, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1), v2);
    v11 = v_fmul32x4(v10, v10);
    return a4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
}

uint64_t sub_1446aa540(struct s_1446aa540_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v2;
    float v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a6;
    v2 = (void *)a5;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        v5 = a7;
        v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v1);
    } else {
        v6 = v_fmul32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)v2);
    }
    v7 = *(uint128_t *)a3;
    v8 = *(uint128_t *)a2;
    v9 = *(uint128_t *)a4;
    v10 = a1->f0x50_32;
    if (a1->f0x60_32 == 1) {
        v11 = a1->f0x54_f32;
        if (v11 >= 0.0f) {
            v10 = (uint128_t)as_u32(v11);
        }
    }
    v12 = v_fsub32x4(v7, v8);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(v_fadd32x4(v6, v9), v8)), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v18 = rcpps(v17);
    v19 = *(uint128_t *)v2;
    local_68 = v9;
    local_78 = v19;
    local_58 = v_fmuladd32x4(v12, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8);
    return sub_1446aa6a0(&local_58, &local_68, &local_78, v10);
}

uint64_t sub_1446aa6a0(void *a1, void *a2, struct s_1446aa6a0_2 *a3, float a4)
{
    uint64_t v1, v4;
    uint128_t v2, v3, v5, v7, v8;
    float v6;

    v1 = *(uint64_u *)atan2f;
    v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v3 = ((fn_t)v1)(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    v4 = ((fn_t)v1)(*(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x4_32,   &v5);
    v6 = as_f32((uint32_t)v5) - as_f32((uint32_t)v3);
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), insert128(v5, as_u32(v6), 0, 32), insert128(v5, as_u32(v6 + -6.2831855f), 0, 32));
    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7) + 3.1415927f), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32));
    return (v4 & 0xffffffffffffff00) | (uint8_t)(a4 >= f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8)));
}

uint64_t sub_1446aa760(struct s_1446aa760_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v4, v5;
    float v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x50_32;
        if (a1->f0x60_32 == 1) {
            v3 = a1->f0x54_f32;
            if (v3 >= 0.0f) {
                v2 = (uint128_t)as_u32(v3);
            }
        }
        v4 = *(uint128_u *)a2;
        v5 = *(uint128_t *)a4;
        local_28 = *(uint128_t *)a3;
        local_18 = v4;
        local_38 = v5;
        v1 = sub_1446aa6a0(&local_18, &local_28, &local_38, v2);
    }
    return v1;
}

void sub_1446aa7c0(struct s_1446aa7c0_0 *a1, void *a2)
{
    void *v1, *v2, *v5, *v6, *v11, *v23, *v25, *v44, *v47, *v56, *v57;
    v256_t v3, v4;
    uint128_t v7, v24, v26, v27, v29, v30, v31, v33, v34, v46, v48, v50, v55, v65, v67;
    uint8_t v8, v35, v58, v59;
    uint32_t v9, v10, v16, v21, v37, v39, v42, v45, v49;
    uint64_t v12, v18, v38;
    struct s_1446aa7c0_33 *v13, *v28, *v36;
    struct s_1446aa7c0_32 *v14;
    uint16_t v15, v20, v41;
    bool v17, v22, v32, v43;
    struct s_1446aa7c0_34 *v19;
    struct s_1446aa7c0_35 *v40;
    struct s_1446aa7c0_36 *v51;
    float v52, v54, v61, v62, v63, v64, v66, v68, v69;
    int8_t v53;
    int32_t v60;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = (void *)a1 + 128;
    v2 = (void *)a1 + 112;
    *(uint128_t *)v2 = *(uint128_t *)v1;
    a1->f0x90_32 = a1->f0x94_32;
    a1->f0x94_32 = 0xffffffff;
    a1->f0x60_32 = 2;
    v3 = *(v256_u *)(a2 + 32);
    v4 = *(v256_u *)(a2 + 48);
    v5 = (void *)a1 + 16;
    *(v256_u *)v5 = *(v256_u *)a2;
    v6 = (void *)a1 + 48;
    *(v256_u *)v6 = v3;
    *(v256_u *)&a1->f0x40_32 = v4;
    v7 = *(uint128_t *)v5;
    sub_14014cfe0(local_c8);
    *(uint128_t *)local_c8 = v7;
    *(uint32_u *)&local_c8[16] = a1->f0x40_32;
    v8 = a1->f0x5d_8;
    sub_1403fc0d0(local_c8, v8);
    if (v8 == 0 && a1->f0x5e_8 == 1) {
        *(uint32_u *)&local_c8[52] = 1;
    }
    sub_14014cec0(local_c8);
    v9 = *(uint32_u *)&local_c8[60];
    v10 = *(uint32_u *)&local_c8[56];
    local_19c = v10;
    local_1ac = v9;
    if ((uint8_t)sub_1446aada0(&local_19c) == 0) {
        a1->f0x60_32 = 2;
        return;
    }
    if ((uint8_t)sub_1446aada0(&local_1ac) == 0) {
        a1->f0x60_32 = 2;
        return;
    }
    v11 = *(ptr_u *)&g_14a9e88c0;
    v12 = (uint64_t)v10 & 0xffff;
    if (v12 == 0xffff) {
        v13 = NULL;
    } else if ((uint32_t)v12 > 4799) {
        v13 = NULL;
    } else {
        v14 = *(ptr_u *)(v11 + (v12 << 3) + 3120);
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            v15 = v14->f0x8_16;
            v16 = v10 >> 16;
            v17 = v14->f0x48_16 != 0;
            if (v16 >= v15 || ((v15 != 0) | v17) == 0) {
                v13 = NULL;
            } else {
                v13 = (struct s_1446aa7c0_33 *)((uint64_t)v16 * 52 + v14->f0x0_64);
            }
        }
    }
    v18 = (uint64_t)v9 & 0xffff;
    if (v18 == 0xffff) {
        a1->f0x60_32 = 2;
        return;
    }
    if ((uint32_t)v18 > 4799) {
        a1->f0x60_32 = 2;
        return;
    }
    v19 = *(ptr_u *)(v11 + (v18 << 3) + 3120);
    if (v19 == NULL) {
        a1->f0x60_32 = 2;
        return;
    }
    v20 = v19->f0x8_16;
    v21 = v9 >> 16;
    v22 = v19->f0x48_16 != 0;
    if (v21 >= v20 || ((v20 != 0) | v22) == 0 || v13 == NULL) {
        a1->f0x60_32 = 2;
        return;
    }
    v23 = (void *)v19->f0x0_64;
    if (v23 == NULL) {
        a1->f0x60_32 = 2;
        return;
    }
    v24 = *(uint128_u *)v13;
    v25 = (void *)a1 + 32;
    v26 = *(uint128_t *)v25;
    v27 = *(uint128_t *)v5;
    v28 = v23 + (uint64_t)v21 * 52;
    v29 = *(uint128_u *)v28;
    v30 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v29, v24), v26), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (v32) {
        v33 = v29;
        v29 = v24;
        v24 = v33;
    }
    v34 = a1->f0x50_32;
    local_128 = v27;
    local_138 = v26;
    local_118 = v24;
    v35 = (uint8_t)sub_1446aa6a0(&local_118, &local_128, &local_138, v34);
    v36 = (uint8_t)v32 != v35 ? v28 : v13;
    if (v35 == 0) {
        v29 = v24;
    }
    local_1a0 = 0xffffffff;
    local_1a8 = 0;
    local_d8 = *(uint128_t *)v25;
    local_e8 = *(uint128_t *)v5;
    sub_1446aade0(a1, v36, &local_1a0, &local_1a8, &local_e8, &local_d8);
    v37 = local_1a0;
    v38 = (uint64_t)v37 & 0xffff;
    if (v38 == 0xffff || (uint32_t)v38 > 4799) {
        v39 = 2;
        a1->f0x60_32 = v39;
        return;
    }
    v40 = *(ptr_u *)(v11 + (v38 << 3) + 3120);
    if (v40 == NULL) {
        v39 = 2;
        a1->f0x60_32 = v39;
        return;
    }
    v41 = v40->f0x8_16;
    v42 = v37 >> 16;
    v43 = v40->f0x48_16 != 0;
    if (v42 >= v41 || ((v41 != 0) | v43) == 0) {
        v39 = 2;
        a1->f0x60_32 = v39;
        return;
    }
    v44 = (void *)v40->f0x0_64;
    if (v44 == NULL) {
        v39 = 2;
        a1->f0x60_32 = v39;
        return;
    }
    v45 = a1->f0x58_32;
    v46 = *(uint128_t *)v5;
    v47 = v44 + (uint64_t)v42 * 52;
    v48 = *(uint128_u *)v47;
    local_158 = v48;
    local_148 = v29;
    local_168 = v46;
    if ((uint8_t)sub_1446aa470(&local_148, &local_158, &local_168, v45) == 0) {
        v39 = 2;
        a1->f0x60_32 = v39;
        return;
    }
    v49 = a1->f0x48_32;
    v50 = *(uint128_t *)v6;
    local_f8 = *(uint128_t *)v25;
    local_108 = *(uint128_t *)v5;
    local_188 = v48;
    local_178 = v29;
    local_198 = v50;
    if ((uint8_t)sub_1446aa540(a1, &local_178, &local_188, &local_108, &local_f8, &local_198, v49) == 0) {
        v39 = 2;
        a1->f0x60_32 = v39;
        return;
    }
    a1->f0x94_32 = *(uint32_u *)(v47 + 20);
    *(uint128_t *)v1 = *(uint128_u *)v47;
    a1->f0x90_32 = v36->f0x14_32;
    *(uint128_t *)v2 = v29;
    v51 = (struct s_1446aa7c0_36 *)local_1a8;
    if (v51 == NULL) {
        v39 = 1;
        a1->f0x60_32 = v39;
        return;
    }
    v52 = v51->f0x8_f32;
    a1->f0xac_8 = 3.0f > v52;
    v53 = v51->f0x14_32;
    if ((v53 & 0x20) != 0) {
        v54 = v52 * 0.5f;
        a1->f0xad_8 = 6.0f > v52;
        a1->f0x98_f32 = v54;
        a1->f0xa0_f32 = v54;
        v55 = insert128(0x3f000000, as_u32(0.5f * v51->f0x8_f32), 0, 32);
        v56 = (void *)a1 + 164;
        v57 = (void *)a1 + 156;
    } else {
        v58 = v51->f0x1a_8;
        v59 = v51->f0x1b_8;
        if (v59 == 0) {
            v60 = v58;
        } else {
            if (v58 != 0) {
                v61 = v51->f0xc_f32;
                v62 = (float)(int32_t)(uint32_t)v58;
                v63 = (float)(int32_t)(uint32_t)v59;
                v64 = v52 * v62;
                a1->f0xad_8 = 6.0f > v61 + f32_fma(v63, v52, v64);
                a1->f0xa0_f32 = f32_fma(0.5f, v61, v64);
                a1->f0x98_f32 = f32_fma(0.5f, v51->f0xc_f32, v63 * v51->f0x8_f32);
                v65 = v_fmul32x4((uint128_t)v51->f0x8_64, insert128(u128(0x3f0000003f000000, 0x3f0000003f000000), as_u32(v62), 0, 32));
                v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
                a1->f0xa4_f32 = v66;
                v67 = v_fmul32x4((uint128_t)v51->f0x8_64, insert128(u128(0x3f0000003f000000, 0x3f0000003f000000), as_u32(v63), 0, 32));
                v55 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                a1->f0x9c_32 = v55;
                v56 = (void *)a1 + 164;
                v57 = (void *)a1 + 156;
                goto L_b43;
            }
            v60 = v59;
        }
        v68 = (float)v60;
        v69 = v52 * 0.5f * v68;
        a1->f0xad_8 = 6.0f > v69 + v69;
        a1->f0x98_f32 = v69;
        a1->f0xa0_f32 = v69;
        v55 = insert128(__clobbered_xmm4, as_u32(v68 * 0.5f * v51->f0x8_f32), 0, 32);
        v56 = (void *)a1 + 164;
        v57 = (void *)a1 + 156;
    }
    a1->f0x9c_32 = v55;
    a1->f0xa4_32 = v55;
    v66 = as_f32((uint32_t)v55);
L_b43:
    if (v53 < 0) {
        *(float_u *)v56 = v66 + 2.0f;
        *(float_u *)v57 = as_f32((uint32_t)v55) + 2.0f;
        v39 = 1;
    } else {
        v39 = 1;
    }
    a1->f0x60_32 = v39;
    return;
}

int8_t sub_1446aada0(void *a1)
{
    uint16_t v1;
    struct s_1446aada0_32 *v2;

    if (*(uint16_u *)a1 != 0xffff) {
        v1 = *(uint16_u *)a1;
        if (v1 <= 4799) {
            v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
            if (v2 != NULL) {
                return (v2->f0x48_16 | v2->f0x8_16) != 0;
            }
        }
    }
    return 0;
}

void sub_1446aade0(struct s_1446aade0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v21, *v22, *v32, *v33;
    float v2, v29, v30;
    uint32_t v3, v4, v11, v15, v19, v35, v38, v39;
    int32_t v5, v34, v36;
    uint64_t v6, v7, v13, v14, v16, v37;
    struct s_1446aade0_32 *v8;
    uint8_t v9, v20;
    uint128_t v10, v23, v24, v25, v26, v27, v28;
    struct s_1446aade0_33 *v12;
    struct s_1446aade0_35 *v17;
    uint16_t v18;
    struct s_1446aa760_0 *v31;
    uint8_t local_2b8[52];
    uint8_t local_284[344];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    *(uint32_u *)a3 = 0xffffffff;
    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_14a9e88c0;
    *(uint64_u *)&local_284[4] = a4;
    *(ptr_u *)&local_284[12] = a3;
    *(ptr_u *)&local_284[20] = a1;
    *(uint32_u *)&local_2b8[44] = 0;
    *(uint32_u *)&local_2b8[40] = 1;
    *(uint64_u *)&local_284[28] = 0;
    *(uint32_u *)&local_284[36] = 0;
    *(uint64_u *)&local_284[60] = 0;
    *(uint32_u *)&local_284[68] = 0;
    *(uint64_u *)&local_284[76] = 0;
    *(uint32_u *)&local_284[84] = 0;
    *(uint64_u *)&local_284[92] = 0;
    *(uint32_u *)&local_284[100] = 0;
    *(uint64_u *)&local_284[108] = 0;
    *(uint32_u *)&local_284[116] = 0;
    *(uint64_u *)&local_284[124] = 0;
    *(uint32_u *)&local_284[132] = 0;
    *(uint64_u *)&local_284[140] = 0;
    *(uint32_u *)&local_284[148] = 0;
    *(uint64_u *)&local_284[156] = 0;
    *(uint32_u *)&local_284[164] = 0;
    *(uint64_u *)&local_284[172] = 0;
    *(uint32_u *)&local_284[180] = 0;
    *(uint64_u *)&local_284[188] = 0;
    *(uint32_u *)&local_284[196] = 0;
    *(uint64_u *)&local_284[204] = 0;
    *(uint32_u *)&local_284[212] = 0;
    *(uint64_u *)&local_284[220] = 0;
    *(uint32_u *)&local_284[228] = 0;
    *(uint64_u *)&local_284[236] = 0;
    *(uint32_u *)&local_284[244] = 0;
    *(uint64_u *)&local_284[252] = 0;
    *(uint32_u *)&local_284[260] = 0;
    *(uint64_u *)&local_284[268] = 0;
    *(uint32_u *)&local_284[276] = 0;
    *(uint64_u *)&local_284[284] = 0;
    *(uint32_u *)&local_284[292] = 0;
    *(uint64_u *)&local_284[300] = 0;
    *(uint32_u *)&local_284[308] = 0;
    *(uint64_u *)&local_284[316] = 0;
    *(uint32_u *)&local_284[324] = 0;
    *(uint64_u *)&local_284[332] = 0;
    *(uint32_u *)&local_284[340] = 0;
    *(ptr_u *)&local_284[44] = a2;
    *(uint32_u *)&local_284[52] = 0;
    v2 = a1->f0x44_f32;
    v3 = 1;
    v4 = 0;
    do {
        *(uint32_u *)&local_2b8[36] = v3 - 1;
        v5 = v4 == 19 ? 0 : v4 + 1;
        *(uint32_u *)&local_2b8[48] = v5;
        v6 = (uint64_t)local_2b8 + ((int64_t)v5 << 4);
        v7 = v6 + 80;
        v8 = *(ptr_u *)v7;
        v9 = v8->f0x2c_8;
        if (v9 != 0) {
            v10 = *(uint128_u *)v8;
            v11 = 0;
            do {
                v12 = *(ptr_u *)v7;
                v13 = (uint64_t)v1 + ((uint64_t)v12->f0x14_16 << 3) + 3120;
                v14 = (uint64_t)((int16_t)v12->f0x26_16 + v11) << 5;
                v15 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v13 + 16) + v14 + 4);
                *(uint32_u *)local_284 = v15;
                v16 = (uint64_t)v15 & 0xffff;
                if (v16 == 0xffff || (uint32_t)v16 > 4799) goto continue_b16;
                v17 = *(ptr_u *)(v1 + (v16 << 3) + 3120);
                if (v17 == NULL) goto continue_b16;
                v18 = v17->f0x8_16;
                v19 = v15 >> 16;
                v20 = v17->f0x48_16 != 0;
                if (v19 >= v18 || ((v18 != 0) | v20) == 0) goto continue_b16;
                v21 = (void *)v17->f0x0_64;
                if (v21 == NULL) goto continue_b16;
                v22 = v21 + (uint64_t)v19 * 52;
                v23 = *(uint128_u *)v22;
                v24 = *(uint128_t *)a6;
                local_108 = v10;
                local_f8 = v23;
                local_118 = v24;
                if ((uint8_t)sub_1446aa6a0(&local_f8, &local_108, &local_118, 1.5707964f) != 0) {
                    v25 = v_fsub32x4(v23, v10);
                    *(uint32_u *)&local_2b8[44] = *(uint32_u *)&local_2b8[44] + 1;
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = as_f32(rsqrtss((uint32_t)v28));
                    v30 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)), 0, 32) & insert128(v28, as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * as_f32((uint32_t)v28), 0.5f), v29, v29) * as_f32((uint32_t)v28)), 0, 32))) + *(float_u *)(v6 + 88);
                    if (!(v2 > v30)) {
                        v31 = *(ptr_u *)&local_284[20];
                        v32 = (void *)a5;
                        local_d8 = *(uint128_t *)a6;
                        local_e8 = *(uint128_t *)v32;
                        if ((uint8_t)sub_1446ab270(v31, local_284, &local_e8, &local_d8) != 0) {
                            v33 = *(ptr_u *)&local_284[12];
                            *(uint64_u *)*(uint64_u *)&local_284[4] = v14 + *(uint64_u *)(*(uint64_u *)v13 + 16);
                            *(uint32_u *)v33 = v15;
                            return;
                        }
                    } else {
                        v34 = *(uint32_u *)&local_2b8[36];
                        if (v34 <= 19) {
                            v35 = *(uint32_u *)&local_2b8[40];
                            v36 = v35 == 19 ? 0 : v35 + 1;
                            *(uint32_u *)&local_2b8[40] = v36;
                            *(uint32_u *)&local_2b8[36] = v34 + 1;
                            v37 = (uint64_t)local_2b8 + ((int64_t)v36 << 4);
                            *(ptr_u *)(v37 + 80) = v22;
                            *(float_u *)(v37 + 88) = v30;
                        }
                    }
                }
            continue_b16:
                v38 = v11 + 1;
                v11 = v38;
            } while (v9 != v11);
        }
        v39 = *(uint32_u *)&local_2b8[36];
        v4 = *(uint32_u *)&local_2b8[48];
        if (v39 == 0) {
            return;
        }
        v3 = v39;
    } while (*(int32_u *)&local_2b8[44] < 20);
    return;
}

int8_t sub_1446ab270(struct s_1446aa760_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v6;
    uint64_t v2, v8;
    void *v3;
    struct s_1446ab270_32 *v4;
    uint16_t v5;
    bool v7;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1446aada0(a2) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)a2;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if ((uint32_t)v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = v1 >> 16;
            v7 = v4->f0x48_16 != 0;
            if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
                v3 = NULL;
            } else {
                v3 = (void *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a3;
    v8 = sub_1446aa760(a1, v3, &local_48, &local_38);
    if ((uint8_t)v8 != 0) {
        return 1;
    }
    return 0;
}

void sub_1446ab330(struct s_1446ab330_0 *a1)
{
    a1->f0x90_64 = 0xffffffffffffffff;
    a1->f0x60_32 = 2;
    return;
}

float sub_1446ab350(struct s_1446ab350_0 *a1, void *a2, void *a3)
{
    uint32_t v1;

    *(uint32_u *)a2 = a1->f0xa4_32;
    v1 = a1->f0x9c_32;
    *(uint32_u *)a3 = v1;
    return as_f32(v1);
}

int8_t sub_1446ab370(float a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v5;
    uint8_t v3;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = v_fmul32x4(v1, v1);
    if (a1 * a1 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))) {
        v3 = 1;
    } else {
        v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v3 = -1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    }
    return v3;
}

void sub_1446ab3c0(struct s_1446ab3c0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v3, v5, v16, v17, v22, v25, v28;
    float v2, v7, v12, v13, v14;
    struct s_143537400_0 *v4;
    uint128_t v6, v8, v9, v10, v11;
    void *v15, *v19, *v24, *v29;
    uint64_t v18, v30;
    struct s_1446ab3c0_32 *v20;
    uint16_t v21, v27;
    bool v23;
    struct s_1446ab3c0_33 *v26;
    uint8_t local_104[20];
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x94_32;
    v2 = a1->f0x44_f32;
    *(uint64_u *)&local_104[4] = a3;
    *(uint64_u *)&local_104[12] = a2;
    *(uint32_u *)local_104 = v1;
    local_e8 = *(uint128_t *)((void *)a1 + 128);
    if (!(v2 > 0.0f)) {
        v3 = 0xffffffff;
    } else {
        v4 = (struct s_143537400_0 *)a5;
        v5 = *(uint32_u *)a4 + 1;
        v6 = local_e8;
        v7 = v2;
        do {
            v3 = *(uint32_u *)local_104;
            sub_143537400(v4, local_104, &local_e8, local_ec, v5);
            if (*(uint16_u *)local_104 == 0xffff) break;
            *(uint32_u *)a4 = v5;
            v8 = local_e8;
            v9 = v_fsub32x4(v8, v6);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v14 = v7 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12));
            v5 = v5 + 1;
            v6 = v8;
            v7 = v14;
        } while (v7 > 0.0f);
    }
    v15 = (void *)a6;
    local_c8 = *(uint128_t *)a7;
    local_d8 = *(uint128_t *)v15;
    if ((uint8_t)sub_1446ab270(a1, local_104, &local_d8, &local_c8) == 0) {
        v16 = 0xffffffff;
        *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
        return;
    }
    v17 = *(uint32_u *)local_104;
    v18 = (uint64_t)v17 & 0xffff;
    if (v18 == 0xffff) {
        v16 = v17;
        *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
        return;
    }
    if ((uint32_t)v18 > 4799) {
        v16 = v17;
        *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
        return;
    }
    v19 = *(ptr_u *)&g_14a9e88c0;
    v20 = *(ptr_u *)(v19 + (v18 << 3) + 3120);
    if (v20 == NULL) {
        v16 = v17;
        *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
        return;
    }
    v21 = v20->f0x8_16;
    v22 = v17 >> 16;
    v23 = v20->f0x48_16 != 0;
    if (v22 >= v21 || ((v21 != 0) | v23) == 0) {
        v16 = v17;
        *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
        return;
    }
    v24 = (void *)v20->f0x0_64;
    if (v24 == NULL) {
        v16 = v17;
        *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
        return;
    }
    v25 = v3 & 0xffff;
    if (v25 == 0xffff || v25 > 4799) {
        v16 = v17;
        *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
        return;
    }
    v26 = *(ptr_u *)(v19 + ((uint64_t)v25 << 3) + 3120);
    if (v26 == NULL) {
        v16 = v17;
    } else {
        v27 = v26->f0x8_16;
        v28 = v3 >> 16;
        if (((v28 < v27) & ((v26->f0x48_16 | v27) != 0)) != 1) {
            v16 = v17;
        } else {
            v29 = (void *)v26->f0x0_64;
            if (v29 == NULL) {
                v16 = v17;
            } else {
                v30 = sub_144eb5520(v19, v29 + (uint64_t)v28 * 52, v24 + (uint64_t)v22 * 52);
                *(uint64_u *)*(uint64_u *)&local_104[4] = v30;
                v16 = v17;
            }
        }
    }
    *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
    return;
}

void sub_1446ab690(struct s_1446ab690_0 *a1, void *a2, void *a3)
{
    uint128_t xmm3;
    void *v1, *v5, *v18, *v24, *v25;
    uint32_t v2, v4, v6, v9, v12, v16;
    uint64_t v3, v11, v13;
    struct s_1446ab690_32 *v7;
    uint16_t v8, v15;
    bool v10, v17;
    struct s_1446ab690_33 *v14;
    struct s_1446ab690_34 *v19;
    float v20, v22, v29, v30, v31, v32, v34, v36, v37;
    int8_t v21;
    uint128_t v23, v33, v35;
    uint8_t v26, v27;
    int32_t v28;
    uint8_t local_74[4];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1 + 128;
    *(uint128_t *)((void *)a1 + 112) = *(uint128_t *)v1;
    v2 = a1->f0x94_32;
    a1->f0x90_32 = v2;
    *(uint32_u *)local_74 = 0xffffffff;
    local_70 = 0;
    v3 = a1->f0x0_64;
    if (v3 == 0) {
        v4 = v2;
    } else if ((int32_t)a1->f0xa8_32 < 0) {
        v4 = v2;
    } else {
        local_38 = *(uint128_t *)a3;
        local_48 = *(uint128_t *)a2;
        sub_1446ab3c0(a1, local_74, &local_70, (void *)a1 + 168, v3, &local_48, &local_38);
        if (*(uint16_u *)local_74 != 0xffff) {
            v5 = *(ptr_u *)&g_14a9e88c0;
            xmm3 = __clobbered_xmm3;
            goto L_b12;
        }
        v4 = a1->f0x94_32;
        xmm3 = __clobbered_xmm3;
    }
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = v4 & 0xffff;
    if (v6 != 0xffff && v6 <= 4799) {
        v7 = *(ptr_u *)(v5 + ((uint64_t)v6 << 3) + 3120);
        if (v7 != NULL) {
            v8 = v7->f0x8_16;
            v9 = v4 >> 16;
            v10 = v7->f0x48_16 != 0;
            if (v9 < v8 && ((v8 != 0) | v10) != 0) {
                v11 = v7->f0x0_64;
                if (v11 != 0) {
                    local_58 = *(uint128_t *)a3;
                    local_68 = *(uint128_t *)a2;
                    sub_1446aade0(a1, v11 + (uint64_t)v9 * 52, local_74, &local_70, &local_68, &local_58);
                    xmm3 = __clobbered_xmm3;
                }
            }
        }
    }
L_b12:
    v12 = *(uint32_u *)local_74;
    v13 = (uint64_t)v12 & 0xffff;
    if (v13 == 0xffff || (uint32_t)v13 > 4799) {
        a1->f0x60_32 = 2;
        return;
    }
    v14 = *(ptr_u *)(v5 + (v13 << 3) + 3120);
    if (v14 == NULL) {
        a1->f0x60_32 = 2;
        return;
    }
    v15 = v14->f0x8_16;
    v16 = v12 >> 16;
    v17 = v14->f0x48_16 != 0;
    if (v16 >= v15) {
        a1->f0x60_32 = 2;
        return;
    }
    if (((v15 != 0) | v17) == 0) {
        a1->f0x60_32 = 2;
        return;
    }
    v18 = (void *)v14->f0x0_64;
    if (v18 == NULL) {
        a1->f0x60_32 = 2;
        return;
    }
    *(uint128_t *)v1 = *(uint128_u *)(v18 + (uint64_t)v16 * 52);
    a1->f0x94_32 = v12;
    v19 = (struct s_1446ab690_34 *)local_70;
    if (v19 == NULL) {
        return;
    }
    v20 = v19->f0x8_f32;
    a1->f0xac_8 = 3.0f > v20;
    v21 = v19->f0x14_32;
    if ((v21 & 0x20) != 0) {
        v22 = v20 * 0.5f;
        a1->f0xad_8 = 6.0f > v20;
        a1->f0x98_f32 = v22;
        a1->f0xa0_f32 = v22;
        v23 = insert128(0x3f000000, as_u32(0.5f * v19->f0x8_f32), 0, 32);
        v24 = (void *)a1 + 164;
        v25 = (void *)a1 + 156;
    } else {
        v26 = v19->f0x1a_8;
        v27 = v19->f0x1b_8;
        if (v27 == 0) {
            v28 = v26;
        } else {
            if (v26 != 0) {
                v29 = v19->f0xc_f32;
                v30 = (float)(int32_t)(uint32_t)v26;
                v31 = (float)(int32_t)(uint32_t)v27;
                v32 = v20 * v30;
                a1->f0xad_8 = 6.0f > v29 + f32_fma(v31, v20, v32);
                a1->f0xa0_f32 = f32_fma(0.5f, v29, v32);
                a1->f0x98_f32 = f32_fma(0.5f, v19->f0xc_f32, v31 * v19->f0x8_f32);
                v33 = v_fmul32x4((uint128_t)v19->f0x8_64, insert128(u128(0x3f0000003f000000, 0x3f0000003f000000), as_u32(v30), 0, 32));
                v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                a1->f0xa4_f32 = v34;
                v35 = v_fmul32x4((uint128_t)v19->f0x8_64, insert128(u128(0x3f0000003f000000, 0x3f0000003f000000), as_u32(v31), 0, 32));
                v23 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                a1->f0x9c_32 = v23;
                v24 = (void *)a1 + 164;
                v25 = (void *)a1 + 156;
                goto L_b29;
            }
            v28 = v27;
        }
        v36 = (float)v28;
        v37 = v20 * 0.5f * v36;
        a1->f0xad_8 = 6.0f > v37 + v37;
        a1->f0x98_f32 = v37;
        a1->f0xa0_f32 = v37;
        v23 = insert128(xmm3, as_u32(v36 * 0.5f * v19->f0x8_f32), 0, 32);
        v24 = (void *)a1 + 164;
        v25 = (void *)a1 + 156;
    }
    a1->f0x9c_32 = v23;
    a1->f0xa4_32 = v23;
    v34 = as_f32((uint32_t)v23);
L_b29:
    if (v21 > -1) {
        return;
    }
    *(float_u *)v24 = v34 + 2.0f;
    *(float_u *)v25 = as_f32((uint32_t)v23) + 2.0f;
    return;
}

void sub_1446aba50(struct s_1446aba50_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v10, v11, v12;
    struct s_143537400_0 *v7, *v9;
    void *v8;
    uint128_t local_b8;
    uint8_t local_9c[4];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL || a1->f0x60_32 != 1) {
        return;
    }
    local_68 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_68, &local_b8);
    if (a3 == NULL) {
        v1 = *(uint128_t *)(a2 + 80);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    } else {
        v6 = *(uint128_t *)a3;
    }
    v7 = (struct s_143537400_0 *)a1->f0x0_64;
    if (v7 != NULL) {
        v8 = (void *)a1 + 168;
        if ((uint8_t)sub_143537720(v7, v8, a1->f0x94_32) == 0) {
            v9 = (struct s_143537400_0 *)a1->f0x0_64;
            local_38 = local_b8;
            sub_143537650(v9, (void *)a1 + 148, (void *)a1 + 128, v8, local_9c, &local_38);
            goto L_b10;
        }
    }
    v10 = a1->f0x4c_32;
    v11 = *(uint128_t *)((void *)a1 + 128);
    local_88 = local_b8;
    local_78 = v11;
    local_98 = v6;
    if ((uint8_t)sub_1446ab370(v10, &local_78, &local_88, &local_98) == 0) {
        return;
    }
L_b10:
    v12 = local_b8;
    local_48 = v6;
    local_58 = v12;
    sub_1446ab690(a1, &local_58, &local_48);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459943f0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400668b0.h"
#include "unsorted/1400702e0.h"
#include "unsorted/140137a60.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/140629aa0.h"
#include "unsorted/14133ea10.h"
#include "unsorted/14154dfb0.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/1415ce410.h"
#include "unsorted/141a58f10.h"
#include "unsorted/141af5b20.h"
#include "unsorted/141c03ab0.h"
#include "unsorted/141c98ce0.h"
#include "unsorted/141c98d60.h"
#include "unsorted/141c98e30.h"
#include "unsorted/141c98f10.h"
#include "unsorted/144939c30.h"
#include "unsorted/144939e40.h"
#include "unsorted/14493a1d0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"

void sub_1459943f0(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    struct s_1459943f0_32 *v1;
    struct s_1459943f0_37 *v2, *v38, *v46;
    uint32_t v3, v4, v11, v37, v40, v44;
    uint8_t v5, v7, v8, v36, v39;
    uint64_t v6, v10;
    struct s_1459943f0_34 *v9;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v41;
    struct s_1459943f0_36 *v22;
    struct s_1459943f0_39 *v42;
    void *v43, *v45;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[12];
    uint8_t local_138[48];
    uint64_t local_f8;
    uint8_t local_d8[28];

    v1 = (struct s_1459943f0_32 *)a1->f0x20_64;
    if (v1->f0x120_8 == 1) {
        v2 = (struct s_1459943f0_37 *)a1->f0xf40_64;
        if ((a1->f0xf78_8 & 1) != 0) {
            v3 = v1->f0x13c_32;
            v4 = v1->f0x140_32;
        } else {
            v3 = 0x3f800000;
            v4 = 0x3f800000;
        }
        v2->f0xa8_32 = v3;
        *(uint32_u *)(a1->f0xf40_64 + 172) = v4;
    }
    v5 = a1->f0x60_8;
    if (v5 < 2) {
        v6 = v5 == 0;
    } else {
        v6 = a1->f0x1060_32;
    }
    v7 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - (uint32_t)v6) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_d8))->ctor_2(a2, v7, 1 - (uint32_t)v6);
    *(ptr_u *)local_d8 = (void *)&g_14669b0e0;
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v6 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_f8))->ctor_2(a2, v8, (uint32_t)v6);
    v9 = ((struct s_1459943f0_34 *)(*(ptr_u *)&local_d8[8]));
    local_f8 = (uint64_t)&g_14669b0e0;
    v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v9->f0x3b30_64 + 8))));
    v11 = *(uint32_u *)(v10 + ((int64_t)*(int32_u *)&local_d8[24] << 2) + 76);
    *(uint64_u *)local_148 = *(uint64_u *)&local_d8[8];
    *(uint32_u *)&local_148[8] = v11;
    v12 = a1->f0x7c8_32;
    sub_141571840(((struct s_141571630_0 *)(local_148)), local_1d8);
    v13 = (uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1)));
    local_168 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    sub_1459948e0(((struct s_14133ea40_0 *)(((char *)((void *)a1)) + 1296)), local_158, ((struct s_14133ea40_1 *)(&local_f8)), &local_168);
    v14 = a1->f0xc30_32;
    v15 = a1->f0xc34_32;
    v16 = a1->f0xc38_32;
    a2->vt->vf17(a2, local_138);
    v17 = *(uint128_t *)local_138;
    v18 = *(uint128_t *)&local_138[32];
    v19 = *(uint128_t *)&local_138[16];
    v20 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
    if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1 && (a1->f0xf7a_8 & 2) != 0) {
        v22 = (struct s_1459943f0_36 *)(a1->f0xf40_64 + 416);
    } else {
        v22 = ((struct s_140006c10_32 *)(((char *)((void *)a1)) + 2944));
    }
    v23 = *(uint128_t *)v22;
    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v26 = v_fmuladd32x4(v25, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v24, u128(0x3f800000, 0x0)));
    v27 = v_fadd32x4(v26, v26);
    v28 = v22->f0xc_32;
    v29 = v_fadd32x4(v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24)));
    a2->vt->vf17(a2, local_138);
    v30 = *(uint128_t *)local_138;
    v31 = *(uint128_t *)&local_138[32];
    v32 = *(uint128_t *)&local_138[16];
    v33 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
    v34 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
    v35 = (uint32_t)v29;
    sub_141b09c80(((struct s_14036ec40_0 *)(a1)), local_1a8, ((struct class_146696f80 *)(a2)));
    v36 = a1->f0x60_8;
    if (v36 < 2) {
        v37 = v36 == 0;
    } else {
        v37 = a1->f0x1060_32;
    }
    v38 = (struct s_1459943f0_37 *)a1->f0xf40_64;
    v39 = a1->f0xf78_8;
    if ((uint8_t)sub_141570710(a1->f0x1050_32, a1->f0x1088_32) != 0) {
        v40 = a1->f0x1038_32;
    } else {
        v40 = 0;
    }
    local_178 = v_shuffle32x4((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0);
    v41 = a1->f0x40_32;
    local_198 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    local_1b8 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v30, v31, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v34, 0, 4, 1, 5), v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    local_1c8 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v20, v21, 0, 4, 1, 5), v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    local_188 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    if ((uint8_t)sub_1459949e0(v38, ((struct s_145994e30_1 *)(((char *)((void *)v1)) + 24)), a2, &local_1c8, ((uint64_t)(&local_1b8)), ((uint64_t)(local_1a8)), ((uint64_t)(&local_198)), ((uint64_t)(local_1d8)), ((uint64_t)(&local_188)), ((uint64_t)(local_158)), ((uint64_t)(&local_178)), 1 - v37, v39 & 1) == 0) {
        return;
    }
    v42 = ((struct s_14062a410_0 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 48)));
    if (v42->f0x144_32 != 0) {
        v43 = (void *)v42->f0x148_64;
        v44 = 0;
        do {
            v45 = ((char *)(v43)) + (uint64_t)v44 * 48;
            v44 = v44 + 1;
        } while (*(uint32_u *)(((char *)(v45)) + 28) == 0);
        v46 = (struct s_1459943f0_37 *)a1->f0xf40_64;
        *(uint128_t *)(((char *)((void *)v46)) + 304) = *(uint128_t *)v45;
        *(uint128_t *)(((char *)((void *)v46)) + 320) = *(uint128_t *)(((char *)(v45)) + 32);
        a1->f0x1088_8 = a1->f0x1088_8 | 2;
    }
    return;
}

void sub_1459948e0(struct s_145994930_0 *a1, void *a2, struct s_14133ea40_1 *a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a4;
    sub_145994930(a1, ((struct s_140005a50_0 *)(&local_28)), a3, &local_38);
    v1 = local_28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v2 = (uint32_t)v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v1, v1, 2, 2, 6, 6));
    return;
}

uint128_t sub_145994930(struct s_145994930_0 *a1, struct s_145994b70_0 *a2, struct s_14133ea40_1 *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_a8;
    uint8_t local_98[48];
    uint8_t local_68[48];

    if (a1->f0x334_32 == 0) {
        *(uint128_t *)a2 = 0;
        v1 = 0;
    } else {
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0x3f80000000000000;
        *(uint64_u *)&local_68[16] = 0;
        *(uint64_u *)&local_68[24] = 0x3f80000000000000;
        *(uint64_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[40] = 0x3f80000000000000;
        local_a8 = *(uint128_t *)a4;
        sub_14133ea10(a1, a3, &local_a8, ((uint64_t)(local_68)));
        *(uint64_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0x3f80000000000000;
        *(uint64_u *)&local_98[16] = 0;
        *(uint64_u *)&local_98[24] = 0x3f80000000000000;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f80000000000000;
        sub_1413407e0(local_98, a3);
        v1 = sub_145994b70(a2, local_98, local_68);
    }
    return v1;
}

int32_t sub_1459949e0(struct s_145994e30_0 *a1, struct s_145994e30_1 *a2, struct class_1466998a0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint8_t a13)
{
    void *v1, *v2, *v3, *v4, *v5, *v9;
    uint32_t v6;
    uint64_t v7;
    uint8_t v8;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a9;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (void *)a6;
    v5 = (void *)a5;
    v6 = a12;
    local_58 = *(uint128_t *)v1;
    local_68 = *(uint128_t *)v2;
    local_78 = *(uint128_t *)v3;
    local_88 = *(uint128_t *)v4;
    local_98 = *(uint128_t *)v5;
    local_a8 = *(uint128_t *)a4;
    v7 = sub_145995430(((struct s_145995430_0 *)(a1)), a2, a3, ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), ((uint64_t)(&local_58)), v6);
    v8 = a13;
    v9 = (void *)a10;
    local_b8 = *(uint128_t *)a11;
    local_c8 = *(uint128_t *)v9;
    local_d8 = *(uint128_t *)v1;
    local_e8 = *(uint128_t *)v4;
    local_f8 = *(uint128_t *)v5;
    sub_145994e30(a1, a2, a3, &local_f8, ((uint64_t)(&local_e8)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), ((uint64_t)(&local_b8)), v6, v8);
    return v7;
}

uint128_t sub_145994b70(struct s_145994b70_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v9, v10, v17, v18, v19, v25;
    float v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24;

    v1 = v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = v3 * v3;
    v5 = as_f32(as_u32(v3) & 0x7fffffff);
    v6 = 1.0f - v5;
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(v6 * f32_fma(f32_fma(-0.5f, v7 * v7 * v6, 0.5f), v7, v7)));
    a1->f0x0_32 = (uint32_t)~(int32_t)-(int32_t)(1.0f < v5) & as_u32(f32_fma(f32_fma(v5, f32_fma(v5, f32_fma(v5, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v4 * v4, f32_fma(v5, f32_fma(v5, f32_fma(v5, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v8 + v8));
    v9 = v_fmul32x4(*(uint128_t *)(((char *)(a3)) + 16), *(uint128_u *)(((char *)(a2)) + 16));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = v11 * v11;
    v13 = as_f32(as_u32(v11) & 0x7fffffff);
    v14 = 1.0f - v13;
    v15 = as_f32(rsqrtss(as_u32(v14)));
    v16 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14));
    a1->f0x4_32 = (uint32_t)~(int32_t)-(int32_t)(1.0f < v13) & as_u32(f32_fma(f32_fma(v13, f32_fma(v13, f32_fma(v13, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v12 * v12, f32_fma(v13, f32_fma(v13, f32_fma(v13, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v16 + v16));
    v17 = v_fmul32x4(*(uint128_t *)(((char *)(a3)) + 32), *(uint128_u *)(((char *)(a2)) + 32));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v19 & 0x7fffffff);
    v21 = as_f32((uint32_t)v19) * as_f32((uint32_t)v19);
    v22 = 1.0f - v20;
    v23 = as_f32(rsqrtss(as_u32(v22)));
    v24 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * v22, 0.5f), v23, v23) * v22));
    v25 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v20), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(v20, f32_fma(v20, f32_fma(v20, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v21 * v21, f32_fma(v20, f32_fma(v20, f32_fma(v20, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v24 + v24)), 0, 32);
    a1->f0x8_32 = v25;
    return v25;
}

void sub_145994e30(struct s_145994e30_0 *a1, struct s_145994e30_1 *a2, struct class_1466998a0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10)
{
    float v1, v2, v11, v51, v52, v54, v55, v59, v60, v61, v62, v65, v66, v67, v68;
    uint128_t v3, v4, v5, v6, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v53, v56, v57, v58, v64;
    uint32_t v7;
    void *v8, *v9, *v30, *v63;
    uint8_t v10;
    struct s_145994e30_36 *v15;
    struct s_145994e30_34 *v32;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;

    if (a2->f0x4e_8 == 0) {
        if (a1->f0xc4_f32 > 0.0f) {
            return;
        }
    }
    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a1->f0xbc_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a1->f0xc0_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a9;
    v8 = (void *)a7;
    v9 = (void *)a6;
    v10 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(v7 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_d8))->ctor_2(a3, v10, v7);
    local_d8 = (uint64_t)&g_14669b0e0;
    if (0.0f > a1->f0x90_f32) {
        v11 = as_f32((uint32_t)v4);
    } else if (a10 == 0) {
        v12 = (uint128_t)as_u32(v1 * 0.017453292f);
        a3->vt->vf19(a3, local_158, 1, v7);
        sub_144939c30(((struct s_144939c30_0 *)(&local_d8)), &local_e8, local_158);
        if (v_fcmp_olt32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), local_e8) == 0) {
            v13 = (uint128_t)as_u32(v2 * v2);
            a3->vt->vf22(a3, &local_168);
            if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
                v14 = local_168;
            } else {
                v15 = (struct s_145994e30_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
                v16 = v15->f0x40_32;
                v17 = v15->f0x44_32;
                v18 = v15->f0x48_32;
                a3->vt->vf17(a3, local_148);
                v19 = *(uint128_t *)local_148;
                v20 = *(uint128_t *)&local_148[32];
                v21 = *(uint128_t *)&local_148[16];
                v22 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
                v23 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
                v14 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v22, v23, 0, 4, 1, 5))))), local_168);
            }
            a3->vt->vf17(a3, local_148);
            v24 = (uint32_t)v14;
            v25 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)local_148)));
            v26 = v_fmul32x4(v25, v25);
            v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 0, 0, 0, 0)) == 0) {
                v11 = a2->f0x10_f32;
                goto L_b7;
            }
        }
        local_f8 = *(uint128_t *)a5;
        local_108 = *(uint128_t *)a4;
        sub_144939e40(((struct s_140145360_1 *)(a1)), local_148, a3, v7, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)));
        v28 = a1->f0xc4_32;
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)local_148);
        if ((a1->f0xc8_8 & 2) != 0) {
            v4 = 0;
        }
        v11 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmax_x86_32x4(v29, v4), v6));
    } else {
        v30 = (void *)a8;
        a3->vt->vf22(a3, &local_168, v10, v7);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
            v31 = local_168;
        } else {
            v32 = (struct s_145994e30_34 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
            v33 = v32->f0x40_32;
            v34 = v32->f0x44_32;
            v35 = v32->f0x48_32;
            a3->vt->vf17(a3, local_148);
            v36 = *(uint128_t *)local_148;
            v37 = *(uint128_t *)&local_148[32];
            v38 = *(uint128_t *)&local_148[16];
            v39 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
            v40 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
            v31 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v39, v40, 0, 4, 1, 5))))), local_168);
        }
        a3->vt->vf17(a3, local_148);
        v41 = (uint32_t)v31;
        v42 = a2->f0x40_32;
        v43 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)local_148)));
        v44 = v_fmul32x4(v43, v43);
        v45 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = rsqrtps(v46);
        v48 = rcpps(u128(0x40c0000040c00000, 0x40c0000040c00000));
        v49 = (uint128_t)as_u32(a2->f0x44_f32 - a2->f0x40_f32);
        v50 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46), v_fmuladd32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), u128(0xc0000000c0000000, 0xc0000000c0000000)), u128(0xc0000000c0000000, 0xc0000000c0000000)), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v48), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48, v48)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 0, 0, 0, 0));
        v11 = as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v50), *(uint128_u *)v30, v50));
    }
L_b7:
    v51 = a2->f0x14_f32;
    v52 = v51 * 0.017453292f;
    v53 = v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0);
    v54 = as_f32((uint32_t)v53) - *(float_u *)v8;
    v55 = *(float_u *)v9;
    v56 = (uint128_t)as_u32(f32_fma(0.017453292f, v51 + a2->f0x18_f32, -v52));
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = rcpps(v57);
    v59 = v55 + a1->f0xc4_f32;
    a1->f0xc4_f32 = v59;
    v60 = f32_max_x86(f32_min_x86(f32_fma(v55, f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(v58, v57, u128(0xbf800000bf800000, 0xbf800000bf800000)), v58, v_fneg32x4(v58))) * v54, 0.0f), 1.0f), v11), as_f32((uint32_t)v6)), 0.01f);
    v61 = a1->f0x50_f32;
    if (!(v61 >= 0.0f)) {
        a1->f0x40_f32 = v60;
        v62 = v60;
    } else {
        v63 = (void *)a1->f0x48_64;
        if (v63 != NULL) {
            v64 = VCALL(v63, 1)(v63, v61, v55, insert128(v53, as_u32(v54), 0, 32));
            v59 = a1->f0xc4_f32;
        } else {
            v64 = (uint128_t)as_u32(v61);
        }
        v65 = a1->f0x40_f32;
        v62 = f32_fma(as_f32((uint32_t)v64), a1->f0x44_f32 - v65, v65);
        a1->f0x40_f32 = v62;
    }
    a1->f0x44_f32 = v60;
    a1->f0x50_32 = 0;
    if (!(v59 > 0.0f)) {
        return;
    }
    v66 = *(float_u *)v9;
    if (0.0f >= v66) {
        return;
    }
    v67 = a1->f0x54_f32;
    v68 = as_f32((uint32_t)-(int32_t)!(v67 <= 0.0f) & as_u32(as_f32(as_u32(v62 - v60) & 0x7fffffff) / v67));
    a1->f0x50_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v68), (uint128_t)as_u32(f32_min_x86(v66 / v68, 1.0f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

int32_t sub_145995430(struct s_145995430_0 *a1, void *a2, struct class_1466998a0 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    struct s_145995430_32 *v1;
    void *v2, *v26, *v37, *v38, *v40, *v41, *v51, *v55;
    uint32_t v3, v11, v14, v32, v33, v52;
    uint8_t v4, v5;
    struct s_145995430_33 *v6;
    uint64_t v7, v10, v13, v57;
    struct s_145995430_35 *v8;
    struct s_145995430_36 *v9;
    struct s_145995430_37 *v12;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v30, v31, v35, v36, v39,
        v43, v44, v47, v48, v53, v54, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    struct s_145995430_39 *v29;
    float v34, v42, v45, v46, v49, v50;
    uint32_t local_364;
    uint64_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint128_t local_348;
    uint8_t local_338[12];
    uint8_t local_328[16];
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[12];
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
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[48];
    uint8_t local_118[28];
    uint8_t local_f8[28];
    uint8_t local_d8[64];

    v1 = (struct s_145995430_32 *)a3->f0x3b30_64;
    v2 = (void *)a5;
    v3 = a10;
    local_358 = a4;
    local_350 = (uint64_t)a2;
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v1->f0x8_64))) + (int32_t)(v3 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_f8))->ctor_2(a3, v4, v3);
    *(ptr_u *)local_f8 = (void *)&g_14669b0e0;
    v5 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(5 - v3) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_118))->ctor_2(a3, v5, 1 - v3);
    v6 = ((struct s_145995430_33 *)(*(ptr_u *)&local_f8[8]));
    *(ptr_u *)local_118 = (void *)&g_14669b0e0;
    v7 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v6->f0x3b30_64 + 8))));
    v8 = ((struct s_145995430_35 *)(*(ptr_u *)&local_f8[8]));
    local_364 = *(uint32_u *)(v7 + ((int64_t)*(int32_u *)&local_f8[24] << 2) + 60);
    v9 = (struct s_145995430_36 *)v8->f0x3b30_64;
    local_360 = (uint64_t)v8;
    v10 = sub_144f62e80(((struct class_146696f80 *)(v9->f0x8_64)));
    v11 = *(uint32_u *)(v10 + ((int64_t)*(int32_u *)&local_f8[24] << 2) + 76);
    v12 = ((struct s_145995430_37 *)(*(ptr_u *)&local_118[8]));
    *(uint64_u *)local_2d8 = *(uint64_u *)&local_f8[8];
    *(uint32_u *)&local_2d8[8] = v11;
    v13 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v12->f0x3b30_64 + 8))));
    v14 = *(uint32_u *)(v13 + ((int64_t)*(int32_u *)&local_118[24] << 2) + 76);
    *(uint64_u *)local_338 = *(uint64_u *)&local_118[8];
    *(uint32_u *)&local_338[8] = v14;
    local_168 = *(uint128_t *)v2;
    sub_145995cc0(a3, &local_168, v3, local_2e8, ((uint64_t)(local_2f8)));
    sub_1415d4170(((struct class_146699020 *)(a3)), &local_308);
    a3->vt->vf19(a3, &local_348, 1);
    local_178 = *(uint128_t *)a6;
    sub_1415d4110(a3, local_328, &local_178);
    v15 = v_fmul32x4(*(uint128_t *)a8, local_308);
    local_198 = 0;
    v16 = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
    v21 = rsqrtps(v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
    v23 = v_fmul32x4(v18, v18);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v23), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    local_1a8 = v_select32x4(v18, v_fmuladd32x4(v_fneg32x4(v24), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v24, v22));
    sub_1415722a0(((struct s_141571630_0 *)(local_2d8)), &local_188, &local_1a8, &local_198);
    a3->vt->vf17(a3, local_158);
    v25 = *(uint128_u *)&local_158[16];
    v26 = (void *)local_358;
    v27 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), local_188, *(uint128_u *)a7);
    v28 = local_348;
    local_1b8 = v27;
    local_1c8 = *(uint128_t *)v26;
    local_268 = v28;
    v29 = (struct s_145995430_39 *)local_350;
    sub_141c98f10(((struct s_140bc7f80_37 *)(a1)), ((uint64_t)(&local_318)), ((struct s_141c98f10_2 *)(v29)), a3, ((uint64_t)(local_f8)), ((uint64_t)(local_2d8)), ((uint64_t)(&local_268)), ((uint64_t)(local_328)), ((uint64_t)(&local_1c8)), ((uint64_t)(local_2e8)), ((uint64_t)(local_2f8)), ((uint64_t)(&local_1b8)));
    *(uint128_t *)(((char *)((void *)a1)) + 144) = local_318;
    v30 = a1->f0xa0_64;
    local_288 = a1->f0xa8_64;
    local_278 = v30;
    sub_145995d50(&local_278, &local_288, local_1f8, ((struct s_14001bfc0_32 *)(local_360)), local_364, ((uint64_t)(local_2d8)), ((uint64_t)(&local_308)));
    v31 = local_318;
    v32 = a10;
    v33 = v29->f0x48_32;
    local_1d8 = local_348;
    local_1e8 = v31;
    sub_141c98d60(&local_318, a3, local_1f8, &local_1e8, ((uint64_t)(&local_1d8)), ((uint64_t)(local_2e8)), ((uint64_t)(local_2f8)), v33, v32);
    v34 = a1->f0x88_f32;
    v35 = local_318;
    if (!(v34 >= 0.0f)) {
        *(uint128_t *)(((char *)((void *)a1)) + 96) = v35;
        v36 = v35;
    } else {
        v37 = (void *)a1->f0x80_64;
        if (v37 != NULL) {
            v34 = as_f32((uint32_t)VCALL(v37, 1)(v37));
        }
        v38 = ((char *)((void *)a1)) + 96;
        v39 = *(uint128_t *)v38;
        v36 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 112), v39), v39);
        *(uint128_t *)v38 = v36;
    }
    v40 = (void *)a9;
    v41 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)v41 = v35;
    a1->f0x88_32 = 0;
    v42 = *(float_u *)v40;
    if (0.0f >= v42) {
        v43 = 0;
        v44 = (uint128_t)as_u32(v42);
    } else {
        v45 = a1->f0x8c_f32;
        if (0.0f >= v45) {
            v46 = 0.0f;
        } else {
            v47 = v_fsub32x4(v36, v35);
            v48 = v_fmul32x4(v47, v47);
            v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
            v50 = as_f32(rsqrtss(as_u32(v49)));
            v46 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v49) & as_u32(f32_fma(f32_fma(v50 * v50 * v49, -0.5f, 0.5f), v50, v50) * v49)) / v45;
        }
        v44 = (uint128_t)as_u32(f32_min_x86(v42 / v46, 1.0f));
        v43 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v46), v44, u128(0x3f8000003f800000, 0x3f8000003f800000));
        a1->f0x88_32 = v43;
    }
    v51 = (void *)a1->f0x80_64;
    if (v51 != NULL) {
        v52 = (uint32_t)VCALL(v51, 1)(v51, v43, v44);
        v35 = *(uint128_t *)v41;
        v36 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    } else {
        v52 = v43;
    }
    v53 = local_348;
    local_318 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v52, (uint128_t)v52, 0, 0, 0, 0), v_fsub32x4(v35, v36), v36);
    local_298 = v53;
    sub_141c98ce0(&local_208, &local_318, &local_298, local_2e8, ((uint64_t)(local_2f8)));
    v54 = local_208;
    local_218 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
    local_228 = v54;
    sub_145995fa0(&local_208, ((struct s_141571630_0 *)(local_2d8)), ((struct s_141571630_0 *)(local_338)), &local_228, ((uint64_t)(local_2e8)), ((uint64_t)(&local_218)));
    v55 = (void *)a7;
    v56 = local_208;
    local_248 = v27;
    local_258 = *(uint128_t *)v55;
    local_2a8 = v56;
    sub_145996180(&local_238, ((struct s_1400668b0_32 *)(v29)), a3, ((struct s_141571630_0 *)(local_2d8)), ((uint64_t)(&local_258)), ((uint64_t)(&local_248)), ((uint64_t)(&local_2a8)));
    v57 = sub_145995e70(((struct s_1400702e0_0 *)(a1)), ((struct s_140137a60_0 *)(v29)), a3, ((uint64_t)(local_338)), ((uint64_t)(&local_238)));
    v58 = local_238;
    v59 = local_348;
    a3->vt->vf17(a3, local_158);
    v60 = *(uint128_t *)&local_158[16];
    v61 = v_fmul32x4(v59, v_fadd32x4(v_shuffle32x4(v60, v_shuffle32x4(v60, *(uint128_u *)&local_158[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    a3->vt->vf17(a3, local_d8);
    v62 = *(uint128_t *)&local_d8[48];
    v63 = (uint32_t)v61;
    v64 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v65 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)local_d8, v62)));
    local_2c8 = v58;
    v66 = v_shuffle32x4(v65, v62, 0, 1, 2, 7);
    v67 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v64, v64), v66));
    v68 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
    local_2b8 = v_shuffle32x4(v_shuffle32x4(v65, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v66), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v62), 0, 1, 2, 7);
    sub_145995c60(local_158, &local_2b8, &local_2c8);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)local_158;
    return v57;
}

uint128_t sub_145995c60(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(*(uint128_t *)a2, 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fsub32x4(v1, v2), v_sub16x8(v1, v2), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    return v3;
}

void sub_145995cc0(struct class_1466998a0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_38;

    v1 = (void *)a5;
    v2 = (uint32_t)-(int32_t)(a3 == 0);
    *(uint128_t *)v1 = *(uint128_t *)a2;
    sub_1415d4170(((struct class_146699020 *)(a1)), &local_38);
    v3 = *(uint128_t *)v1;
    v4 = local_38;
    v5 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
    *(uint128_t *)a4 = v_select32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v5, v5 ^ u128(0x8000000080000000, 0x8000000080000000));
    return;
}

void sub_145995d50(void *a1, void *a2, void *a3, struct s_145995d50_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v5, v10, v12, v13, v14;
    struct s_145995d50_32 *v3;
    uint32_t v4, v9;
    uint64_t v6, v11;
    struct s_145995d50_33 *v7;
    void *v8;
    uint8_t local_88[32];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = (struct s_145995d50_32 *)a6;
    v4 = a5;
    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a4->f0x8_64))) == v4) {
        v5 = 0;
    } else {
        v6 = VCALL(a4, 30)(a4, v4);
        VCALL(a4, 33)(a4, (uint32_t)v6, local_88);
        v5 = *(uint128_t *)&local_88[16];
    }
    v7 = (struct s_145995d50_33 *)v3->f0x0_64;
    v8 = (void *)a7;
    v9 = v3->f0x8_32;
    if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
        v10 = 0;
    } else {
        v11 = VCALL(v7, 30)(v7, v9);
        VCALL(v7, 33)(v7, (uint32_t)v11, local_88);
        v10 = *(uint128_t *)&local_88[16];
    }
    v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v5, v10), *(uint128_u *)v8), 0, 0, 1, 2, 7);
    v13 = v_fmul32x4(v1, v2);
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v13, v13, 1, 0, 5, 5), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    return;
}

int32_t sub_145995e70(struct s_145995e70_0 *a1, struct s_145995e70_1 *a2, struct class_1466998a0 *a3, uint64_t a4, uint64_t a5)
{
    struct s_145995e70_34 *v1;
    struct s_145995e70_35 *v2;
    uint8_t v3;
    uint32_t v4;
    uint128_t v5;
    uint8_t local_60[24];
    uint8_t local_48[48];

    *(uint64_u *)local_60 = a5;
    *(ptr_u *)&local_60[8] = a3;
    *(uint64_u *)&local_60[16] = a4;
    v1 = ((struct s_145995e70_34 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 48)));
    if (v1->f0x144_32 != 0) {
        v2 = (struct s_145995e70_35 *)v1->f0x148_64;
        if (a2->f0x4c_8 != 1) {
            v3 = 0;
        } else if (v2->f0x1c_32 == 0) {
            sub_14493a1d0(((struct s_14493a1d0_0 *)(local_60)), v2, 0);
            v3 = 0;
        } else {
            v3 = (uint8_t)sub_14493a1d0(((struct s_14493a1d0_0 *)(local_60)), v2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | ((v2->f0x1c_32 != 0) | v3);
    } else {
        v4 = 0;
    }
    if ((a1->f0xc8_8 & 1) != 0) {
        sub_14154dfb0(local_48);
        *(uint128_t *)local_48 = *(uint128_t *)a1;
        v5 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)&local_48[32], 0, 1, 2, 7);
        *(uint128_t *)&local_48[32] = v5;
        *(uint128_t *)&local_48[16] = v_shuffle32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), 0x3f800000)), *(uint128_u *)&local_48[16], 0, 1, 2, 7);
        *(uint32_u *)&local_48[44] = 0;
        sub_14493a1d0(((struct s_14493a1d0_0 *)(local_60)), local_48, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    return v4;
}

void sub_145995fa0(void *a1, struct s_141a59070_0 *a2, struct s_145995fa0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v6, v8, v9, v10;
    uint32_t v4;
    struct s_145995fa0_32 *v5;
    uint64_t v7;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = (void *)a6;
    v2 = (void *)a5;
    sub_141a59070(a2, local_f8);
    sub_141a59070(a3, local_98);
    v3 = *(uint128_t *)v2;
    local_138 = 0;
    local_128 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_141c98e30(&local_188, local_98, &local_128, &local_138);
    v4 = a3->f0x8_32;
    v5 = (struct s_145995fa0_32 *)a3->f0x0_64;
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v6 = 0;
    } else {
        v7 = VCALL(v5, 30)(v5, v4, __noarg, &local_138);
        VCALL(v5, 33)(v5, (uint32_t)v7, local_b8);
        v6 = *(uint128_t *)&local_b8[16];
        v3 = *(uint128_t *)v2;
    }
    v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v6, local_188), v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    local_158 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), *(uint128_u *)v1);
    local_148 = v3;
    sub_141c98e30(&local_118, local_f8, &local_148, &local_158);
    v10 = local_118;
    local_108 = *(uint128_t *)a4;
    local_178 = v3;
    local_168 = v10;
    sub_145996130(a1, &local_168, &local_178, &local_108);
    return;
}

uint128_t sub_145996130(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, *(uint128_u *)a2), v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v5, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v2), v5, v1);
        return v2;
    }
    v6 = *(uint128_t *)a4;
    *(uint128_t *)a1 = v6;
    return v6;
}

void sub_145996180(void *a1, struct s_145996180_1 *a2, struct class_1466998a0 *a3, struct s_141c04160_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_c8[64];

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    a3->vt->vf17(a3, local_108);
    v4 = *(uint128_t *)&local_108[16];
    v5 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v4, *(uint128_u *)&local_108[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v3);
    a3->vt->vf17(a3, local_c8);
    v6 = *(uint128_t *)&local_c8[48];
    v7 = (uint32_t)v5;
    v8 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)local_c8, v6)));
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9);
    v11 = v_shuffle32x4(v8, v6, 0, 1, 2, 7);
    v12 = v_fround_rtz32x4(v_fmul32x4(v10, v11));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    sub_141c04160(&local_118, a4);
    v15 = a2->f0x34_32;
    v16 = *(uint128_t *)v2;
    v17 = local_118;
    local_138 = *(uint128_t *)v1;
    local_128 = v17;
    local_148 = v16;
    local_158 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    sub_145996390(local_108, &local_128, &local_138, &local_148, ((uint64_t)(&local_158)));
    v18 = *(uint128_t *)local_108;
    local_168 = v14;
    v19 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(v18, v_shuffle32x4(v8, v8, 2, 2, 6, 6)), u128(0x3f800000, 0x0), v14), local_168, 0, 1, 2, 7);
    v20 = v_fround_rtz32x4(v_fmul32x4(v19, v10));
    v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v19), 0, 1, 2, 7);
    return;
}

void sub_145996390(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1;

    v1 = v_fadd32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
    *(uint128_t *)a1 = v_fadd32x4(v_fcmp_olt32x4(v1, 0) & v_fmul32x4(v1, *(uint128_u *)a5), *(uint128_u *)a4);
    return;
}

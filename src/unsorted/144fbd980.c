#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fbd980.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cb70.h"
#include "unsorted/140103a80.h"
#include "unsorted/1401134f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401cd480.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e27620.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/1451e6d40.h"
#include "unsorted/145310bd0.h"
#include "unsorted/145310cd0.h"

void sub_144fbd980(struct s_144fbd980_0 *a1)
{
    void *v1;
    struct s_144e258f0_0 *v2;
    uint64_t v3;

    v1 = (void *)sub_144fbe030(a1->f0x7e_8);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144e258f0_0 *)sub_145310cd0(a1->f0x8_64);
    v3 = *(uint64_u *)(*(uint64_u *)v1 + 16);
    if (v3 == (uint64_t)sub_144fbda00) {
        sub_144fbda00(__noarg, v2, a1); return;
    }
    if (v3 != (uint64_t)sub_144fbe910) {
        ((fn_t)v3)(v1, v2, a1); return;
    }
    sub_144fbe910(__noarg, __noarg, a1); return;
}

uint128_t sub_144fbda00(uint64_t a1, struct s_144e258f0_0 *a2, struct s_144fbda00_2 *a3)
{
    struct s_14002cb70_1 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v60, v62, v64, v66, v68,
        v70, v71;
    float v55, v56, v57, v58, v59, v61, v63, v65, v67, v69;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint8_t local_b8[48];

    if ((uint8_t)sub_144fbdf10(*(uint8_t *)(a3->f0x50_64 + 2)) == 0) {
        v1 = (struct s_14002cb70_1 *)sub_144e258f0(a2);
        if (v1 != NULL) {
            v2 = *(uint8_t *)(a3->f0x40_64 + 60);
            sub_14002cb70(local_f8, v1, v2 != 255 ? (uint32_t)v2 : 0xffffffff);
            local_108 = *(uint128_t *)local_f8;
            v3 = sub_144e27620(&local_108);
            return v3;
        }
        v3 = 0;
    } else {
        sub_144fbdf60(a3, local_b8);
        v4 = *(uint128_t *)local_b8;
        v5 = *(uint128_t *)&local_b8[16];
        v6 = *(uint128_t *)&local_b8[32];
        v7 = *(uint32_u *)&local_b8[40];
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
        v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
        v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
        v15 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
        v17 = v_fadd32x4(v14, v16);
        v18 = v_fsub32x4(v14, v16);
        v19 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
        v20 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
        v21 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
        v22 = (uint32_t)v19;
        v23 = *(uint32_u *)local_b8;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = *(uint32_u *)&local_b8[20];
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint32_t)v_fcmp_olt32x4(0, v11);
        sub_145310bd0(a3, local_f8);
        v28 = *(uint128_t *)local_f8;
        v29 = *(uint128_t *)&local_f8[16];
        v30 = *(uint128_t *)&local_f8[32];
        v31 = v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
        v33 = v_fadd32x4(v32, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
        v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v32), v33, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v35 = (uint32_t)v_fcmp_olt32x4(0, v33);
        v36 = rsqrtps(v34);
        v37 = v_shuffle32x4(v_shuffle32x4(v29, v30, 4, 5, 2, 3), v28, 2, 0, 5, 4);
        v38 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v30, 0, 5, 2, 3);
        v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 4);
        v40 = v_fadd32x4(v37, v39);
        v41 = v_fsub32x4(v37, v39);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v43 = *(uint32_u *)&local_f8[40];
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = v_shuffle32x4(v40, v41, 4, 1, 2, 3);
        v46 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
        v47 = (uint32_t)v42;
        v48 = *(uint32_u *)local_f8;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = *(uint32_u *)&local_f8[20];
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = v_fmul32x4(v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v8) & v_fcmp_olt32x4(v26, v8), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v12, 4, 1, 2, 3))))), v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_shuffle32x4(v41, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v49, v44) & v_fcmp_olt32x4(v51, v44), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v40, v41, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v49, v51), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v46, v46, 1, 2), v34, 0, 5, 2, 3), v_shuffle32x4(v42, v42, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v34, 4, 1, 2, 3))))));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = as_f32((uint32_t)v54 & 0x7fffffff);
        v56 = as_f32((uint32_t)v54) * as_f32((uint32_t)v54);
        v57 = 1.0f - v55;
        v58 = as_f32(rsqrtss(as_u32(v57)));
        v59 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v57), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v58 * v58 * v57, -0.5f, 0.5f), v58, v58) * v57), 0, 32)));
        v60 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v55), 0, 32) & insert128(v54, as_u32(f32_fma(f32_fma(v55, f32_fma(v55, f32_fma(v55, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v56 * v56, f32_fma(v55, f32_fma(v55, f32_fma(v55, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v59 + v59)), 0, 32);
        v3 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
        v61 = f32_max_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v60)) + -3.1415927f;
        v62 = insert128(v3, as_u32(v61), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v63 = f32_max_x86(as_f32((uint32_t)v62), v61);
        if (1e-6f >= v63) {
            ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(insert128(v62, as_u32(v63), 0, 32), a3->f0x7a_16, 0, 16),   &v64);
            v65 = 3.1415927f - as_f32((uint32_t)v64);
            v66 = insert128(0x40490fdb, as_u32(v65), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v67 = f32_max_x86(as_f32((uint32_t)v66), v65);
            if (1e-6f >= v67) {
                return v3;
            }
            ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(insert128(v66, as_u32(v67), 0, 32), a3->f0x7c_16, 0, 16),   &v68);
            v69 = as_f32((uint32_t)v68) + -3.1415927f;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v68, as_u32(v69), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v69)) {
                return v60;
            }
        }
        sub_144fbe280(a3, local_f8);
        v70 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_f8, *(uint128_u *)&local_b8[16]), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)))), v3, v60);
        if ((uint8_t)sub_144fbdf20(a3->f0x40_64, a3->f0x50_64) != 0) {
            v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    return v3;
}

int8_t sub_144fbdf10(uint8_t a1)
{
    return a1 == 0;
}

int8_t sub_144fbdf20(struct s_144fbdf20_0 *a1, struct s_144fbdf20_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x6_16;
    if (((uint32_t)v1 & 0x300) != 0) {
        if ((v1 >> 8) & 1) {
            return 1 & 1;
        }
        if ((v1 >> 9) & 1) {
            return 0 & 1;
        }
    }
    if ((a2->f0x2_8 & 0xfe) == 2) {
        return 0 & 1;
    }
    return a1->f0x102_8 & 1;
}

void *sub_144fbdf60(struct s_144fbdf60_0 *a1, void *a2)
{
    struct s_144e258f0_0 *v1;
    void *v2;
    v256_t v3;
    uint128_t v4, v5;
    uint64_t v6;
    bool v7;

    v1 = (struct s_144e258f0_0 *)sub_145310cd0(a1->f0x8_64);
    v2 = (void *)sub_144fbe030(a1->f0x7e_8);
    if (v2 == NULL) {
        v3 = *(v256_u *)((void *)v1 + 64);
        *(v256_u *)(a2 + 16) = *(v256_u *)((void *)v1 + 80);
        *(v256_u *)a2 = v3;
        v4 = *(uint128_t *)((void *)v1 + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        return v2;
    }
    v6 = *(uint64_u *)(*(uint64_u *)v2 + 64);
    v7 = v6 != (uint64_t)sub_144fbe050;
    if (!v7) {
        return sub_144fbe050(__noarg, a2, v1, a1);
    }
    if (v7) {
        return ((fn_t)v6)(v2, a2, v1, a1);
    }
    return sub_144fbe050(__noarg, a2, v1, a1);
}

uint64_t sub_144fbe030(uint8_t a1)
{
    return sub_144fbe040(a1);
}

uint64_t sub_144fbe040(uint8_t a1)
{
    return *(uint64_u *)(g_14633f280 + ((uint64_t)a1 << 3));
}

void *sub_144fbe050(uint64_t a1, void *a2, struct s_144e258f0_0 *a3, struct s_144fbe070_2 *a4)
{
    sub_144fbe070(a2, a3, a4);
    return a2;
}

void sub_144fbe070(void *a1, struct s_144e258f0_0 *a2, struct s_144fbe070_2 *a3)
{
    struct s_144fbe070_32 *v1;
    struct s_1401134f0_0 *v2;
    uint8_t v3;
    int64_t v4;
    uint128_t v5, v6, v8, v10, v11;
    void *v7;
    v256_t v9;

    v1 = (struct s_144fbe070_32 *)sub_144e258f0(a2);
    if (v1 != NULL) {
        v2 = (struct s_1401134f0_0 *)sub_1451e6d40(v1->f0x170_64, v1->f0x1a0_64);
        if (v2 != NULL) {
            v3 = *(uint8_t *)(a3->f0x40_64 + 60);
            if (v3 == 255) {
                v4 = 0xffffffff;
            } else {
                v4 = v3;
            }
            sub_1401134f0(v2, v4, a1);
            if ((int8_t)a3->f0x96_8 < 0) {
                v5 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x200000002, 0x200000002), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v6 = *(uint128_t *)a1;
                v7 = a1 + 16;
                v8 = *(uint128_t *)v7;
                *(uint128_t *)a1 = v_fmuladd32x4(v8, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_fmul32x4(v5, v6));
                *(uint128_t *)v7 = v_fmuladd32x4(v_fneg32x4(v6), u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_fmul32x4(v5, v8));
            }
            return;
        }
    }
    v9 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)(a1 + 16) = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)a1 = v9;
    v10 = *(uint128_t *)((void *)a2 + 112);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    return;
}

void sub_144fbe280(struct s_144fbe280_0 *a1, void *a2)
{
    void *v1, *v36, *v40, *v79;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    uint8_t local_e8[12];
    uint128_t local_d8;

    sub_145310bd0(a1, a2);
    v1 = (void *)a1->f0x50_64;
    sub_144fbe900(v1, &local_d8);
    v2 = local_d8;
    if ((v_fcmp_une32x4(v2, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v3 = v_fmul32x4(v2, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v4 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
        v5 = v_fmul32x4(v3, v3);
        v6 = v_fmuladd32x4(v3, v4, v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 4, 4), v_shuffle32x4(v3, v3, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v7 = (uint32_t)v3;
        v8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v6, v6)));
        v9 = rsqrtps(v8);
        v10 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v6, v6, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v11 = v_shuffle32x4(0, v10, 4, 1, 2, 3);
        v12 = v_select32x4(v11, v4, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v5, v_shuffle32x4(v5, v5, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8), 0, 5, 2, 3));
        v13 = v_select32x4(v11, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6);
        v14 = rcpps(v12);
        v15 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v13);
        v17 = rcpps(v16);
        v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v19 = v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16);
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmul32x4(v20, v20);
        v22 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v18 & ((v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v19)));
        v23 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v12, v15), v_select32x4(v_fcmp_olt32x4(0, v13), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v12, v15), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v13, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22)), v_select32x4(v10, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v24 = (uint32_t)v23;
        v25 = (uint128_t)as_u32(as_f32((uint32_t)v23) * 0.63661975f);
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_ftosi_rtz32x4(v_fadd32x4(v26, (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v28 = v_sitof32x4(v27);
        v29 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v28, v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v24, v24, 0, 0, 0, 0)));
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
        v32 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v27 & u128(0x100000001, 0x100000001);
        v34 = v_select32x4(v_eq32x4(v33, 0), v31, v32);
        v35 = v_select32x4(v_sub32x4(0, v33), v31, v32);
        v36 = a2 + 16;
        v37 = *(uint128_t *)v36;
        v38 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
        v39 = v_select32x4(v_eq32x4(v_sub32x4(v27, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
        v40 = a2 + 32;
        v41 = *(uint128_t *)v40;
        v42 = v_fmuladd32x4(v41, v38, v_fmul32x4(v39, v37));
        v43 = v_fmuladd32x4(v_fneg32x4(v37), v38, v_fmul32x4(v41, v39));
        v44 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
        v45 = v_fmul32x4(v44, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v46 = v_ftosi_rtz32x4(v_fadd32x4((v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v45));
        v47 = v_sitof32x4(v46);
        v48 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v47, v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v44));
        v49 = v_fmul32x4(v48, v48);
        v50 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
        v51 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v52 = v46 & u128(0x100000001, 0x100000001);
        v53 = v_select32x4(v_eq32x4(v52, 0), v50, v51);
        v54 = v_select32x4(v_sub32x4(0, v52), v50, v51);
        v55 = v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
        v56 = v_eq32x4(v53, v53);
        v57 = *(uint128_t *)a2;
        v58 = v_select32x4(v_eq32x4(v_sub32x4(v46, v56) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
        v59 = v_fmuladd32x4(v_fneg32x4(v43), v55, v_fmul32x4(v58, v57));
        v60 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
        v61 = v_fmuladd32x4(v57, v55, v_fmul32x4(v43, v58));
        *(uint128_t *)v40 = v61;
        v62 = v_fmul32x4(v60, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v63 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v64 = v_sitof32x4(v63);
        v65 = v_fmuladd32x4(v64, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v60));
        v66 = v_fmul32x4(v65, v65);
        v67 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v68 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
        v69 = v63 & u128(0x100000001, 0x100000001);
        v70 = v_select32x4(v_eq32x4(v69, 0), v68, v67);
        v71 = v_select32x4(v_sub32x4(0, v69), v68, v67);
        v72 = v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000));
        v73 = v_select32x4(v_eq32x4(v_sub32x4(v63, v56) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
        v74 = v_fmuladd32x4(v42, v72, v_fmul32x4(v59, v73));
        v75 = v_fmuladd32x4(v_fneg32x4(v72), v59, v_fmul32x4(v42, v73));
        *(uint128_t *)a2 = v74;
        *(uint128_t *)v36 = v75;
        v1 = (void *)a1->f0x50_64;
    } else {
        v74 = *(uint128_t *)a2;
        v75 = *(uint128_t *)(a2 + 16);
        v61 = *(uint128_t *)(a2 + 32);
    }
    sub_140113740(a1->f0x8_64, v1, local_e8);
    v76 = *(uint32_u *)local_e8;
    v77 = *(uint32_u *)&local_e8[4];
    v78 = *(uint32_u *)&local_e8[8];
    v79 = a2 + 48;
    *(uint128_t *)v79 = v_fmuladd32x4(v61, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v74, v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)v79)));
    return;
}

uint128_t sub_144fbe900(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(a1 + 128);
    *(uint128_t *)a2 = v1;
    return v1;
}

float sub_144fbe910(uint64_t a1, uint64_t a2, struct s_144fbdf60_0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v57;
    float v52, v53, v54, v55, v56;
    uint8_t local_f8[48];
    uint8_t local_b8[48];

    sub_144fbdf60(a3, local_f8);
    v1 = *(uint128_t *)local_f8;
    v2 = *(uint128_t *)&local_f8[16];
    v3 = *(uint128_t *)&local_f8[32];
    v4 = *(uint32_u *)&local_f8[40];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
    v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
    v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v12 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
    v14 = v_fadd32x4(v11, v13);
    v15 = v_fsub32x4(v11, v13);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v17 = v_shuffle32x4(v14, v15, 4, 1, 2, 3);
    v18 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
    v19 = (uint32_t)v16;
    v20 = *(uint32_u *)local_f8;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint32_u *)&local_f8[20];
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint32_t)v_fcmp_olt32x4(0, v8);
    sub_145310bd0(a3, local_b8);
    v25 = *(uint128_t *)local_b8;
    v26 = *(uint128_t *)&local_b8[16];
    v27 = *(uint128_t *)&local_b8[32];
    v28 = v_shuffle32x4(v27, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 6), v_shuffle32x4(v28, v28, 1, 2, 4, 5));
    v30 = v_fadd32x4(v29, v_shuffle32x4(v28, v28, 0, 1, 6, 4));
    v31 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v28, v29), v30, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = (uint32_t)v_fcmp_olt32x4(0, v30);
    v33 = rsqrtps(v31);
    v34 = v_shuffle32x4(v_shuffle32x4(v26, v27, 4, 5, 2, 3), v25, 2, 0, 5, 4);
    v35 = v_shuffle32x4(v_shuffle32x4(v25, v26, 4, 5, 2, 3), v27, 0, 5, 2, 3);
    v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 4);
    v37 = v_fadd32x4(v34, v36);
    v38 = v_fsub32x4(v34, v36);
    v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v40 = *(uint32_u *)&local_b8[40];
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = v_shuffle32x4(v37, v38, 4, 1, 2, 3);
    v43 = v_shuffle32x4(v37, v38, 0, 5, 2, 3);
    v44 = (uint32_t)v39;
    v45 = *(uint32_u *)local_b8;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = *(uint32_u *)&local_b8[20];
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = v_fmul32x4(v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v5) & v_fcmp_olt32x4(v23, v5), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v14, v15, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v9, 0, 5, 2, 3), v_shuffle32x4(v16, v16, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v9, 4, 1, 2, 3))))), v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v_shuffle32x4(v38, v31, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v46, v41) & v_fcmp_olt32x4(v48, v41), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v37, v38, 1, 0, 6, 6), v31, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v46, v48), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v43, v43, 1, 2), v31, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 2, 5, 4), v31, 4, 1, 2, 3))))));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = as_f32((uint32_t)v51 & 0x7fffffff);
    v53 = as_f32((uint32_t)v51) * as_f32((uint32_t)v51);
    v54 = 1.0f - v52;
    v55 = as_f32(rsqrtss(as_u32(v54)));
    v56 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v54) & as_u32(f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54));
    v57 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v52), 0, 32) & insert128(v51, as_u32(f32_fma(f32_fma(v52, f32_fma(v52, f32_fma(v52, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v53 * v53, f32_fma(v52, f32_fma(v52, f32_fma(v52, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v56 + v56)), 0, 32);
    return f32_max_x86(as_f32((uint32_t)(v57 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v57));
}

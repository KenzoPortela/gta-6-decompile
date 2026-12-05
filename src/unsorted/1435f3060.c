#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435f3060.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14006a390.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14028caa0.h"
#include "unsorted/140bb2100.h"
#include "unsorted/141281590.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb7050.h"
#include "unsorted/14515e360.h"

int32_t sub_1435f3060(void *a1, struct s_1435f3060_1 *a2)
{
    struct s_144eb5520_1 *v1, *v2, *v3, *v5, *v6, *v7;
    bool v4, v14, v17, v47, v50;
    uint8_t v8, v16, v19, v28, v29, v32, v36, v37, v38, v49, v52, v61, v62, v65, v69, v70, v71;
    uint128_t v9, v10, v20, v21, v22, v23, v42, v43, v44, v53, v54, v55, v56;
    void *v11;
    struct s_1435f3060_32 *v12;
    struct s_1435f3060_33 *v13;
    uint32_t v15, v18, v48, v51;
    float v24, v25, v26, v27, v31, v34, v35, v40, v57, v58, v59, v60, v64, v67, v68, v73;
    int32_t v30, v33, v39, v41, v63, v66, v72, v74;
    struct s_1435f3060_34 *v45;
    struct s_1435f3060_35 *v46;

    v1 = (struct s_144eb5520_1 *)sub_144eb7050(a1, 3);
    v2 = (struct s_144eb5520_1 *)sub_144eb7050(a1, 4);
    v3 = (struct s_144eb5520_1 *)sub_144eb7050(a1, 5);
    v4 = v1 == NULL;
    v5 = v4 ? v2 : v1;
    v6 = v4 ? v3 : v2;
    v7 = v4 ? v1 : v3;
    v8 = (v6 != NULL) & (v5 != NULL);
    if (v8 != 1) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | v8;
    }
    v9 = *(uint128_u *)v5;
    v10 = *(uint128_u *)v6;
    v11 = *(ptr_u *)&g_14a9e88c0;
    v12 = (struct s_1435f3060_32 *)sub_144eb5520(v11, v5, v6);
    v13 = (struct s_1435f3060_33 *)sub_144eb5520(v11, v6, v5);
    v14 = v12 == NULL;
    if (v14) {
        v15 = 0;
        v16 = 0;
    } else {
        v15 = *(uint32_u *)(g_146472460 + ((uint64_t)v12->f0x18_8 << 2)) ^ 0x80000000;
        v16 = v12->f0x19_8;
    }
    v17 = v13 == NULL;
    if (v17) {
        v18 = 0;
        v19 = 0;
    } else {
        v18 = *(uint32_u *)(g_146472460 + ((uint64_t)v13->f0x18_8 << 2));
        v19 = v13->f0x19_8;
    }
    v20 = v_fsub32x4(v10, v9);
    a2->f0xa5_8 = 0;
    *(uint128_t *)a2 = v9;
    *(uint128_t *)((void *)a2 + 16) = v10;
    *(uint128_t *)((void *)a2 + 48) = v20;
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    *(uint128_t *)((void *)a2 + 80) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(rsqrtps(v23), v20), 0x3f800000);
    a2->f0x70_32 = v15;
    a2->f0x74_32 = v18;
    a2->f0xa0_8 = v16;
    a2->f0xa1_8 = v19;
    *(uint128_t *)&a2->f0x80_32 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&a2->f0x80_32, 0, 1, 6, 7);
    if ((v19 | v16) != 0) {
        if (v14) {
            if (v17) {
                v24 = 0.0f;
                v25 = 0.0f;
                goto L_b23;
            }
            if ((v13->f0x14_8 & 0x20) != 0) {
                v26 = v13->f0x8_f32;
                v24 = v26 * 0.5f;
                v25 = v24;
                goto L_b23;
            }
            v27 = v13->f0x8_f32;
            v28 = v13->f0x1b_8;
            v29 = v13->f0x1a_8;
            if (v28 == 0) {
                v30 = v29;
                v24 = (float)v30 * 0.5f * v27;
                v25 = v24;
                goto L_b23;
            }
            if (v29 != 0) {
                v31 = v13->f0xc_f32 * 0.5f;
                v24 = f32_fma(v27, (float)(int32_t)(uint32_t)v28, v31);
                v25 = f32_fma(v27, (float)(int32_t)(uint32_t)v29, v31);
                goto L_b23;
            }
            v32 = v28;
            v33 = v32;
            v24 = (float)v33 * 0.5f * v27;
        } else {
            if ((v12->f0x14_8 & 0x20) != 0) {
                v34 = v12->f0x8_f32;
                v24 = v34 * 0.5f;
                v25 = v24;
                goto L_b23;
            }
            v35 = v12->f0x8_f32;
            v36 = v12->f0x1b_8;
            v37 = v12->f0x1a_8;
            if (v36 == 0) {
                v38 = v37;
                v39 = v38;
                v24 = (float)v39 * 0.5f * v35;
                v25 = v24;
                goto L_b23;
            }
            if (v37 != 0) {
                v40 = v12->f0xc_f32 * 0.5f;
                v24 = f32_fma(v35, (float)(int32_t)(uint32_t)v37, v40);
                v25 = f32_fma(v35, (float)(int32_t)(uint32_t)v36, v40);
                goto L_b23;
            }
            v41 = v36;
            v24 = (float)v41 * 0.5f * v35;
        }
        v25 = v24;
    L_b23:
        a2->f0x80_f32 = v24;
        a2->f0x84_f32 = v25;
        a2->f0x90_32 = 0;
    }
    if (v7 == NULL) {
        v42 = a2->f0x70_32;
        v43 = v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)&a2->f0x70_32, 4, 5, 2, 3);
        *(uint128_t *)&a2->f0x70_32 = v_shuffle32x4(v43, v43, 0, 1, 6, 5);
        a2->f0xa4_8 = 0;
    } else {
        v44 = *(uint128_u *)v7;
        v45 = (struct s_1435f3060_34 *)sub_144eb5520(v11, v6, v7);
        v46 = (struct s_1435f3060_35 *)sub_144eb5520(v11, v7, v6);
        v47 = v45 == NULL;
        if (v47) {
            v48 = 0;
            v49 = 0;
        } else {
            v48 = *(uint32_u *)(g_146472460 + ((uint64_t)v45->f0x18_8 << 2)) ^ 0x80000000;
            v49 = v45->f0x19_8;
        }
        v50 = v46 == NULL;
        if (v50) {
            v51 = 0;
            v52 = 0;
        } else {
            v51 = *(uint32_u *)(g_146472460 + ((uint64_t)v46->f0x18_8 << 2));
            v52 = v46->f0x19_8;
        }
        v53 = v_fsub32x4(v44, v10);
        *(uint128_t *)((void *)a2 + 32) = v44;
        *(uint128_t *)((void *)a2 + 64) = v53;
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 96) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v56), v_fmul32x4(rsqrtps(v56), v53), 0x3f800000);
        a2->f0x78_32 = v48;
        a2->f0x7c_32 = v51;
        a2->f0xa4_8 = 1;
        a2->f0xa2_8 = v49;
        a2->f0xa3_8 = v52;
        if ((v52 | v49) == 0) {
            a2->f0xa8_64 = 0xffffffffffffffff;
            return ((uint64_t)a1 & 0xffffffffffffff00) | v8;
        }
        if (v47) {
            if (v50) {
                v57 = 0.0f;
                v58 = 0.0f;
                goto L_b48;
            }
            if ((v46->f0x14_8 & 0x20) != 0) {
                v59 = v46->f0x8_f32;
                v57 = v59 * 0.5f;
                v58 = v57;
                goto L_b48;
            }
            v60 = v46->f0x8_f32;
            v61 = v46->f0x1b_8;
            v62 = v46->f0x1a_8;
            if (v61 == 0) {
                v63 = v62;
                v57 = (float)v63 * 0.5f * v60;
                v58 = v57;
                goto L_b48;
            }
            if (v62 != 0) {
                v64 = v46->f0xc_f32 * 0.5f;
                v57 = f32_fma(v60, (float)(int32_t)(uint32_t)v61, v64);
                v58 = f32_fma(v60, (float)(int32_t)(uint32_t)v62, v64);
                goto L_b48;
            }
            v65 = v61;
            v66 = v65;
            v57 = (float)v66 * 0.5f * v60;
        } else {
            if ((v45->f0x14_8 & 0x20) != 0) {
                v67 = v45->f0x8_f32;
                v57 = v67 * 0.5f;
                v58 = v57;
                goto L_b48;
            }
            v68 = v45->f0x8_f32;
            v69 = v45->f0x1b_8;
            v70 = v45->f0x1a_8;
            if (v69 == 0) {
                v71 = v70;
                v72 = v71;
                v57 = (float)v72 * 0.5f * v68;
                v58 = v57;
                goto L_b48;
            }
            if (v70 != 0) {
                v73 = v45->f0xc_f32 * 0.5f;
                v57 = f32_fma(v68, (float)(int32_t)(uint32_t)v70, v73);
                v58 = f32_fma(v68, (float)(int32_t)(uint32_t)v69, v73);
                goto L_b48;
            }
            v74 = v69;
            v57 = (float)v74 * 0.5f * v68;
        }
        v58 = v57;
    L_b48:
        a2->f0x88_32 = as_u32(v57);
        a2->f0x8c_f32 = v58;
        a2->f0x94_32 = 0;
    }
    a2->f0xa8_64 = 0xffffffffffffffff;
    return ((uint64_t)a1 & 0xffffffffffffff00) | v8;
}

void sub_1435f3530(struct s_141281590_0 *a1, void *a2, struct s_1435f35b0_1 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[176];

    *(uint64_u *)&local_c8[168] = 0xffffffffffffffff;
    local_d8 = *(uint128_t *)a2;
    if ((uint8_t)sub_141281590(a1, &local_d8, local_c8) != 0) {
        v1 = a5;
        local_e8 = *(uint128_t *)a6;
        sub_1435f35b0(local_c8, a3, a4, v1, &local_e8);
    }
    return;
}

void sub_1435f35b0(struct s_14515e360_0 *a1, struct s_1435f35b0_1 *a2, void *a3, int32_t a4, uint64_t a5)
{
    uint128_t xmm3;
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v2, v3, v4, v14, v15, v21;
    void *v5, *v13, *v16, *v17, *v19, *v20, *v24;
    uint16_t v18;
    uint32_t v22, v23, v25;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[32];

    if (a4 >= 1) {
        v1 = v_fcmp_uge32x4(0, *(uint128_u *)a5);
        v2 = 0;
        do {
            v3 = v2 << 1;
            v4 = a2->f0x0_64 + v3;
            *(uint64_u *)(v4 + 32) = 0xffffffff00000000;
            *(uint8_t *)(v4 + 42) = 0;
            *(uint16_u *)(v4 + 40) = 0xffff;
            v5 = a3 + v2;
            v6 = *(uint128_t *)v5;
            v7 = *(uint128_t *)(v5 + 16);
            local_f8 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v7, v6));
            sub_14515e360(a1, &local_f8, local_e8, xmm3);
            v8 = v_fsub32x4(v7, v6);
            v9 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
            if (((v_fcmp_uge32x4(v9, 0) | v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                xmm3 = __clobbered_xmm3;
                goto continue_b5;
            }
            xmm3 = rcpps(v9);
            v10 = *(uint128_u *)local_e8;
            v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(xmm3, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), xmm3, xmm3), v_fsub32x4(v_shuffle32x4(v10, v10, 2, 2, 2, 2), v_shuffle32x4(v6, v6, 2, 2, 6, 6)));
            if ((v_fcmp_uge32x4(v11, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v12 = *(uint128_t *)&local_e8[16];
                v13 = (void *)a2->f0x0_64;
                v14 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 560);
                sub_140bb2100(&local_100);
                v15 = local_100;
                v16 = v13 + v3;
                *(uint8_t *)(v16 + 42) = 1;
                *(uint64_u *)(v16 + 32) = v15;
                *(uint128_t *)v16 = v_shuffle32x4(v_fmuladd32x4(v11, v8, v6), *(uint128_u *)v16, 0, 1, 2, 7);
                v17 = v16 + 16;
                *(uint128_t *)v17 = v_shuffle32x4(v12, *(uint128_u *)v17, 0, 1, 2, 7);
                *(uint32_u *)(v16 + 44) = v11;
                *(uint128_t *)(v16 + 48) = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
                *(uint32_u *)(v16 + 12) = (uint32_t)(v14 >> 32);
                *(uint32_u *)(v16 + 28) = v14;
                xmm3 = __clobbered_xmm3;
            }
        continue_b5:
            v2 = v2 + 32;
        } while ((uint64_t)(uint32_t)a4 << 5 != v2);
    }
    a2->f0x1e_16 = 0;
    v18 = a2->f0x1c_16;
    if (v18 == 0) {
        return;
    }
    v19 = (void *)a2->f0x0_64;
    v20 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v21 = 0;
    v22 = 0;
    do {
        v23 = *(uint32_u *)(v19 + v21 + 32);
        v24 = v20 + ((uint32_t)(uint16_t)v23 << 4);
        if (*(uint16_u *)(v24 + 8) == (uint16_t)(v23 >> 16) && *(uint64_u *)v24 != 0) {
            v25 = v22 + 1;
            a2->f0x1e_16 = v25;
            a2->f0x20_32 = 4;
            v22 = v25;
        }
        v21 = v21 + 64;
    } while ((uint32_t)v18 << 6 != v21);
    return;
}

void sub_1435f3840(void *a1, struct s_1435f35b0_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint128_t local_d8;
    uint8_t local_c8[176];

    *(uint64_u *)&local_c8[168] = 0xffffffffffffffff;
    if ((uint8_t)sub_1435f3060(a1, local_c8) != 0) {
        local_d8 = *(uint128_t *)a5;
        sub_1435f35b0(local_c8, a2, a3, a4, &local_d8);
    }
    return;
}

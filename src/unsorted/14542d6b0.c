#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14542d6b0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14005b720.h"
#include "unsorted/1403341f0.h"
#include "unsorted/14517ea40.h"
#include "unsorted/145647140.h"

void sub_14542d6b0(struct s_14542d6b0_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint32_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v5, v19, v32, v54;
    uint64_t v2, v4, v7, v18, v21, v47, v48, v50;
    bool v3;
    uint128_t v6, v11, v12, v13, v14, v15, v16, v17, v20, v23, v24, v26, v27, v28, v29, v30, v31, v33,
        v35, v36, v37, v38, v39, v40, v41, v43, v49, v51, v52, v53, v55, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v67;
    void *v8, *v9, *v42, *v44, *v45, *v46, *v66, *v68, *v69, *v70;
    int32_t v10, v22;
    uint32_t v25;
    struct s_14542d6b0_33 *v34;
    struct s_14542d6b0_34 *v56;
    uint8_t local_d8[24];
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = a1->f0x30c_32;
    *(uint64_u *)&local_d8[16] = a3;
    v2 = v1;
    v3 = v1 == 0;
    if (v3) {
        v4 = 0;
    } else {
        __chkstk();
        v4 = (uint64_t)local_d8 - ((uint32_t)((v2 << 3) + 15) & 0xfffffff0);
    }
    if (!v3) {
        memset(v4, 0, v2 << 3);
    }
    v5 = a1->f0x518_8;
    if (v1 <= v5) {
        v6 = 0;
    } else {
        v7 = (uint32_t)(v2 - 1);
        v8 = *(ptr_u *)a2;
        v9 = (void *)((v7 << 4) + *(uint64_u *)*(uint64_u *)&local_d8[16]);
        v10 = v2;
        v6 = 0;
        do {
            v11 = *(uint32_u *)v9;
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = *(uint32_u *)(v9 + 4);
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = *(uint32_u *)(v9 + 8);
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = *(uint32_u *)(v8 + (v7 << 2));
            v18 = v4 + (v7 << 3);
            v19 = *(uint8_t *)(*(uint64_u *)((void *)a1 + ((uint64_t)(uint8_t)v7 << 3) + 784) + 473);
            v20 = v_fmax_x86_32x4((uint128_t)*(uint64_u *)v18, v_shuffle32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v12, v14), v16), v17, 4, 1, 2, 3));
            *(uint64_u *)v18 = v20;
            if (v19 != 255) {
                v21 = v4 + ((uint64_t)v19 << 3);
                *(uint64_u *)v21 = v_fadd32x4((uint128_t)*(uint64_u *)v21, v20);
            }
            v22 = v10 - 1;
            v6 = v_fmax_x86_32x4(v6, v_shuffle32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v12, v14), v16), v17, 0, 4, 2, 3));
            v9 = v9 - 16;
            v7 = v7 - 1;
            v10 = v22;
        } while (v10 > v5);
    }
    if (v3) {
        return;
    }
    v23 = v_fmul32x4(v6, v_shuffle32x4((uint128_t)a5, 0x3a83126f00000000, 0, 5, 6, 7));
    v24 = *(uint128_t *)*(uint64_u *)*(uint64_u *)&local_d8[16];
    local_bc = *(uint32_u *)*(uint64_u *)a2;
    *(uint128_t *)local_d8 = v24;
    if (v5 != 0) {
        if (v1 == 1) {
            v25 = 0x42c80000;
            v26 = u128(0x42c8000042c80000, 0x42c8000042c80000);
        } else {
            v27 = *(uint32_u *)(v4 + 4);
            v25 = *(uint32_u *)v4;
            v26 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        }
    } else {
        v28 = *(uint64_u *)v4;
        v29 = v_shuffle32x4(a4, 0x3c23d70a00000000, 0, 5, 6, 7);
        v30 = v_fmax_x86_32x4(v23, v_fmul32x4(v_shuffle32x4(v28, v28, 1, 0, 6, 7), v_shuffle32x4(v29, v29, 1, 0, 6, 7)));
        v31 = v_fcmp_olt32x4(0x3c23d70a38d1b717, v30);
        v32 = movemask64x2(v_shuffle32x4(v31, v31, 0, 0, 5, 5));
        if ((v32 & 2) != 0) {
            v33 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
        } else {
            v33 = 0x3c23d70a;
        }
        if ((v32 & 1) == 0) {
            v30 = 0x38d1b717;
        }
        sub_14542db90(&local_bc, local_d8, v33, v30);
        v25 = local_bc;
        v26 = *(uint128_t *)local_d8;
    }
    v34 = (struct s_14542d6b0_33 *)a1->f0x310_64;
    v35 = v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0);
    v36 = v34->f0x11c_32;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    if ((v_fcmp_une32x4(v37, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(v256_u *)((void *)v34 + 416) = v256(0, 0, 0, 0);
    } else {
        v38 = *(uint128_t *)((void *)v34 + 272);
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v38, 0)) & 7) != 0) {
            *(v256_u *)((void *)v34 + 416) = v256(0, 0, 0, 0);
        } else {
            v39 = rcpps(v37);
            v40 = rcpps(v38);
            v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v35);
            v42 = (void *)v34 + 384;
            v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v26);
            *(uint128_t *)v42 = v_fmul32x4(v41, *(uint128_u *)v42);
            v44 = (void *)v34 + 400;
            *(uint128_t *)v44 = v_fmul32x4(v43, *(uint128_u *)v44);
            v45 = (void *)v34 + 416;
            *(uint128_t *)v45 = v_fmul32x4(v41, *(uint128_u *)v45);
            v46 = (void *)v34 + 432;
            *(uint128_t *)v46 = v_fmul32x4(v43, *(uint128_u *)v46);
        }
    }
    *(uint128_t *)((void *)v34 + 272) = v_shuffle32x4(v26, v35, 0, 1, 2, 7);
    if (v1 == 1) {
        return;
    }
    v47 = 0;
    v48 = v2 - 1;
    do {
        v49 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)&local_d8[16] + (v47 << 3) + 16);
        local_bc = *(uint32_u *)(*(uint64_u *)a2 + (v47 << 1) + 4);
        *(uint128_t *)local_d8 = v49;
        v50 = v47 << 2;
        v51 = v_fmul32x4((uint128_t)*(uint64_u *)(v4 + v50 + 8), v_shuffle32x4(a4, 0x3c23d70a00000000, 0, 5, 6, 7));
        v52 = v_fmax_x86_32x4(v23, v_shuffle32x4(v51, v51, 1, 0, 6, 7));
        v53 = v_fcmp_olt32x4(0x3c23d70a38d1b717, v52);
        v54 = movemask64x2(v_shuffle32x4(v53, v53, 0, 0, 5, 5));
        if ((v54 & 2) != 0) {
            v55 = v_shuffle32x4(v52, v52, 1, 1, 3, 3);
        } else {
            v55 = 0x3c23d70a;
        }
        if ((v54 & 1) == 0) {
            v52 = 0x38d1b717;
        }
        sub_14542db90(&local_bc, local_d8, v55, v52);
        v56 = *(ptr_u *)((void *)a1 + v50 + 792);
        v57 = *(uint128_t *)local_d8;
        v58 = local_bc;
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = v56->f0x11c_32;
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        if ((v_fcmp_une32x4(0, v61) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v62 = *(uint128_t *)((void *)v56 + 272);
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v62)) & 7) == 0) {
                v63 = rcpps(v61);
                v64 = rcpps(v62);
                v65 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63), v59);
                v66 = (void *)v56 + 384;
                v67 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64), v57);
                *(uint128_t *)v66 = v_fmul32x4(v65, *(uint128_u *)v66);
                v68 = (void *)v56 + 400;
                *(uint128_t *)v68 = v_fmul32x4(v67, *(uint128_u *)v68);
                v69 = (void *)v56 + 416;
                *(uint128_t *)v69 = v_fmul32x4(v65, *(uint128_u *)v69);
                v70 = (void *)v56 + 432;
                *(uint128_t *)v70 = v_fmul32x4(v67, *(uint128_u *)v70);
                goto continue_14542dad8;
            }
        }
        *(v256_u *)((void *)v56 + 416) = v256(0, 0, 0, 0);
    continue_14542dad8:
        *(uint128_t *)((void *)v56 + 272) = v_shuffle32x4(v57, v59, 0, 1, 2, 7);
        v47 = v47 + 2;
        v48 = v48 - 1;
    } while (v48 != 0);
    return;
}

void sub_14542db90(void *a1, void *a2, float a3, uint128_t a4)
{
    float v1;
    uint128_t v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(float_u *)a1;
    if (a3 > v1) {
        v2 = (uint128_t)as_u32(a3 / v1);
        *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a2);
        *(float_u *)a1 = a3;
    }
    local_38 = *(uint128_t *)a2;
    sub_14517ea40(&local_28, &local_38, a4);
    *(uint128_t *)a2 = local_28;
    return;
}

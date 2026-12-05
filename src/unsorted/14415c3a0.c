#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415c3a0.h"
#include "unsorted/140e11390.h"
#include "unsorted/145647140.h"

uint128_t sub_14415c3a0(struct s_14415c3a0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint8_t v1, v10, v26, v37;
    uint64_t v2, v3, v11, v12, v15, v16, v21, v22, v23, v27, v28, v33, v35, v38, v39, v42, v43, v44, v47,
        v48, v50, v57;
    uint32_t v4, v5, v7, v9, v13, v14, v19, v20, v25, v36, v45;
    bool v6, v8;
    void *v17, *v18;
    float v24, v29, v51, v58;
    uint128_t v30, v31, v32, v34, v40, v41, v46, v49, v52, v53, v54, v55, v56, v59, v60, v61, v62;
    uint8_t local_68[16];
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
    local_58 = xmm6;
    v1 = a1->f0x64_8;
    *(uint32_u *)&local_68[12] = a4;
    v2 = (uint32_t)(((uint64_t)v1 << 2) + 12) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)local_68 - v2;
    v4 = (uint64_t)v1 + 3;
    v5 = v4 >> 2;
    v6 = v1 == 0;
    if (!v6) {
        *(uint64_u *)local_68 = v2;
        memset(v3, 0, ((uint64_t)(v5 - 1) << 4) + 16);
        v2 = *(uint64_u *)local_68;
    }
    v7 = v4 & 0xfffffffc;
    v8 = v7 <= v1;
    if (!v8) {
        v9 = v1;
        v10 = (uint64_t)v1 + 1;
        for (;;) {
            *(uint32_u *)(((uint64_t)(v9 >> 2) << 4) + v3 + ((uint64_t)(v9 & 3) << 2)) = 0;
            if (v7 > v10) {
                v9 = v10;
                v10 = v10 + 1;
            } else {
                break;
            }
        }
    }
    if (v6) {
        if (a3 == NULL) goto L_14415c68d;
        __chkstk();
        v11 = v3 - (((uint32_t)v2 + 15) & 0xfffffff0);
        v12 = v11;
    } else {
        v13 = 0;
        do {
            v14 = v13 + 1;
            v15 = (uint64_t)(v13 >> 2) << 4;
            v16 = (v13 & 3) << 2;
            *(uint32_u *)(v16 + (v15 + v3)) = *(uint32_u *)(a2 + v15 + v16);
            v13 = v14;
        } while (v1 != v13);
        v17 = (void *)a1->f0x38_64;
        v18 = (void *)a1->f0x48_64;
        v19 = 0;
        do {
            v20 = v19 + 1;
            v21 = (uint64_t)(v19 >> 2) << 4;
            v22 = (v19 & 3) << 2;
            v23 = v22 + (v3 + v21);
            v24 = *(float_u *)v23;
            *(float_u *)v23 = f32_max_x86(v24 - *(float_u *)(v18 + v21 + v22), 0.0f) + f32_max_x86(*(float_u *)(v17 + v21 + v22) - v24, 0.0f);
            v19 = v20;
        } while (v1 != v19);
        if (a3 == NULL) goto L_14415c68d;
        __chkstk();
        v11 = v3 - (((uint32_t)v2 + 15) & 0xfffffff0);
        memset(v11, 0, ((uint64_t)(v5 - 1) << 4) + 16);
        v12 = v11;
    }
    if (!v8) {
        v25 = v1;
        v26 = (uint64_t)v1 + 1;
        for (;;) {
            *(uint32_u *)(((uint64_t)(v25 >> 2) << 4) + v11 + ((uint64_t)(v25 & 3) << 2)) = 0;
            if (v7 > v26) {
                v25 = v26;
                v26 = v26 + 1;
            } else {
                break;
            }
        }
    }
    if (v6) {
        return 0x6e013f39;
    }
    v27 = v5 << 4;
    v28 = 0;
    v29 = 0.0f;
    do {
        v30 = *(uint128_t *)(a3 + v28);
        v28 = v28 + 16;
        v31 = v_fmul32x4(v30, v30);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) + v29;
    } while (v27 != v28);
    if (!(v29 > 0.0f)) {
        return 0x6e013f39;
    }
    __chkstk();
    v33 = v12 - v27;
    v34 = (uint128_t)as_u32(f32_sqrt(v29));
    v35 = 0;
    do {
        *(uint128_t *)(v33 + v35) = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v35 = v35 + 16;
    } while (v27 != v35);
    if (!v8) {
        v36 = v1;
        v37 = (uint64_t)v1 + 1;
        for (;;) {
            *(uint32_u *)(((uint64_t)(v36 >> 2) << 4) + v33 + ((uint64_t)(v36 & 3) << 2)) = 0;
            if (v7 > v37) {
                v36 = v37;
                v37 = v37 + 1;
            } else {
                break;
            }
        }
    }
    v38 = 0;
    v39 = v5;
    do {
        v40 = *(uint128_t *)(v33 + v38);
        v41 = rcpps(v40);
        *(uint128_t *)(v11 + v38) = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41)), *(uint128_u *)(a3 + v38));
        v38 = v38 + 16;
        v39 = v39 - 1;
    } while (v39 != 0);
    v42 = 0;
    v43 = v5;
    do {
        v44 = v3 + v42;
        *(uint128_t *)v44 = v_fmul32x4(*(uint128_t *)v44, *(uint128_u *)(v11 + v42));
        v42 = v42 + 16;
        v43 = v43 - 1;
    } while (v43 != 0);
L_14415c68d:
    v45 = *(uint32_u *)&local_68[12];
    if (v45 != 2) {
        if (v45 != 1) {
            if (v45 != 0) {
                return 0x6e013f39;
            }
            if (v6) {
                v46 = 0;
            } else {
                v47 = 0;
                v46 = 0;
                do {
                    v48 = v47 + 16;
                    v46 = v_fadd32x4(*(uint128_u *)(v3 + v47) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v46);
                    v47 = v48;
                } while (v5 << 4 != v47);
            }
            v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            return v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        }
        if (v6) {
            return 0;
        }
        v50 = 0;
        v51 = 0.0f;
        do {
            v52 = *(uint128_t *)(v3 + v50);
            v50 = v50 + 16;
            v53 = v_fmul32x4(v52, v52);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v51 = as_f32((uint32_t)v55) + v51;
        } while (v5 << 4 != v50);
        if (!f32_lessgreater(v51, 0.0f)) {
            return 0;
        }
        v56 = insert128(v55, as_u32(v51), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        return insert128(v56, as_u32(f32_sqrt(f32_max_x86(as_f32((uint32_t)v56), v51))), 0, 32);
    }
    if (!v6) {
        v57 = 0;
        v58 = 0.0f;
        do {
            v59 = *(uint128_t *)(v3 + v57);
            v57 = v57 + 16;
            v60 = v_fmul32x4(v59, v59);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v58 = as_f32((uint32_t)v62) + v58;
        } while (v5 << 4 != v57);
        return insert128(v62, as_u32(v58), 0, 32);
    }
    return 0;
}

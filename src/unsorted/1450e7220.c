#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450e7220.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1417507f0.h"
#include "unsorted/142224bb0.h"
#include "unsorted/1450e7610.h"

void sub_1450e7220(void *a1, void *a2, struct s_1450e7220_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v11, v29;
    struct s_1450e7220_32 *v2;
    uint128_t v3, v10, v12, v16, v17, v19, v20, v21, v22, v23, v24, v25, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v46, v47, v48, v49, v50;
    uint32_t v4, v8, v9, v13, v18, v26, v42, v51, v52, v53;
    uint64_t v5, v14, v15, v28, v43, v44;
    struct s_1450e7220_2 *v6, *v7;
    void *v27, *v45;
    struct s_1450e7220_33 *v30;

    v1 = a5;
    v2 = *(ptr_u *)&g_149e58198;
    v3 = *(uint128_t *)a2;
    v4 = v2->f0xc_32;
    if (v4 == 0) {
        v5 = 0;
        v6 = a3;
    } else {
        v7 = (struct s_1450e7220_2 *)v2->f0x28_64;
        v8 = v2->f0x30_32;
        v5 = 0;
        for (;;) {
            if ((~*(uint32_u *)((void *)v7 + ((uint64_t)((uint32_t)v5 & 0x1ffff) << 2)) & v8) == 0) {
                v6 = (struct s_1450e7220_2 *)(uint64_t)v8;
                break;
            }
            v9 = (uint32_t)v5 + 1;
            if (v4 == v9) {
                v10 = u128(0x447a0000447a0000, 0x447a0000447a0000);
                *(uint128_t *)a1 = v_shuffle32x4(v3, v10, 0, 1, 2, 7);
                return;
            }
            v5 = v9;
        }
    }
    if ((uint32_t)v5 == v4) {
        v10 = u128(0x447a0000447a0000, 0x447a0000447a0000);
        *(uint128_t *)a1 = v_shuffle32x4(v3, v10, 0, 1, 2, 7);
        return;
    }
    v11 = 0;
    v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v13 = v4;
    do {
        v14 = v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v5;
        v15 = sub_1450e7610(*(uint64_u *)(v14 + 392));
        v16 = *(uint128_t *)v15;
        v17 = *(uint128_t *)(v15 + 16);
        v18 = movemask32x4(v_fcmp_ole32x4(v16, v17));
        if ((~(uint8_t)v18 & 7) == 0) {
            v19 = *(uint128_t *)a2;
            v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v17, v16));
            v21 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v17, v16));
            v22 = v_fmul32x4(v19, v19);
            v23 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v19, v20) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v21));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v_shuffle32x4(v22, v22, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v26 = *(uint32_u *)(v14 + 292);
                if (v26 != 0) {
                    v27 = *(ptr_u *)(v14 + 296);
                    v28 = 0;
                    v6 = (struct s_1450e7220_2 *)(((uint64_t)v6 & 0xffffffffffffff00) | a4);
                    v29 = v1;
                    do {
                        v30 = *(ptr_u *)(v27 + v28);
                        if (v30 == NULL || ((uint8_t)(uint64_t)v6 == 0 && (v30->f0x128_8 & 2) != 0 && v30->f0x118_64 != 0) || (v29 == 0 && (v30->f0x128_8 & 2) == 0)) goto continue_b24;
                        v31 = *(uint128_t *)((void *)v30 + 224);
                        v32 = v30->f0xec_32;
                        v11 = 1;
                        v33 = v_fsub32x4(v31, v3);
                        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v12 = v_fmin_x86_32x4(v12, v_fsub32x4(rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))), v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
                        v36 = *(uint128_t *)a2;
                        v37 = v_fsub32x4(v36, v31);
                        v38 = v_fadd32x4(v36, v31);
                        v39 = v_fmul32x4(v38, v38);
                        v40 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v_shuffle32x4(v39, v39, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b24;
                        v42 = a3->f0x4_32;
                        if (v42 == a3->f0x0_32) {
                            sub_142224bb0(a3, (v42 > 1 ? v42 >> 1 : 1) + v42);
                            v43 = a3->f0x4_32;
                            v6 = (struct s_1450e7220_2 *)((__clobbered_r8 & 0xffffffffffffff00) | a4);
                        } else {
                            v43 = v42;
                        }
                        v44 = (uint32_t)v43;
                        v45 = (void *)a3->f0x8_64;
                        a3->f0x4_32 = v43 + 1;
                        *(ptr_u *)(v45 + (v44 << 3)) = v30;
                        v29 = v1;
                    continue_b24:
                        v28 = v28 + 8;
                    } while ((uint64_t)v26 << 3 != v28);
                    v13 = v2->f0xc_32;
                }
            } else {
                v46 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v3, v20) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v21));
                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = rsqrtps(v49);
                v11 = 1;
                v12 = v_fmin_x86_32x4(v12, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49));
            }
        }
        v51 = v5 + 1;
        v52 = v13 > v51 ? v13 : v51;
        for (;;) {
            if (v52 - 1 == (uint32_t)v5) {
                v5 = v52;
                break;
            }
            v6 = (struct s_1450e7220_2 *)v2->f0x28_64;
            v53 = (uint32_t)v5 + 1;
            if ((~*(uint32_u *)((void *)v6 + ((uint64_t)(v53 & 0x1ffff) << 2)) & v2->f0x30_32) == 0) {
                v5 = v53;
                break;
            }
            v5 = v53;
        }
    } while ((uint32_t)v5 != v4);
    if ((v11 & 1) == 0) {
        v10 = u128(0x447a0000447a0000, 0x447a0000447a0000);
        *(uint128_t *)a1 = v_shuffle32x4(v3, v10, 0, 1, 2, 7);
        return;
    }
    v10 = v_fmax_x86_32x4(v12, 0);
    *(uint128_t *)a1 = v_shuffle32x4(v3, v10, 0, 1, 2, 7);
    return;
}

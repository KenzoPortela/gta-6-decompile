#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559f5a0.h"
#include "unsorted/14010e720.h"
#include "unsorted/144ee3000.h"

int32_t sub_14559f5a0(struct s_14559f5a0_0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v38, v39, v43, v44, v45, v46, v47, v49;
    void *v5, *v7, *v21, *v23, *v35;
    uint64_t v6, v22;
    uint32_t v36, v40, v41, v48;
    uint8_t v37, v42;
    float v50, v51;
    uint128_t local_98;

    v1 = a1->f0xd4_32;
    if (a1->f0xd9_8 == 0) {
        if (v1 < 1) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
        } else {
            v5 = (void *)a1->f0x88_64;
            v6 = 0;
            v4 = 0;
            v3 = 0;
            v2 = 0;
            do {
                v7 = v5 + v6;
                v8 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v7 + 4) << 4));
                v9 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v7 + 6) << 4));
                v6 = v6 + 16;
                v10 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v7 + 8) << 4));
                v11 = v_fsub32x4(v8, v9);
                v12 = v_fsub32x4(v10, v9);
                v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_shuffle32x4(v_fmul32x4(v13, v8), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v4 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v4);
                v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmul32x4(v18, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
                v3 = v_fmuladd32x4(v20, v_fmul32x4(v_fadd32x4(v10, v_fadd32x4(v9, v8)), u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab)), v3);
                v2 = v_fadd32x4(v20, v2);
            } while ((uint64_t)(uint32_t)v1 << 4 != v6);
        }
    } else if (v1 < 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v21 = (void *)a1->f0x88_64;
        v22 = 0;
        v3 = 0;
        v2 = 0;
        do {
            v23 = v21 + v22;
            v24 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v23 + 4) << 4));
            v25 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v23 + 6) << 4));
            v22 = v22 + 16;
            v26 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v23 + 8) << 4));
            v27 = v_fsub32x4(v24, v25);
            v28 = v_fsub32x4(v26, v25);
            v29 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_shuffle32x4(v27, v27, 2, 0, 5, 7))), v24), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v3 = v_fmuladd32x4(v31, v_fmul32x4(v_fadd32x4(v_fadd32x4(v25, v24), v26), u128(0x3e8000003e800000, 0x3e8000003e800000)), v3);
            v2 = v_fadd32x4(v31, v2);
        } while ((uint64_t)(uint32_t)v1 << 4 != v22);
        v4 = v2;
    }
    v32 = rcpps(v2);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v3);
    v34 = rcpps(u128(0x40c0000040c00000, 0x40c0000040c00000));
    v35 = (void *)a1 + 96;
    v36 = movemask32x4(v_fcmp_olt32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v37 = ~(uint8_t)v36;
    *(uint128_t *)v35 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34), v4), *(uint128_u *)v35, 4, 5, 6, 3);
    v38 = *(uint128_t *)((void *)a1 + 32);
    v39 = *(uint128_t *)((void *)a1 + 48);
    if ((v37 & 7) != 0) {
        v33 = v_fmul32x4(v_fadd32x4(v39, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v40 = ((uint64_t)v36 & 0xffffffffffffff00) | v37;
    } else {
        v41 = movemask32x4(v_fcmp_ole32x4(v33, v38) & v_fcmp_ole32x4(v39, v33));
        v42 = ~(uint8_t)v41;
        if ((v42 & 7) != 0) {
            v43 = v_shuffle32x4(v33, insert128(v38, as_u32((as_f32((uint32_t)v38) + as_f32((uint32_t)v39)) * 0.5f), 0, 32), 4, 1, 2, 3);
            if (as_f32((uint32_t)v33) > as_f32((uint32_t)v38)) {
                v44 = v43;
            } else {
                v44 = v33;
            }
            if (!(as_f32((uint32_t)v39) > as_f32((uint32_t)v33))) {
                v43 = v44;
            }
            v45 = v_shuffle32x4(v39, v39, 1, 1, 3, 3);
            v46 = v_shuffle32x4(v38, v38, 1, 1, 3, 3);
            v47 = v_shuffle32x4(v33, v33, 1, 1, 3, 3);
            v48 = (uint32_t)v_fcmp_olt32x4(v46, v47) | (uint32_t)v_fcmp_olt32x4(v47, v45);
            if (((uint8_t)v48 & 1) != 0) {
                v43 = v_shuffle32x4(v43, insert128(v46, as_u32((as_f32((uint32_t)v46) + as_f32((uint32_t)v45)) * 0.5f), 0, 32), 0, 4, 2, 3);
            }
            v49 = v_shuffle64x2(v38, v38, 1, 2);
            v50 = as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2));
            v51 = as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2));
            if (v50 > v51 || v51 > as_f32((uint32_t)v49)) {
                v33 = v_shuffle32x4(v43, insert128(v49, as_u32((as_f32((uint32_t)v49) + v50) * 0.5f), 0, 32), 0, 1, 4, 3);
                v40 = v48;
            } else {
                v33 = v43;
                v40 = v48;
            }
        } else {
            v40 = ((uint64_t)v41 & 0xffffffffffffff00) | v42;
        }
    }
    local_98 = v33;
    sub_144ee47b0(a1, &local_98);
    return v40;
}

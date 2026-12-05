#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145548730.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1420717d0.h"

int8_t sub_145548730(struct s_145548730_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v7, *v12, *v15, *v19, *v20, *v22, *v23, *v27, *v28;
    uint32_t v2, v4, v8, v9, v10, v14, v21, v24, v25, v26, v62;
    uint8_t v3;
    uint128_t v5, v16, v17, v18, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    struct s_145548730_32 *v6;
    uint64_t v11;
    uint16_t v13;
    float v32;

    v1 = (void *)a5;
    v2 = a2 & 0xf;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (a2 >> 4) & 0xfffff;
        v5 = *(uint128_t *)v1;
        v6 = (struct s_145548730_32 *)a1->f0x88_64;
        v7 = (void *)v6->f0x10_64;
        v8 = v2 - 1;
        v9 = 0;
        v3 = 1;
        do {
            v10 = v8 + v4;
            v11 = *(uint64_u *)(v7 + ((v10 / 1365) << 4)) + (uint64_t)(v10 % 1365) * 12;
            if (*(uint16_u *)(v11 + 4) != 0xffff) goto continue_b4;
            if ((((*(uint8_t *)(v11 + 8) & 2) >> 1) | (a4 ^ 1)) == 0) goto continue_b4;
            v12 = *(ptr_u *)(a1->f0x80_64 + 16);
            v13 = *(uint16_u *)(*(uint64_u *)(v12 + (v10 >> 13 << 4)) + ((uint64_t)(v10 & 0x1fff) << 1));
            if ((a1->f0x10_8 & 1) == 0) {
                v14 = v4 + v9;
                v15 = (void *)a1->f0x78_64;
                v16 = *(uint128_t *)(v15 + ((uint32_t)v13 << 4));
                v17 = *(uint128_t *)(v15 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v12 + (v14 >> 13 << 4)) + ((uint64_t)(v14 & 0x1fff) << 1)) << 4));
            } else {
                v18 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96));
                v19 = (void *)a1->f0xe0_64;
                v20 = *(ptr_u *)(a1->f0x70_64 + 16);
                v21 = (((uint32_t)v13 >> 1) * 0xc00d) >> 26;
                v22 = *(ptr_u *)(v20 + (v21 << 4));
                if (v22 == NULL) {
                    v16 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v13 << 4));
                } else {
                    v23 = v22 + (uint64_t)(v13 + v21 * 0xfffff556) * 6;
                    v16 = v_fmuladd32x4(v18, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v23, *(uint16_u *)(v23 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)v19);
                }
                v24 = v4 + v9;
                v25 = *(uint16_u *)(*(uint64_u *)(v12 + (v24 >> 13 << 4)) + ((uint64_t)(v24 & 0x1fff) << 1));
                v26 = ((v25 >> 1) * 0xc00d) >> 26;
                v27 = *(ptr_u *)(v20 + (v26 << 4));
                if (v27 == NULL) {
                    v17 = *(uint128_t *)(a1->f0x78_64 + (v25 << 4));
                } else {
                    v28 = v27 + (uint64_t)(v25 + v26 * 0xfffff556) * 6;
                    v17 = v_fmuladd32x4(v18, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v28, *(uint16_u *)(v28 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)v19);
                }
            }
            v29 = v_fsub32x4(v16, v17);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            if (v32 > as_f32((uint32_t)a3) * as_f32((uint32_t)a3)) {
                if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 7 || (v33 = v_fsub32x4(v17, v16), v34 = v_fsub32x4(v5, v16), v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7), v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v38 = rsqrtps(v37), v39 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v33), v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7), v41 = v_shuffle32x4(v39, v39, 2, 0, 5, 7), v42 = v_fmuladd32x4(v41, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v40, 0x3f800000)), v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7), v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v46 = rsqrtps(v45), v47 = v_fcmp_olt32x4(0, v45) & v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46)), v48 = v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v40)), v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7), v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), v52 = rsqrtps(v51), v53 = v_fcmp_olt32x4(0, v51) & v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52)), v54 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v53, v53, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 2, 4, 7), v41)), v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7), v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v58 = rsqrtps(v57), v59 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7), v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), v61 = v_fmul32x4(v_fcmp_olt32x4(0, v57) & v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58)), v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))), v34)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) >= 0.6f)) {
                    return v3 & 1;
                }
            } else {
                a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - f32_sqrt(v32)), 0, 32);
            }
        continue_b4:
            v62 = v9 + 1;
            v3 = v62 < v2;
            v8 = v9;
            v9 = v62;
        } while (v9 != v2);
    }
    return v3 & 1;
}

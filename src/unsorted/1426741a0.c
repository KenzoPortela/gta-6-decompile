#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426741a0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/144e77710.h"

void sub_1426741a0(struct s_1426741a0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v20, *v25, *v32, *v37;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v27, v28, v38, v39, v40, v41, v43, v46,
        v50, v51, v52, v53, v54, v55, v56, v57, v60;
    int32_t v4, v16, v17, v18, v21, v22, v23, v24, v34, v35, v36, v42, v47;
    uint32_t v5, v26, v44, v48, v58;
    uint8_t v15, v31, v45, v59;
    uint64_t v29, v30, v49;
    uint16_t v33;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = a1->f0x10_64;
    v4 = a1->f0x0_32;
    v5 = a1->f0x4_32;
    v6 = a1->f0x40_64;
    v7 = a5;
    v8 = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, -1, -1), a2, 0, 1, -1, 4);
    v9 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(a4, v7, 0, 4, -1, -1), a4, 0, 1, -1, 4), v8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, a4, 0, 4, 2, 3), a3, 0, 1, 4, 3), a2, 0, 1, 2, 4), v_shuffle32x4(v3, v3, 1, 0, 5, 4)), v_shuffle32x4(v6, v6, 1, 0, 5, 4))));
    v13 = v_shuffle32x4(v_fmul32x4(v9, v8 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v15 = movemask32x4(v12);
    v16 = (v15 & 8) != 0 ? 0 : ((int32_t)(uint32_t)(v12 >> 96) >= v4 ? (uint32_t)v4 : (uint32_t)(v12 >> 96));
    v17 = (v15 & 4) != 0 ? 0 : ((int32_t)(uint32_t)(v12 >> 64) >= (int32_t)v5 ? v5 : (uint32_t)(v12 >> 64));
    v18 = (v15 & 2) != 0 ? 0 : ((int32_t)(uint32_t)(v12 >> 32) < v4 ? (uint32_t)(v12 >> 32) : (uint32_t)v4);
    v19 = rcpps(v14);
    v20 = (void *)a1->f0x50_64;
    v21 = (v15 & 1) != 0 ? 0 : ((int32_t)v12 >= (int32_t)v5 ? v5 : (uint32_t)v12);
    v22 = v16 > v18 ? v16 : v18;
    v23 = v16 < v18 ? v16 : v18;
    v24 = v17 < v21 ? v17 : v21;
    v25 = (void *)a1->f0x48_64;
    v26 = v21 + v17 - v24 + 1;
    v27 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19);
    v28 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v14);
    v29 = v24;
    v30 = v26;
    v31 = 0;
    do {
        v32 = v25 + (v29 << 3);
        v33 = *(uint16_u *)v32;
        v34 = v33 + (uint64_t)*(uint16_u *)(v32 + 2) - 1;
        v35 = v23 > v33 ? (uint32_t)v23 : (uint32_t)v33;
        v36 = v22 < v34 ? v22 : v34;
        if (v35 > v36) goto continue_b16;
        v37 = v20 + *(int32_u *)(v32 + 4) + (uint32_t)v35;
        if (v5 <= (uint32_t)v29) {
            v38 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v39 = v_fmuladd32x4(v9, v28 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v27, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x441c4000441c4000, 0x441c4000441c4000), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b16;
            v42 = v35 - 1;
            do {
                v43 = a1->f0x18_32;
                v44 = a1->f0x30_32;
                v45 = *(uint8_t *)v37;
                v30 = (v30 & 0xffffffffffffff00) | v45;
                v46 = sub_144e78af0(v43, v44, v45);
                if (as_f32((uint32_t)sub_144e78af0(v43, v44, v31)) > as_f32((uint32_t)v46)) {
                    *(uint32_u *)v1 = 0;
                    *(uint32_u *)v2 = 0;
                    v31 = v30;
                }
                v47 = v42 + 1;
                v37 = v37 + 1;
                v42 = v47;
            } while (v42 < v36);
        } else {
            v48 = a1->f0x0_32;
            v49 = (uint32_t)v35;
            for (;;) {
                if (v48 <= (uint32_t)v49) {
                    v50 = 0;
                } else {
                    v50 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)v49 + 0.5f), (uint128_t)as_u32((float)(int32_t)v29 + 0.5f), 0, 4, 2, 3), (uint128_t)a1->f0x8_64, (uint128_t)a1->f0x10_64);
                }
                v51 = v_shuffle32x4(v50, v50, 0, 1, -1, 4);
                v52 = v_shuffle32x4(v_fmul32x4(v9, v_fsub32x4(v51, v8)), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = v_fsub32x4(v_fmuladd32x4(v9, v28 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v27, v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8), v51);
                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x441c4000441c4000, 0x441c4000441c4000), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b9;
                v57 = a1->f0x18_32;
                v58 = a1->f0x30_32;
                v59 = *(uint8_t *)v37;
                v30 = (v30 & 0xffffffffffffff00) | v59;
                v60 = sub_144e78af0(v57, v58, v59);
                if (as_f32((uint32_t)sub_144e78af0(v57, v58, v31)) > as_f32((uint32_t)v60)) {
                    *(uint32_u *)v1 = v50;
                    *(uint32_u *)v2 = (uint32_t)(v50 >> 32);
                    v48 = a1->f0x0_32;
                    v31 = v30;
                }
            continue_b9:
                if ((int32_t)v49 < v36) {
                    v49 = (uint32_t)(v49 + 1);
                    v37 = v37 + 1;
                } else {
                    break;
                }
            }
        }
    continue_b16:
        v29 = v29 + 1;
    } while (v26 != (uint32_t)v29);
    sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v31); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da4e20.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007d30.h"
#include "unsorted/144da5740.h"

void sub_144da4e20(struct s_144da4e20_0 *a1, int32_t a2)
{
    int32_t v1;
    void *v2, *v3, *v10, *v19, *v21;
    uint64_t v4, v5, v9, v15, v20, v46;
    uint128_t v6, v7, v8, v11, v12, v13, v16, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    int16_t v14;
    uint8_t local_e8[48];

    v1 = a1->f0x1d8_32;
    v2 = (void *)a1->f0x0_64;
    v3 = v2 + (int64_t)v1 * 96;
    v4 = (uint64_t)v3 + ((int64_t)a2 << 1) + 48;
    v5 = *(int16_u *)v4;
    sub_144da50b0(a1, local_e8, (uint32_t)a2);
    v6 = *(uint128_t *)local_e8;
    v7 = *(uint128_t *)&local_e8[16];
    v8 = *(uint128_t *)&local_e8[32];
    v9 = v5 * 48;
    v10 = v2 + v9;
    v11 = *(uint128_t *)v10;
    v12 = *(uint128_t *)(v10 + 16);
    v13 = *(uint128_t *)(v10 + 32);
    v14 = *(uint16_u *)(v4 + ((uint64_t)a1->f0x1d4_32 << 1));
    if (v14 == -1) {
        v15 = 0xffffffffffffffff;
    } else {
        v15 = *(int16_u *)(v3 + 48 + ((int64_t)v14 << 1));
    }
    v16 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
    v17 = (uint32_t)v6;
    v18 = v_fmul32x4(v12, v8);
    v19 = v2 + (uint64_t)(uint32_t)v1 * 48;
    v20 = v15 * 48 + (uint64_t)v19;
    v21 = (void *)(v20 + 48);
    v22 = *(uint128_t *)v21;
    v23 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v24 = v_shuffle32x4(v23, v11, 4, 1, 2, 7);
    v25 = v_shuffle32x4(v23, v11, 0, 5, 2, 7);
    v26 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v27 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 0, 7, 6), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v11, v23, 1, 2), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v25, v25, 3, 2, 5, 4), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v16, v11))));
    v28 = *(uint128_t *)(v20 + 80);
    v29 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v30 = v_fmuladd32x4(v29, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v26));
    v31 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v32 = v_fadd32x4(v30, v30);
    v33 = *(uint32_u *)v21;
    v34 = v_fmul32x4(v28, v_fadd32x4(v_fmuladd32x4(v32, v16, v_fadd32x4(v7, v18)), v_fmuladd32x4(v29, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v26))));
    v35 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v36 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
    v37 = v_fmuladd32x4(v36, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v35, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
    v38 = v_fadd32x4(v37, v37);
    v39 = *(uint32_u *)(v20 + 56);
    v40 = *(uint32_u *)(v20 + 60);
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = v_shuffle32x4(v31, v27, 0, 5, 2, 7);
    v43 = *(uint32_u *)(v20 + 52);
    v44 = v_shuffle32x4(v31, v27, 4, 1, 2, 7);
    v45 = v_fadd32x4(v_fmuladd32x4(v41, v38, v_fadd32x4(v34, *(uint128_u *)(v20 + 64))), v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v35)));
    v46 = v9 + (uint64_t)v19;
    *(uint128_t *)(v46 + 48) = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v44, v44, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle64x2(v27, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 3, 2, 5, 4), v_fmul32x4(v41, v27))));
    *(uint128_t *)(v46 + 64) = v45;
    *(uint128_t *)(v46 + 80) = v_fmul32x4(v_fmul32x4(v8, v13), v28);
    return;
}

void sub_144da50b0(struct s_144da50b0_0 *a1, struct s_144da50b0_1 *a2, int32_t a3)
{
    int16_t v1;
    int32_t v2, v4;
    void *v3;
    uint64_t v5, v6, v16;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67;

    v1 = *(uint16_u *)((int64_t)(int32_t)a1->f0x1d8_32 * 96 + a1->f0x0_64 + ((uint64_t)a1->f0x1d4_32 << 1) + ((int64_t)a3 << 1) + 48);
    v2 = (uint32_t)sub_144da5a50(a1, (uint32_t)a3);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0xc_32 = 0x3f800000;
    v3 = (void *)a2 + 32;
    *(uint64_u *)v3 = 0x3f8000003f800000;
    *(uint64_u *)(v3 + 8) = 0x3f8000003f800000;
    if (((v2 == v1) | (v1 == -1)) != 0) {
        return;
    }
    v4 = a1->f0x1d0_32;
    v5 = a1->f0x18_64 + 48;
    v6 = *(uint64_u *)(v4 > v2 ? v5 : (uint64_t)&a1->f0x1a0_64) + ((int64_t)(v2 - (v4 <= v2 ? v4 : 0)) << 6);
    v7 = *(uint128_t *)(v6 + 16);
    v8 = *(uint128_t *)v6;
    v9 = *(uint128_t *)(v6 + 32);
    v10 = *(uint32_u *)(v6 + 52);
    v11 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v13 = *(uint32_u *)(v6 + 48);
    v14 = *(uint32_u *)(v6 + 56);
    v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v12, v11, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v11, 0, 4, 1, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0)))));
    if (v1 >= v4) {
        v16 = ((int64_t)(v1 - v4) << 6) + a1->f0x1a0_64;
    } else {
        v16 = ((int64_t)v1 << 6) + *(uint64_u *)v5;
    }
    v17 = *(uint128_t *)v16;
    v18 = *(uint128_t *)(v16 + 16);
    v19 = (uint32_t)v8;
    v20 = *(uint128_t *)(v16 + 32);
    v21 = (uint32_t)v7;
    v22 = (uint32_t)v9;
    v23 = v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v24 = v_fmuladd32x4(v20, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmul32x4(v17, v_shuffle32x4(v8, v8, 2, 2, 6, 6))));
    v25 = (uint32_t)v15;
    v26 = v_fmuladd32x4(v20, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v18, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v8, v8, 1, 1, 5, 5))));
    v27 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
    v28 = v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(v16 + 48))));
    v29 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v31 = v_shuffle32x4(v27, v29, 0, 4, 1, 5);
    v32 = v_shuffle32x4(v27, v29, 2, 6, 3, 7);
    v33 = v_fmuladd32x4(v30, v30, v_fmuladd32x4(v32, v32, v_fmul32x4(v31, v31)));
    v34 = rsqrtps(v33);
    v35 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v33, v_fmul32x4(v34, v34)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34);
    v36 = (uint32_t)v35;
    v37 = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v23);
    v38 = v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v26);
    v39 = v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v24);
    v40 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v39, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3);
    v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v43 = v_shuffle32x4(v_shuffle32x4(v37, v38, 4, 5, 2, 3), v39, 0, 5, 2, 3);
    v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 4);
    v45 = v_fadd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 6), v_shuffle32x4(v41, v41, 1, 2, 4, 5));
    v46 = v_fadd32x4(v45, v_shuffle32x4(v41, v41, 0, 1, 6, 4));
    v47 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v41, v45), v46, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = rsqrtps(v47);
    v49 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), 0);
    v50 = (uint32_t)v_fcmp_olt32x4(0, v46);
    v51 = v_shuffle32x4(v38, v38, 1, 1, 5, 5);
    v52 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
    v53 = v_shuffle32x4(v_shuffle32x4(v38, v39, 4, 5, 2, 3), v37, 2, 0, 5, 4);
    v54 = (uint32_t)v37;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = v_fadd32x4(v53, v44);
    v57 = v_fsub32x4(v53, v44);
    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v59 = v_shuffle32x4(v56, v57, 4, 1, 2, 3);
    v60 = v_shuffle32x4(v56, v57, 0, 5, 2, 3);
    v61 = (uint32_t)v58;
    v62 = v_select32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v_shuffle32x4(v57, v47, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v55, v52) & v_fcmp_olt32x4(v51, v52), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v56, v57, 1, 0, 6, 6), v47, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v55, v51), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v60, v60, 1, 2), v47, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v59, v59, 0, 2, 5, 4), v47, 4, 1, 2, 3)))));
    v63 = v_fmul32x4(v62, v62);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = rsqrtps(v65);
    v67 = rcpps(v35);
    *(uint128_t *)a2 = v_select32x4(v49, v_fmul32x4(v62, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66)), u128(0x3f80000000000000, 0x0));
    *(uint128_t *)((void *)a2 + 16) = v28;
    *(uint128_t *)v3 = v49 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67);
    return;
}

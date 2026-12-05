#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449039b0.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14014b910.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1408c7210.h"
#include "unsorted/144df2420.h"
#include "unsorted/14505b0d0.h"

uint64_t sub_1449039b0(struct class_146697fb0 *a1, void *a2, struct s_1449039b0_2 *a3)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    struct s_1449039b0_32 *v3;
    uint32_t v4;
    uint64_t v5, v7;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70;
    uint8_t local_f8[64];
    uint8_t local_b0[12];
    uint8_t local_a0[24];

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    v1 = (void *)a3->f0x3b50_64;
    v2 = a1->f0x150_8;
    if ((v2 & 4) != 0) {
        ((struct class_1462feb60 *)((struct class_1462feb60 *)local_a0))->ctor(a3);
        sub_14505efe0(((struct class_14669edf0 *)(local_a0)), ((struct s_144dfbe50_1 *)(local_b0)), 0);
        v3 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_b0));
        v4 = *(uint32_u *)&local_b0[8];
        v5 = sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)));
        if (v4 == (uint32_t)v5) {
            v6 = 0;
        } else {
            v7 = VCALL(v3, 30)(v3, v4);
            v5 = VCALL(v3, 33)(v3, (uint32_t)v7, local_f8);
            v6 = *(uint128_t *)&local_f8[16];
        }
        if ((a1->f0x150_8 & 2) != 0) {
            v8 = v_fadd32x4(v6, *(uint128_u *)a2);
        } else {
            VCALL(v1, 17)(v1, local_f8);
            v9 = *(uint128_t *)&local_f8[16];
            v10 = *(uint128_t *)&local_f8[32];
            v11 = *(uint128_t *)&local_f8[48];
            v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6);
            v13 = (uint32_t)v12;
            v14 = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_f8, v11)));
            v15 = v_shuffle32x4(v14, v11, 0, 1, 2, 7);
            v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v17 = v_fround_rtz32x4(v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16)));
            v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
            v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11), 0, 1, 2, 7);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = v_fsub32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v20, v20, 1, 3), v_fneg32x4(v19)), *(uint128_u *)a2);
            v5 = VCALL(v1, 17)(v1, local_f8, v11, v17);
            v22 = *(uint128_t *)&local_f8[32];
            v23 = *(uint128_t *)&local_f8[16];
            v24 = *(uint128_t *)&local_f8[48];
            v25 = *(uint128_t *)local_f8;
            v26 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v27 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v23, v_shuffle32x4(v22, v23, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v30 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
            v31 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
            v32 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
            v33 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
            v34 = v_fmuladd32x4(v_fneg32x4(v31), v33, v_fmul32x4(v32, v30));
            v35 = v_fmuladd32x4(v_fneg32x4(v32), v27, v_fmul32x4(v26, v33));
            v36 = v_fmuladd32x4(v_fneg32x4(v26), v30, v_fmul32x4(v27, v31));
            v37 = v_shuffle32x4(v_fmul32x4(v34, v22), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rcpps(v39);
            v41 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
            v42 = v_fmul32x4(v_fadd32x4(v21, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v29, v29, 1, 3), v24)), v_fmuladd32x4(v_fmuladd32x4(v40, v39, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)));
            v43 = v_shuffle32x4(v36, v34, 0, 4, 1, 5);
            v44 = (uint32_t)v42;
            v45 = rcpps(v28);
            v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v36, v34, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v43, v41, 2, 6, 3, 7), v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v43, v41, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v45, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)));
        }
    } else {
        if ((v2 & 2) != 0) {
            return (rax & 0xffffffffffffff00) | v2;
        }
        v46 = *(uint128_t *)a2;
        v5 = VCALL(v1, 17)(v1, local_f8);
        v47 = *(uint128_t *)&local_f8[32];
        v48 = *(uint128_t *)&local_f8[16];
        v49 = *(uint128_t *)&local_f8[48];
        v50 = *(uint128_t *)local_f8;
        v51 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v52 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v48, v_shuffle32x4(v47, v48, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v55 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
        v56 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
        v57 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
        v58 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
        v59 = v_fmuladd32x4(v_fneg32x4(v58), v57, v_fmul32x4(v55, v56));
        v60 = v_fmuladd32x4(v_fneg32x4(v55), v52, v_fmul32x4(v51, v57));
        v61 = v_fmuladd32x4(v_fneg32x4(v51), v56, v_fmul32x4(v52, v58));
        v62 = v_shuffle32x4(v_fmul32x4(v59, v47), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = rcpps(v64);
        v66 = v_shuffle32x4(v60, 0, 0, 4, 1, 5);
        v67 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v49), v46), v_fmuladd32x4(v_fmuladd32x4(v65, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x4(v65)));
        v68 = v_shuffle32x4(v61, v59, 0, 4, 1, 5);
        v69 = (uint32_t)v67;
        v70 = rcpps(v53);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v61, v59, 2, 6, 3, 7), v_shuffle32x4(v60, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v68, v66, 2, 6, 3, 7), v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v68, v66, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v70, v53, u128(0xbf800000bf800000, 0xbf800000bf800000)), v70, v_fneg32x4(v70)));
    }
    *(uint128_t *)a2 = v8;
    return v5;
}

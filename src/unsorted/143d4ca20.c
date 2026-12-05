#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d4ca20.h"
#include "unsorted/14000a690.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140375780.h"
#include "unsorted/144dd11b0.h"

void sub_143d4ca20(struct s_143d4ca20_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_143d4ca20_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70;
    void *v13;
    struct s_143d4ca20_34 *v71;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = a1->f0x0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        if ((uint8_t)sub_144dd11b0(*(uint32_u *)(a1->f0x8_64 + 156)) == 0 && (v3->f0x1a_8 & 0x20) == 0) {
            v4 = *(uint128_t *)((void *)v3 + 128);
            v5 = *(uint128_t *)((void *)a1 + 64);
            local_e8 = v_sub16x8(v4, v5);
            v6 = v_shuffle32x4(v_fsub32x4(v4, v5), local_e8, 0, 1, 2, 7);
            v7 = *(uint128_t *)((void *)a1 + 16);
            v8 = *(uint128_t *)((void *)a1 + 48);
            v9 = *(uint128_t *)((void *)a1 + 32);
            v10 = v3->f0x58_32;
            v11 = v3->f0x64_32;
            v12 = v3->f0x68_32;
            v13 = (void *)a1->f0x50_64;
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v6);
            v16 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
            v17 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
            v18 = v_shuffle32x4(v16, v17, 2, 6, 3, 7);
            v19 = v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v20 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
            v21 = v3->f0x50_32;
            v22 = v3->f0x54_32;
            v23 = v_shuffle32x4(v_fmul32x4(v15, v7), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v15, v9), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v8, v15), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
            v27 = v3->f0x60_32;
            v28 = v_fmuladd32x4(v19, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v20)));
            v29 = *(uint128_t *)(v13 + 96);
            v30 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
            v31 = *(uint128_t *)(v13 + 80);
            v32 = *(uint128_t *)(v13 + 64);
            v33 = *(uint128_t *)(v13 + 112);
            v34 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v31, v_shuffle32x4(v29, v31, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v_shuffle32x4(v30, v26, 0, 2, 4, 6), v_shuffle32x4(v30, v26, 1, 3, 5, 7)));
            v35 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v37, v_fmul32x4(v38, v38)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
            v40 = rcpps(v39);
            v41 = v_select32x4(v_fcmp_oeq32x4(v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40));
            v42 = (uint32_t)v34;
            v43 = v_fmul32x4(v41, v28);
            v44 = v_fmul32x4(v41, v_fmuladd32x4(v19, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v20))));
            v45 = (uint32_t)v43;
            v46 = v_fmuladd32x4(v29, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v32)));
            v47 = (uint32_t)v44;
            v48 = v_fmuladd32x4(v29, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v32)));
            v49 = v_fmuladd32x4(v29, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v32, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v33)));
            v50 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v51 = v_shuffle32x4(v49, v33, 0, 1, 2, 7);
            v52 = v_shuffle32x4(v48, v_fadd32x4(v39, 0xbf800000), 0, 1, 2, 4);
            v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
            v54 = v_fround_rtz32x4(v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v50, v50)));
            v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
            v56 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
            v57 = v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v46, v46, 2, 0, 5, 7), v_fmul32x4(v56, v_shuffle32x4(v46, v46, 1, 2, 4, 7)));
            v58 = v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v53, v_shuffle32x4(v57, v57, 2, 0, 5, 7)));
            v59 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = rsqrtps(v61);
            v63 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            v67 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = rsqrtps(v69);
            *(uint128_t *)local_d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v58);
            *(uint128_t *)&local_d8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v52);
            *(uint128_t *)&local_d8[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v57);
            *(uint128_t *)&local_d8[48] = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v33), 0, 1, 2, 7);
            sub_140375780(v3, local_d8);
            v71 = (struct s_143d4ca20_34 *)a1->f0x8_64;
            VCALL(v71, 103)(v71, v3);
        }
    }
    return;
}

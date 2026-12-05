#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14570ece0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/1451e8d80.h"

void sub_14570ece0(struct s_14570ece0_0 *a1, struct s_14570ece0_1 *a2, struct s_14570ece0_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74;
    uint64_t v6, v14, v22, v49;
    struct s_14570ece0_33 *v7;
    struct s_14570ece0_35 *v8;
    uint16_t v13;
    uint8_t local_148[80];
    uint8_t local_f0[24];

    if ((int32_t)a1->f0x58_32 > 1) {
        return;
    }
    v1 = (void *)a5;
    if ((uint32_t)a4 == 0) {
        v2 = 0;
        v3 = 0x3f80000000000000;
        v4 = 0x3f800000;
        v5 = u128(0x3f800000, 0x0);
    } else {
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a4 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(a4 >> 16)) {
            v2 = 0;
            v3 = 0x3f80000000000000;
            v4 = 0x3f800000;
            v5 = u128(0x3f800000, 0x0);
        } else {
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) {
                v2 = 0;
                v3 = 0x3f80000000000000;
                v4 = 0x3f800000;
                v5 = u128(0x3f800000, 0x0);
            } else {
                v8 = *(ptr_u *)(v7->f0x8_64 + 32);
                if (v8 == NULL) {
                    v9 = 0x3f800000;
                    v10 = 0x3f80000000000000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0;
                } else if (v8->f0x10_8 != 6) {
                    v9 = 0x3f800000;
                    v10 = 0x3f80000000000000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0;
                } else if ((uint16_t)(a4 >> 32) == 0xfffe) {
                    v9 = 0x3f800000;
                    v10 = 0x3f80000000000000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0;
                } else {
                    v13 = (uint16_t)sub_1403dc2f0(v7, a4 >> 32);
                    if (v13 == 0xffff || v13 >= v8->f0x9a_16) {
                        v9 = 0x3f800000;
                        v10 = 0x3f80000000000000;
                        v11 = u128(0x3f800000, 0x0);
                        v12 = 0;
                    } else {
                        v14 = v8->f0x78_64 + ((uint32_t)v13 << 6);
                        v9 = *(uint128_t *)v14;
                        v10 = *(uint128_t *)(v14 + 16);
                        v11 = *(uint128_t *)(v14 + 32);
                        v12 = *(uint128_t *)(v14 + 48);
                    }
                }
                v15 = *(uint128_t *)((void *)v7 + 128);
                v16 = *(uint128_t *)((void *)v7 + 80);
                v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v15);
                v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
                v21 = v_fround_rtz32x4(v_fmul32x4(v18, v20));
                v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
                v23 = ((uint128_t)v22 << 64) | v22;
                v24 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v23, 0, 1, 2, 4);
                v25 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v29 = v_shuffle32x4(0, *(uint128_u *)((void *)v7 + 96), 4, 5, 6, 3);
                v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
                v31 = rcpps(v30);
                v32 = v_select32x4(v_fcmp_oeq32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31));
                v33 = v_fmul32x4(v9, v32);
                v34 = v_fmul32x4(v10, v32);
                v35 = v_fmul32x4(v11, v32);
                v36 = (uint32_t)v33;
                v37 = (uint32_t)v34;
                v38 = (uint32_t)v35;
                v39 = (uint32_t)v12;
                v40 = v_shuffle32x4(0, *(uint128_u *)((void *)v7 + 112), 4, 5, 6, 3);
                v41 = v_fmuladd32x4(v40, v_shuffle32x4(v12, v12, 2, 2, 2, 2), v_fmuladd32x4(v29, v_shuffle32x4(v12, v12, 1, 1, 1, 1), v_fmuladd32x4(v16, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v24)));
                v42 = v_shuffle32x4(v41, v23, 0, 1, 2, 4);
                v43 = v_fround_rtz32x4(v_fmul32x4(v42, v20));
                v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
                v2 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v24), 0, 1, 2, 7);
                v3 = v_shuffle32x4(v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v16))), 0, 0, 1, 2, 7);
                v4 = v_fmuladd32x4(v40, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v16)));
                v5 = v_shuffle32x4(v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v16))), 0, 0, 1, 2, 7);
            }
        }
    }
    *(uint64_u *)local_148 = 0x3f800000;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = 0x3f80000000000000;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[40] = 0x3f800000;
    *(uint128_t *)&local_148[48] = 0;
    sub_1451e9330(a2->f0x0_64, a2->f0x8_32, local_f0, 0);
    sub_1406a1220(local_f0, local_148);
    if (v1 == NULL) {
        v45 = *(uint128_t *)&local_148[48];
    } else {
        v46 = *(uint128_t *)v1;
        v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v48 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47), v46));
        v49 = v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
        v45 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), ((uint128_t)v49 << 64) | v49, 0, 1, 2, 4);
    }
    *(uint128_t *)&local_148[64] = v_sub16x8(v45, v2);
    v50 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v51 = v_shuffle32x4(v_fsub32x4(v45, v2), *(uint128_u *)&local_148[64], 0, 1, 2, 7);
    v52 = *(uint32_u *)&local_148[4];
    v53 = *(uint32_u *)&local_148[8];
    v54 = *(uint32_u *)&local_148[24];
    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v51);
    v57 = v_shuffle32x4(v_fmul32x4(v4, v56), 0, 0, 1, 2, 7);
    v58 = v_shuffle32x4(v_fmul32x4(v3, v56), 0, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v60 = v_fadd32x4(v_shuffle32x4(v57, v58, 0, 2, 4, 6), v_shuffle32x4(v57, v58, 1, 3, 5, 7));
    v61 = v_shuffle32x4(v_fmul32x4(v5, v56), 0, 0, 1, 2, 7);
    v62 = v_shuffle32x4(v59, v50, 0, 4, 1, 5);
    v63 = v_shuffle32x4(v59, v50, 2, 6, 3, 7);
    v64 = *(uint32_u *)local_148;
    v65 = *(uint32_u *)&local_148[36];
    v66 = *(uint32_u *)&local_148[40];
    v67 = v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v68 = v_fadd32x4(v_shuffle32x4(v61, v58, 0, 2, 4, 6), v_shuffle32x4(v61, v58, 1, 3, 5, 7));
    v69 = *(uint32_u *)&local_148[16];
    v70 = *(uint32_u *)&local_148[20];
    v71 = *(uint32_u *)&local_148[32];
    *(uint128_t *)a1 = v_fmuladd32x4(v67, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v62, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v67, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v62, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v67, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v62)));
    *(uint128_t *)((void *)a1 + 48) = v_fadd32x4(v_shuffle32x4(v60, v68, 0, 2, 4, 6), v_shuffle32x4(v60, v68, 1, 3, 5, 7));
    v72 = a3->f0x0_32;
    v73 = a3->f0x4_32;
    v74 = a3->f0x8_32;
    *(uint128_t *)((void *)a1 + 64) = v_fmuladd32x4(v67, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v62, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
    a1->f0x50_64 = a4;
    a1->f0x58_32 = 2;
    return;
}

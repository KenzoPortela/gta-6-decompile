#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b4c630.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400eb8c0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/141b2e3d0.h"
#include "unsorted/144f62370.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/145e84410.h"

void sub_141b4c630(struct s_141b4c630_0 *a1, struct class_14669deb0 *a2)
{
    struct s_141b4c630_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23,
        v26, v27, v28, v29, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;
    uint64_t v18, v19, v31, v38;
    struct s_141b4c630_35 *v24;
    struct s_141b4c630_37 *v25;
    uint16_t v30;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[12];
    uint8_t local_108[64];

    v1 = (struct s_141b4c630_32 *)a2->f0x8_64;
    sub_14505efe0(a2, local_108, 0);
    v2 = *(uint32_u *)&local_108[8];
    *(uint64_u *)local_118 = a2->f0x8_64;
    *(uint32_u *)&local_118[8] = v2;
    a1->f0x430_64 = 0xffffffff00000000;
    sub_145e84410(local_118, &local_128);
    v3 = local_128;
    VCALL(v1, 17)(v1, local_108);
    v4 = *(uint128_t *)&local_108[16];
    v5 = *(uint128_t *)&local_108[32];
    v6 = *(uint128_t *)&local_108[48];
    v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3);
    v8 = (uint32_t)v7;
    v9 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_108, v6)));
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
    v13 = v_fround_rtz32x4(v_fmul32x4(v12, v11));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v15 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
    v18 = *(uint64_u *)(sub_144f62370(*(uint64_u *)(v1->f0x3b30_64 + 8)) + 112);
    a1->f0x430_64 = v18;
    if ((uint32_t)v18 != 0) {
        v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
        if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) {
            v20 = 0;
            v21 = u128(0x3f800000, 0x0);
            v22 = 0x3f80000000000000;
            v23 = 0x3f800000;
        } else {
            v24 = *(ptr_u *)v19;
            if (v24 == NULL) {
                v20 = 0;
                v21 = u128(0x3f800000, 0x0);
                v22 = 0x3f80000000000000;
                v23 = 0x3f800000;
            } else {
                v25 = *(ptr_u *)(v24->f0x8_64 + 32);
                if (v25 == NULL) {
                    v26 = 0;
                    v27 = 0x3f800000;
                    v28 = 0x3f80000000000000;
                    v29 = u128(0x3f800000, 0x0);
                } else if (v25->f0x10_8 != 6) {
                    v26 = 0;
                    v27 = 0x3f800000;
                    v28 = 0x3f80000000000000;
                    v29 = u128(0x3f800000, 0x0);
                } else if ((uint16_t)(v18 >> 32) == 0xfffe) {
                    v26 = 0;
                    v27 = 0x3f800000;
                    v28 = 0x3f80000000000000;
                    v29 = u128(0x3f800000, 0x0);
                } else {
                    v30 = (uint16_t)sub_1403dc2f0(v24, v18 >> 32);
                    if (v30 == 0xffff) {
                        v26 = 0;
                        v27 = 0x3f800000;
                        v28 = 0x3f80000000000000;
                        v29 = u128(0x3f800000, 0x0);
                    } else if (v30 >= v25->f0x9a_16) {
                        v26 = 0;
                        v27 = 0x3f800000;
                        v28 = 0x3f80000000000000;
                        v29 = u128(0x3f800000, 0x0);
                    } else {
                        v31 = v25->f0x78_64 + ((uint32_t)v30 << 6);
                        v26 = *(uint128_t *)(v31 + 48);
                        v27 = *(uint128_t *)v31;
                        v28 = *(uint128_t *)(v31 + 16);
                        v29 = *(uint128_t *)(v31 + 32);
                    }
                }
                local_138 = v26;
                v32 = *(uint128_t *)((void *)v24 + 128);
                v33 = *(uint128_t *)((void *)v24 + 80);
                v34 = v_shuffle32x4(0, *(uint128_u *)((void *)v24 + 96), 4, 5, 6, 3);
                v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v36 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v32);
                v37 = v_fround_rtz32x4(v_fmul32x4(v12, v36));
                v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
                v39 = ((uint128_t)v38 << 64) | v38;
                v40 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v39, 0, 1, 2, 4);
                v41 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = rsqrtps(v43);
                v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43);
                v46 = rcpps(v45);
                v47 = v_select32x4(v_fcmp_oeq32x4(v45 ^ u128(0x8000000080000000, 0x8000000080000000), v45), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46));
                v48 = v_fmul32x4(v27, v47);
                v49 = v_fmul32x4(v28, v47);
                v50 = v_fmul32x4(v47, v29);
                v51 = (uint32_t)v48;
                v52 = (uint32_t)v49;
                v53 = (uint32_t)v50;
                v54 = local_138;
                v55 = (uint32_t)v54;
                v56 = v_shuffle32x4(0, *(uint128_u *)((void *)v24 + 112), 4, 5, 6, 3);
                v57 = v_fmuladd32x4(v56, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmuladd32x4(v33, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v40)));
                v58 = v_shuffle32x4(v57, v39, 0, 1, 2, 4);
                v59 = v_fround_rtz32x4(v_fmul32x4(v12, v58));
                v60 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
                v20 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v58), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v40), 0, 1, 2, 7);
                v21 = v_shuffle32x4(v_fmuladd32x4(v56, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v33))), 0, 0, 1, 2, 7);
                v22 = v_shuffle32x4(v_fmuladd32x4(v56, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v33))), 0, 0, 1, 2, 7);
                v23 = v_fmuladd32x4(v56, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v33)));
            }
        }
        v61 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v62 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v64 = v_fadd32x4(v_shuffle32x4(v22, v_shuffle32x4(v21, v22, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v66 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v67 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v68 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v69 = v_fmuladd32x4(v_fneg32x4(v68), v67, v_fmul32x4(v65, v66));
        v70 = v_fmuladd32x4(v_fneg32x4(v65), v61, v_fmul32x4(v62, v67));
        v71 = v_fmuladd32x4(v_fneg32x4(v62), v66, v_fmul32x4(v61, v68));
        v72 = v_shuffle32x4(v_fmul32x4(v69, v21), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = rcpps(v74);
        v76 = v_shuffle32x4(v70, 0, 0, 4, 1, 5);
        v77 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v20), v17), v_fmuladd32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000)), v75, v_fneg32x4(v75)));
        v78 = v_shuffle32x4(v71, v69, 0, 4, 1, 5);
        v79 = (uint32_t)v77;
        v80 = rcpps(v64);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v71, v69, 2, 6, 3, 7), v_shuffle32x4(v70, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v78, v76, 2, 6, 3, 7), v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v78, v76, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v80, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v80, v_fneg32x4(v80)));
    }
    *(uint128_t *)((void *)a1 + 1040) = v17;
    a1->f0x440_8 = 0;
    return;
}

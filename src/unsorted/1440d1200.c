#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d1200.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1440cff90.h"
#include "unsorted/144ebf810.h"

uint64_t sub_1440d1200(struct s_1440d1200_0 *a1, void *a2)
{
    void *v1, *v30, *v31;
    uint128_t v2, v5, v7, v10, v13, v14, v15, v16, v17, v20, v21, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    uint32_t v3, v8, v11, v18, v23, v24, v25, v26, v28, v29;
    uint8_t v4, v9, v12;
    struct s_144ec07b0_0 *v6;
    uint64_t v19, v51, v72;
    struct s_1440d1200_32 *v22;
    struct s_1440d1200_33 *v27;
    v256_t v73;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = (void *)a1 + 992;
    v2 = *(uint128_t *)v1;
    v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) != 0) {
        v5 = u128(0x358637bd358637bd, 0x358637bd358637bd);
        v6 = (struct s_144ec07b0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
    } else {
        v7 = *(uint128_t *)((void *)a1 + 1008);
        v8 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v7, u128(0x358637bd358637bd, 0x358637bd358637bd))));
        v9 = ~(uint8_t)v8;
        if ((v9 & 7) != 0) {
            v5 = u128(0x358637bd358637bd, 0x358637bd358637bd);
            v6 = (struct s_144ec07b0_0 *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
        } else {
            v10 = *(uint128_t *)((void *)a1 + 1024);
            v11 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v10, u128(0x358637bd358637bd, 0x358637bd358637bd))));
            v12 = ~(uint8_t)v11;
            v6 = (struct s_144ec07b0_0 *)(((uint64_t)v11 & 0xffffffffffffff00) | v12);
            if ((v12 & 7) != 0) {
                v5 = u128(0x358637bd358637bd, 0x358637bd358637bd);
            } else {
                v13 = *(uint128_t *)((void *)a1 + 1040);
                local_d8 = v13;
                v14 = v_shuffle32x4(v13, local_d8, 0, 1, 2, 7);
                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
                v17 = v_fcmp_ole32x4(0, v_fadd32x4(v16, u128(0x358637bd358637bd, 0x358637bd358637bd)));
                v5 = v_eq32x4(v17, v17);
                if ((~(v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v17) & v5) == 0) {
                    v18 = a1->f0x420_32;
                    v19 = (uint64_t)v18 & 0x1ffff;
                    if (v19 == 0x1ffff) {
                        v6 = (struct s_144ec07b0_0 *)(uint64_t)v18;
                        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
                        v20 = 0;
                        v21 = 0;
                        *(v256_u *)a2 = concat256_128(v21, v20);
                        return (uint64_t)v6;
                    }
                    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                    if (v22 == NULL) {
                        v6 = (struct s_144ec07b0_0 *)(uint64_t)v18;
                        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
                        v20 = 0;
                        v21 = 0;
                        *(v256_u *)a2 = concat256_128(v21, v20);
                        return (uint64_t)v6;
                    }
                    v23 = v18 >> 22;
                    v24 = *(uint32_u *)(v22->f0x28_64 + (v19 << 2));
                    if (((v24 >> 17) & 0x3ff) != v23) {
                        v6 = (struct s_144ec07b0_0 *)(uint64_t)v23;
                        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
                        v20 = 0;
                        v21 = 0;
                        *(v256_u *)a2 = concat256_128(v21, v20);
                        return (uint64_t)v6;
                    }
                    v25 = v22->f0x30_32;
                    if ((v24 & v25) != v25) {
                        v6 = (struct s_144ec07b0_0 *)(uint64_t)v25;
                        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
                        v20 = 0;
                        v21 = 0;
                        *(v256_u *)a2 = concat256_128(v21, v20);
                        return (uint64_t)v6;
                    }
                    if (v22->f0x0_64 == 0) {
                        v6 = (struct s_144ec07b0_0 *)(uint64_t)v25;
                        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
                        v20 = 0;
                        v21 = 0;
                        *(v256_u *)a2 = concat256_128(v21, v20);
                        return (uint64_t)v6;
                    }
                    v6 = (struct s_144ec07b0_0 *)(uint64_t)v25;
                }
            }
        }
    }
    if (a1->f0x8_64 < 16) {
        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
        v20 = 0;
        v21 = 0;
        *(v256_u *)a2 = concat256_128(v21, v20);
        return (uint64_t)v6;
    }
    v26 = a1->f0x420_32;
    v6 = (struct s_144ec07b0_0 *)((uint64_t)v26 & 0x1ffff);
    if ((uint64_t)v6 != 0x1ffff) {
        v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
        if (v27 != NULL) {
            v28 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v6 << 2));
            if (((v28 >> 17) & 0x3ff) == v26 >> 22) {
                v29 = v27->f0x30_32;
                if ((v28 & v29) == v29) {
                    v30 = (void *)v27->f0x0_64;
                    if (v30 != NULL) {
                        v31 = v30 + (uint32_t)(uint64_t)v6 * v27->f0x8_32;
                        v6 = (struct s_144ec07b0_0 *)VCALL(v31, 21)(v31, v5, v27, v29);
                        if (v6 == NULL || a1->f0x424_32 != -1) {
                            v32 = *(uint128_t *)(v31 + 112);
                            v33 = *(uint128_t *)((void *)a1 + 1008);
                            v34 = *(uint128_t *)((void *)a1 + 1040);
                            v35 = *(uint128_t *)v1;
                            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v37 = *(uint128_t *)((void *)a1 + 1024);
                            v38 = v_fadd32x4(v_shuffle32x4(v33, v_shuffle32x4(v37, v33, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v39 = v_fmul32x4(v38, *(uint128_u *)(v31 + 96));
                            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v41 = v_fmul32x4(v38, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v32));
                            v42 = v_fmul32x4(v38, *(uint128_u *)(v31 + 80));
                            v43 = v_fmul32x4(v38, *(uint128_u *)(v31 + 64));
                            v44 = (uint32_t)v43;
                            v45 = (uint32_t)v42;
                            v46 = (uint32_t)v39;
                            v47 = (uint32_t)v41;
                            *(uint128_t *)a2 = v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v35)));
                            v48 = v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmuladd32x4(v35, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v34))));
                            v49 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v50 = v_fround_rtz32x4(v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49)));
                            v51 = v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
                            *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), ((uint128_t)v51 << 64) | v51, 0, 1, 2, 4);
                            *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v35))), 0, 0, 1, 2, 7);
                            v52 = v_shuffle32x4(v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v35))), 0, 0, 1, 2, 7);
                        } else {
                            *(uint64_u *)local_c8 = 0x3f800000;
                            *(uint64_u *)&local_c8[8] = 0;
                            *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_c8[24] = 0;
                            *(uint64_u *)&local_c8[32] = 0;
                            *(uint64_u *)&local_c8[40] = 0x3f800000;
                            *(uint128_t *)&local_c8[48] = 0;
                            v6 = (struct s_144ec07b0_0 *)sub_144ec07b0(v6, 0xffffffff, local_c8);
                            v53 = *(uint128_t *)&local_c8[48];
                            v54 = *(uint128_t *)((void *)a1 + 1008);
                            v55 = *(uint128_t *)((void *)a1 + 1040);
                            v56 = *(uint128_t *)v1;
                            v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v58 = *(uint128_t *)((void *)a1 + 1024);
                            v59 = v_fadd32x4(v_shuffle32x4(v54, v_shuffle32x4(v58, v54, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v60 = v_fmul32x4(v59, *(uint128_u *)&local_c8[32]);
                            v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v62 = v_fmul32x4(v59, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v57, v57, 1, 3), v53));
                            v63 = v_fmul32x4(v59, *(uint128_u *)&local_c8[16]);
                            v64 = v_fmul32x4(v59, *(uint128_u *)local_c8);
                            v65 = (uint32_t)v64;
                            v66 = (uint32_t)v63;
                            v67 = (uint32_t)v60;
                            *(uint128_t *)a2 = v_fmuladd32x4(v58, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v56)));
                            v68 = (uint32_t)v62;
                            v69 = v_fmuladd32x4(v58, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmuladd32x4(v56, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v61, v61, 1, 3), v55))));
                            v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v71 = v_fround_rtz32x4(v_fmul32x4(v69, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70)));
                            v72 = v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
                            *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v69), 4, 5, 2, 3), ((uint128_t)v72 << 64) | v72, 0, 1, 2, 4);
                            *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmuladd32x4(v58, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v56))), 0, 0, 1, 2, 7);
                            v52 = v_shuffle32x4(v_fmuladd32x4(v58, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v56))), 0, 0, 1, 2, 7);
                        }
                        *(uint128_t *)(a2 + 32) = v52;
                        return (uint64_t)v6;
                    }
                }
            }
        }
    }
    v73 = *(v256_u *)v1;
    *(v256_u *)(a2 + 32) = *(v256_u *)((void *)a1 + 1024);
    v20 = trunc128_256(v73);
    v21 = extract128_256(v73, 128);
    *(v256_u *)a2 = concat256_128(v21, v20);
    return (uint64_t)v6;
}

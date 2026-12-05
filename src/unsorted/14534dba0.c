#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14534dba0.h"
#include "unsorted/140007d30.h"
#include "unsorted/144da5740.h"
#include "unsorted/144da5ae0.h"

void sub_14534dba0(struct s_14534dba0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    int32_t v1, v5, v15, v23, v26, v36;
    void *v2, *v3, *v4, *v16, *v27, *v67;
    uint64_t v6, v7, v8, v10, v11, v14, v18, v24, v29, v32, v43, v63;
    struct s_14534dba0_0 *v9;
    uint16_t v12;
    int16_t v13, v17, v28;
    v256_t v19, v25, v30;
    uint128_t v20, v21, v31, v33, v34, v35, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66;
    struct s_144da5a50_0 *v22;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_cc;
    uint8_t local_c8[48];

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x1d8_32;
    v2 = (void *)a1->f0x0_64;
    v3 = v2 + (int64_t)v1 * 96;
    v4 = v3 + 48;
    v5 = a1->f0x1d4_32;
    v6 = (uint64_t)v3 + ((int64_t)v5 << 2) + 48;
    v7 = 0;
    v8 = (uint64_t)v3 + ((uint64_t)(uint32_t)v5 << 1) + 48;
    v9 = a1;
    do {
        v10 = *(uint16_u *)(a4 + (v7 << 1));
        v11 = v10 << 1;
        v12 = *(uint16_u *)(v4 + v11);
        if (v12 != 0xffff) {
            v13 = v12;
        } else {
            v10 = *(int16_u *)(v8 + v11);
            v13 = *(uint16_u *)(v4 + (v10 << 1));
        }
        if ((*(uint32_u *)(v6 + ((uint64_t)((uint32_t)v10 >> 5) << 2)) >> ((uint32_t)v10 & 0x1f)) & 1) {
            local_e8 = v8;
            local_e0 = (uint64_t)a2;
            local_d8 = (uint64_t)a4;
            local_f0 = (uint64_t)v9;
            v14 = (uint32_t)v10;
            for (;;) {
                if ((uint32_t)v14 != 0) goto continue_14534de08;
                v15 = v9->f0x1d8_32;
                v16 = (void *)v9->f0x0_64;
                v17 = *(uint16_u *)(v16 + (int64_t)v15 * 96 + 48);
                if (v17 == -1) {
                    sub_144da5ae0(local_f0, local_c8, 0);
                } else {
                    v18 = (int64_t)v17 * 48 + ((uint64_t)v16 + (uint64_t)(uint32_t)v15 * 48);
                    v19 = *(v256_u *)(v18 + 48);
                    *(v256_u *)&local_c8[16] = *(v256_u *)(v18 + 64);
                    *(v256_u *)local_c8 = v19;
                }
                v20 = *(uint128_t *)local_c8;
                v9 = (struct s_14534dba0_0 *)local_f0;
                v21 = *(uint128_t *)&local_c8[16];
                a2 = (void *)local_e0;
                a4 = (void *)local_d8;
                break;
            continue_14534de08:
                v22 = (struct s_144da5a50_0 *)local_f0;
                local_cc = v14;
                v14 = sub_144da5a50(v22, (uint32_t)v14);
                v9 = (struct s_14534dba0_0 *)local_f0;
                if (!((*(uint32_u *)(v6 + ((uint64_t)((uint32_t)v14 >> 5) << 2)) >> ((uint32_t)v14 & 0x1f)) & 1)) {
                    v23 = local_cc;
                    if (v23 == -1) {
                        a4 = (void *)local_d8;
                        v24 = v9->f0x0_64 + (uint64_t)v9->f0x1d8_32 * 48;
                        v25 = *(v256_u *)v24;
                        a2 = (void *)local_e0;
                        *(v256_u *)&local_c8[16] = *(v256_u *)(v24 + 16);
                        *(v256_u *)local_c8 = v25;
                    } else {
                        v26 = v9->f0x1d8_32;
                        v27 = (void *)v9->f0x0_64;
                        v28 = *(uint16_u *)(v27 + (int64_t)v26 * 96 + ((int64_t)v23 << 1) + 48);
                        a2 = (void *)local_e0;
                        if (v28 == -1) {
                            sub_144da5ae0(local_f0, local_c8, (uint32_t)v23);
                            v9 = (struct s_14534dba0_0 *)local_f0;
                            a2 = (void *)local_e0;
                        } else {
                            v29 = (int64_t)v28 * 48 + ((uint64_t)v27 + (uint64_t)(uint32_t)v26 * 48);
                            v30 = *(v256_u *)(v29 + 48);
                            *(v256_u *)&local_c8[16] = *(v256_u *)(v29 + 64);
                            *(v256_u *)local_c8 = v30;
                        }
                        a4 = (void *)local_d8;
                    }
                    v20 = *(uint128_t *)local_c8;
                    v21 = *(uint128_t *)&local_c8[16];
                    break;
                }
            }
            v31 = 0;
            v8 = local_e8;
        } else {
            v32 = (uint64_t)v2 + (uint64_t)(uint32_t)v1 * 48 + 48 + (int64_t)v13 * 48;
            v20 = *(uint128_t *)v32;
            v31 = *(uint128_t *)(v32 + 32);
            v21 = *(uint128_t *)(v32 + 16);
        }
        v33 = v_fadd32x4(v20, v20);
        v34 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
        v35 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v36 = v9->f0x1d0_32;
        v37 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v38 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v39 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
        v40 = v_fmuladd32x4(v37, v33, v_fmul32x4(v38, v34));
        v41 = v_fmuladd32x4(v_fneg32x4(v34), v39, v_fmul32x4(v35, v33));
        v42 = v_fmuladd32x4(v_fneg32x4(v39), v37, v_fneg32x4(v_fmuladd32x4(v35, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v43 = *(uint64_u *)(v36 <= (int32_t)v10 ? (uint64_t)a1 + 416 : v9->f0x18_64 + 48) + ((int64_t)(int32_t)((uint32_t)v10 - (v36 > (int32_t)v10 ? 0 : v36)) << 6);
        v44 = *(uint32_u *)(v43 + 24);
        v45 = *(uint32_u *)(v43 + 56);
        v46 = *(uint32_u *)(v43 + 8);
        v47 = (uint32_t)v31;
        v48 = *(uint32_u *)(v43 + 40);
        v49 = v_fmul32x4(v_shuffle32x4(v41, v_shuffle32x4(v42, v40, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v47, v47, 0, 0, 0, 0));
        v50 = v_fmul32x4(v_shuffle32x4(v42, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v31, v31, 2, 2, 6, 6));
        v51 = *(uint32_u *)v43;
        v52 = v_fmul32x4(v_shuffle32x4(v40, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v31, v31, 1, 1, 5, 5));
        v53 = *(uint32_u *)(v43 + 4);
        v54 = *(uint32_u *)(v43 + 16);
        v55 = v_fmuladd32x4(v50, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v49)));
        v56 = *(uint32_u *)(v43 + 20);
        v57 = *(uint32_u *)(v43 + 32);
        v58 = v_fmuladd32x4(v50, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v49)));
        v59 = *(uint32_u *)(v43 + 36);
        v60 = *(uint32_u *)(v43 + 48);
        v61 = v_fmuladd32x4(v50, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v49)));
        v62 = *(uint32_u *)(v43 + 52);
        v63 = v7 + 1;
        v64 = v_shuffle32x4(v55, v61, 0, 4, 1, 5);
        v65 = v_fmuladd32x4(v50, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v21)));
        v66 = v_shuffle32x4(v58, v65, 0, 4, 1, 5);
        v67 = a2 + v7 * 48;
        *(uint128_t *)v67 = v_shuffle32x4(v64, v66, 0, 4, 1, 5);
        *(uint128_t *)(v67 + 16) = v_shuffle32x4(v64, v66, 2, 6, 3, 7);
        *(uint128_t *)(v67 + 32) = v_shuffle32x4(v_shuffle32x4(v55, v61, 2, 6, 3, 7), v_shuffle32x4(v58, v65, 2, 6, 3, 7), 0, 4, 1, 5);
        v7 = v63;
    } while (v7 != a3);
    return;
}

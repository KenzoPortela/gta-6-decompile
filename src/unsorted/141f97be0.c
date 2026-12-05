#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f97be0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140103c40.h"
#include "unsorted/14015bd30.h"
#include "unsorted/1402969b0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/144f4f860.h"

void sub_141f97be0(struct s_141f97be0_0 *a1, void *a2, uint64_t a3, struct s_140103c40_1 *a4)
{
    uint32_t v1, v47, v52;
    uint128_t v2, v4, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v45;
    void *v3, *v5, *v16, *v48, *v53;
    struct s_1402b3bd0_0 *v6;
    struct s_141f97be0_33 *v7;
    uint16_t v8, v9, v17;
    struct s_141f97be0_34 *v10;
    struct s_141f97be0_35 *v11;
    uint64_t v12, v13, v14, v15, v23, v44, v46, v49, v50, v51, v54;
    struct s_141f97be0_37 *v18;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[64];

    if (a4 == NULL) {
        v1 = a1->f0xc_32;
        local_f0 = a3;
        if (v1 == 0) {
            return;
        }
        v2 = *(uint128_t *)(a2 + 96);
        v3 = (void *)a1->f0x10_64;
        v4 = v_shuffle32x4(v2, *(uint128_u *)(a2 + 112), 3, 0, 7, 4);
        local_f8 = (uint64_t)v3 + ((uint64_t)v1 << 3);
        do {
            v5 = *(ptr_u *)v3;
            v6 = *(ptr_u *)v5;
            local_100 = (uint64_t)v5;
            if (v6 == NULL) goto continue_b21;
            v7 = (struct s_141f97be0_33 *)local_100;
            v8 = v7->f0x22_16;
            v9 = v7->f0x20_16;
            if (v8 != v9) {
                v10 = (struct s_141f97be0_34 *)local_100;
                v11 = (struct s_141f97be0_35 *)v10->f0x8_64;
                v12 = v11->f0x78_64;
                v13 = v11->f0x80_64;
                v14 = *(uint64_u *)(v10->f0x10_64 + 32) + ((uint32_t)((uint64_t)v9 * 5) << 4) + 68;
                v15 = 0;
                do {
                    v16 = (void *)(v14 + v15);
                    v17 = *(uint16_u *)v16;
                    if (v17 == 0xffff) goto continue_b18;
                    v18 = (struct s_141f97be0_37 *)local_f0;
                    sub_144f4f860(v18->f0x28_64, v18->f0x38_64, (uint32_t)*(int16_u *)(v16 - 4), local_e8);
                    v19 = *(uint128_t *)(v16 - 68);
                    v20 = *(uint32_u *)(v16 - 56);
                    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                    v22 = *(uint128_t *)&local_e8[16];
                    v23 = (uint32_t)v17 << 6;
                    v24 = v_fadd32x4(v19, v19);
                    v25 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                    v26 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                    v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                    v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
                    v29 = v_fmuladd32x4(v_fneg32x4(v21), v28, v_fmul32x4(v25, v24));
                    v30 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v21));
                    v31 = *(uint128_t *)&local_e8[32];
                    v32 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v33 = *(uint128_t *)local_e8;
                    v34 = (uint32_t)v30;
                    v35 = (uint32_t)v32;
                    v36 = (uint32_t)v29;
                    v37 = v_fmuladd32x4(v31, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v33)));
                    v38 = *(uint32_u *)(v16 - 48);
                    v39 = v_fmuladd32x4(v31, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v33)));
                    v40 = *(uint32_u *)(v16 - 52);
                    v41 = v_fmuladd32x4(v33, v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&local_e8[48]);
                    v42 = v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33)));
                    v43 = *(uint32_u *)(v16 - 44);
                    v44 = v11->f0x78_64 + v23;
                    *(uint128_t *)v44 = v37;
                    *(uint128_t *)(v44 + 16) = v39;
                    *(uint128_t *)(v44 + 32) = v42;
                    v45 = v_fmul32x4(v_fmuladd32x4(v31, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v41)), v_fadd32x4(v_shuffle32x4(v2, v4, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    *(uint128_t *)(v44 + 48) = v45;
                    v11->f0x9c_8 = v11->f0x9c_8 | 4;
                    if (v12 != v13) {
                        v46 = v11->f0x80_64 + v23;
                        *(uint128_t *)v46 = v37;
                        *(uint128_t *)(v46 + 16) = v39;
                        *(uint128_t *)(v46 + 32) = v42;
                        *(uint128_t *)(v46 + 48) = v45;
                    }
                continue_b18:
                    v15 = v15 + 80;
                } while ((uint64_t)((uint32_t)(uint16_t)(v8 - v9) << 4) * 5 != v15);
                v6 = *(ptr_u *)local_100;
            }
            sub_1402b3bd0(v6, 0);
        continue_b21:
            v3 = v3 + 8;
        } while ((uint64_t)v3 != local_f8);
    } else {
        v47 = a1->f0xc_32;
        if (v47 != 0) {
            v48 = (void *)a1->f0x10_64;
            v49 = 0;
            do {
                v50 = v49 + 8;
                v51 = *(uint64_u *)(v48 + v49) + 84;
                *(uint8_t *)v51 = *(uint8_t *)v51 | 0x10;
                v49 = v50;
            } while ((uint64_t)v47 << 3 != v49);
        }
        if ((uint8_t)VCALL(a2, 22)(a2)   != 0) {
            return;
        }
        v52 = a1->f0xc_32;
        if (v52 != 0) {
            v53 = (void *)a1->f0x10_64;
            v54 = 0;
            for (;;) {
                sub_140103c40(*(uint64_u *)(v53 + v54), a4);
                v54 = v54 + 8;
                if ((uint64_t)v52 << 3 == v54) break;
            }
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea60a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400485b0.h"
#include "unsorted/14005acb0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/1401767c0.h"
#include "unsorted/14021f800.h"
#include "unsorted/144e976e0.h"
#include "unsorted/144f57850.h"
#include "unsorted/144f917a0.h"
#include "unsorted/1450c1db0.h"

int8_t sub_144ea60a0(struct s_144ea60a0_0 *a1, void *a2)
{
    struct s_144ea60a0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v10, v11, v12, v13, v14, v19, v20, v23, v24, v54, v56, v57, v58;
    struct s_144ea60a0_36 *v4;
    uint128_t v8, v18, v26, v28, v29, v30, v31, v32, v33, v34, v35, v39, v41, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53;
    struct s_144ea60a0_34 *v9;
    void *v15, *v16, *v25;
    uint64_t v17, v21, v27, v38, v40, v59, v60;
    struct s_144ea60a0_35 *v22;
    struct s_144ea60a0_37 *v36;
    uint8_t v37;
    struct s_144e97a10_0 *v42;
    struct s_144ea60a0_38 *v55;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144ea60a0_32 *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)(a1->f0xe0_64 + 204);
        v3 = v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6) && v4->f0x0_64 != 0) goto L_144ea62dd;
            }
        }
        v7 = v1->f0x18_32;
        if (v7 == 0x1ffff) {
            v8 = 0;
        } else {
            v9 = *(ptr_u *)&g_149e8e208;
            v10 = v7 & 0xfffe0000;
            v11 = v7 & 0x1ffff;
            v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2));
            v13 = ~v12 & v9->f0x30_32;
            v14 = v12 & 0x7fe0000;
            if ((v13 != 0 || v14 != v10) && ((v13 == 0) & (v14 == v10)) != 1) {
                v8 = 0;
            } else {
                v15 = (void *)v9->f0x0_64;
                if (v15 == NULL) {
                    v8 = 0;
                } else {
                    v16 = v15 + v11 * v9->f0x8_32;
                    v17 = *(uint64_u *)(v16 + 4);
                    v18 = *(uint32_u *)v16;
                    v8 = v_shuffle32x4(v_shuffle32x4(insert128(v18, v17, 64, 64), (uint128_t)v17, 0, 2, 5, 7), v18, 0, 1, 2, 4);
                }
            }
        }
        v19 = a1->f0x120_32;
        v20 = v19 & 0x1ffff;
        if (v20 == 0x1ffff) {
            v21 = v20;
            *(uint128_t *)a2 = v8;
            return 1;
        }
        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
        if (v22 == NULL) {
            v21 = v20;
            *(uint128_t *)a2 = v8;
            return 1;
        }
        v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v20 << 2));
        if (((v23 >> 17) & 0x3ff) != v19 >> 22 || (v24 = v22->f0x30_32, (v23 & v24) != v24)) {
            v21 = v20;
            *(uint128_t *)a2 = v8;
            return 1;
        }
        v25 = (void *)v22->f0x0_64;
        if (v25 == NULL) {
            v21 = v20;
            *(uint128_t *)a2 = v8;
            return 1;
        }
        v21 = v20 * v22->f0x8_32;
        v26 = (uint32_t)v8;
        v27 = (uint64_t)v25 + v21;
        v28 = *(uint128_t *)(v27 + 112);
        v29 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)(v27 + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)(v27 + 80), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(v27 + 64), v28)));
        v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v31 = v_shuffle32x4(v29, v28, 0, 1, 2, 7);
        v32 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v31));
        v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
        v34 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v28), 0, 1, 2, 7);
        v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
        return 1;
    }
L_144ea62dd:
    v36 = (struct s_144ea60a0_37 *)a1->f0xf0_64;
    v37 = v36->f0x28_8;
    if (v37 == 1) {
        v38 = v36->f0xc_64;
        v39 = v36->f0x8_32;
        v8 = v_shuffle32x4(v_shuffle32x4(insert128(v39, v38, 64, 64), (uint128_t)v38, 0, 2, 5, 7), v39, 0, 1, 2, 4);
        v21 = v37;
        *(uint128_t *)a2 = v8;
        return 1;
    }
    if (v37 == 3) {
        v40 = v36->f0xc_64;
        v41 = v36->f0x8_32;
        v42 = *(ptr_u *)(a1->f0xe0_64 + 104);
        local_28 = v_shuffle32x4(v_shuffle32x4(insert128(v41, v40, 64, 64), (uint128_t)v40, 0, 2, 5, 7), v41, 0, 1, 2, 4);
        ((void (*)(FD_ANYARGS))sub_1450c7ff0)(v42, &local_38, &local_28,   &v21);
        *(uint128_t *)a2 = local_38;
        return 1;
    }
    if (v37 == 2) {
        v21 = sub_144f57850(*(uint32_u *)(a1->f0xe0_64 + 228));
        if (v21 != 0) {
            v43 = v36->f0x8_32;
            v44 = *(uint128_t *)(v21 + 112);
            v45 = v36->f0xc_32;
            v46 = v36->f0x10_32;
            v47 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)(v21 + 96), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(v21 + 80), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)(v21 + 64), v44)));
            v48 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v49 = v_shuffle32x4(v47, v44, 0, 1, 2, 7);
            v50 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48, v48), v49));
            v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
            v52 = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v44), 0, 1, 2, 7);
            v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
            return 1;
        }
    } else {
        v54 = a1->f0x12c_32;
        if (v54 == 0x1ffff) {
            return 0;
        }
        v55 = *(ptr_u *)&g_14ab7f648;
        v56 = v54 & 0x1ffff;
        v57 = *(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2));
        if ((v54 ^ v57) > 0x1ffff) {
            return 0;
        }
        v58 = v55->f0x30_32;
        if ((v57 & v58) != v58) {
            return 0;
        }
        v59 = v55->f0x0_64;
        if (v59 != 0) {
            v60 = v56 * v55->f0x8_32;
            if ((uint8_t)sub_1400637d0(*(uint32_u *)(a1->f0xe0_64 + 216)) == 0) {
                ((void (*)(FD_ANYARGS))sub_144f92060)(v59 + v60, &local_38,   &v21);
                *(uint128_t *)a2 = local_38;
                return 1;
            }
        }
    }
    return 0;
}

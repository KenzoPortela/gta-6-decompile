#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454c5910.h"
#include "unsorted/140001000.h"
#include "unsorted/140017050.h"
#include "unsorted/140075fa0.h"
#include "unsorted/140127220.h"
#include "unsorted/14021fda0.h"
#include "unsorted/14031c540.h"
#include "unsorted/14042c020.h"
#include "unsorted/1406e3c00.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dece10.h"
#include "unsorted/144e659e0.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1451c47e0.h"

void sub_1454c5910(struct s_1454c5910_0 *a1, void *a2, void *a3)
{
    struct s_1454c5910_32 *v1;
    uint32_t v2, v27, v29;
    void *v3, *v5, *v7, *v8, *v20, *v21, *v28, *v31, *v32, *v45;
    uint64_t v4, v30;
    struct s_1454c5910_33 *v6;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43;
    struct s_1454c5910_39 *v19;
    struct s_1451c5ee0_0 *v22;
    struct s_1454c5910_40 *v23;
    struct s_144dece10_1 *v24;
    struct s_1454c5910_34 *v25;
    struct s_1454c5910_35 *v26;
    struct s_1454c5910_36 *v33;
    struct s_1454c5910_37 *v44;
    uint32_t local_94;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1454c5910_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x34_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x38_64;
        v4 = 0;
        do {
            v5 = v3 + 104 + v4;
            if (sub_144da31b0(v5) == 0) {
                v6 = *(ptr_u *)(v3 + v4 + 96);
                if (v6 == NULL || v6->f0x3d7_8 != 1) goto continue_b6;
            }
            v7 = v3 + v4;
            if (*(uint8_t *)(v7 + 266) != 0) goto continue_b6;
            v8 = v7 + 64;
            if (*(uint64_u *)(*(uint64_u *)v8 + 224) != (uint64_t)a1) goto continue_b6;
            v9 = *(uint128_t *)a2;
            v10 = *(uint128_t *)(a2 + 32);
            v11 = *(uint128_t *)(a2 + 16);
            v12 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)(a2 + 48));
            v13 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
            v14 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
            v15 = (uint32_t)v12;
            v16 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v14, 0, 4, 1, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
            v17 = (uint32_t)v16;
            v18 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), *(uint128_u *)(a3 + 16), v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
            *(uint128_t *)v7 = v18;
            v19 = (struct s_1454c5910_39 *)sub_144da31b0(v5);
            if (v19 != NULL) {
                v20 = (void *)(v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_78 = v18;
                sub_145020110(v20, &local_78, 1);
            }
            v21 = v7 + 72;
            v22 = *(ptr_u *)v21;
            if (v22 == NULL) goto continue_b6;
            local_68 = v18;
            sub_1451c5ee0(v22, &local_68);
            v23 = *(ptr_u *)v8;
            v24 = (struct s_144dece10_1 *)sub_144e65df0(v23->f0xe0_64, v23->f0x120_32);
            if (v24 != NULL) {
                sub_140221e60(*(uint64_u *)v21, v24);
            }
        continue_b6:
            v4 = v4 + 272;
        } while ((uint64_t)v2 * 272 != v4);
    }
    v25 = *(ptr_u *)&g_14a9f48e8;
    if (v25 == NULL) {
        return;
    }
    v26 = (struct s_1454c5910_35 *)v25->f0x8_64;
    v27 = v26->f0x34_32;
    if (v27 == 0) {
        return;
    }
    v28 = (void *)v26->f0x38_64;
    v29 = *(uint32_u *)&g_14ab73a8c;
    local_90 = *(uint64_u *)&g_14ab73aa0;
    local_94 = v29;
    v30 = 0;
    do {
        v31 = v28 + 104 + v30;
        if (sub_144da31b0(v31) == 0) goto continue_b11;
        v32 = v28 + v30;
        if (*(uint8_t *)(v32 + 266) != 0) goto continue_b11;
        v33 = *(ptr_u *)(v32 + 64);
        if (v33 != NULL && v33->f0xe0_64 == (uint64_t)a1) {
            v34 = *(uint128_t *)a2;
            v35 = *(uint128_t *)(a2 + 32);
            v36 = *(uint128_t *)(a2 + 16);
            v37 = v_fsub32x4(*(uint128_t *)v32, *(uint128_u *)(a2 + 48));
            v38 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
            v39 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
            v40 = (uint32_t)v37;
            v41 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v38, v39, 2, 6, 3, 7), v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v39, 0, 4, 1, 5), v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
            v42 = (uint32_t)v41;
            v43 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), *(uint128_u *)(a3 + 16), v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
            *(uint128_t *)v32 = v43;
            v44 = (struct s_1454c5910_37 *)sub_144da31b0(v31);
            v45 = (void *)(v44->f0xd4_16 * local_94 + *(uint64_u *)(local_90 + (uint64_t)v44->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_88 = v43;
            sub_145020110(v45, &local_88, 1);
        }
    continue_b11:
        v30 = v30 + 272;
    } while ((uint64_t)v27 * 272 != v30);
    return;
}

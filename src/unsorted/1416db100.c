#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416db100.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/14014b530.h"
#include "unsorted/140299fc0.h"
#include "unsorted/141fcadd0.h"
#include "unsorted/141fcaf00.h"

int16_t sub_1416db100(struct s_1416db100_0 *a1, struct class_14655f2f0 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rax;
    struct s_1416db100_32 *v1;
    uint8_t v2;
    uint64_t v3;
    void *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46;
    int16_t v18, v47;
    struct s_1416db100_33 *v19;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    v1 = (struct s_1416db100_32 *)a5;
    v2 = a1 == NULL;
    *(uint64_u *)v1 = 0x3f800000;
    *(uint64_u *)((void *)v1 + 8) = 0;
    *(uint64_u *)&v1->f0x10_32 = 0x3f80000000000000;
    *(uint64_u *)((void *)v1 + 24) = 0;
    *(uint64_u *)&v1->f0x20_32 = 0;
    *(uint64_u *)((void *)v1 + 40) = 0x3f800000;
    *(uint128_t *)&v1->f0x30_32 = 0;
    if (((a2 == NULL) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    local_ac = 0;
    v3 = sub_140047dc0(a1, a4, &local_ac);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (void *)(a1->f0x28_64 + (int64_t)(int32_t)local_ac * 80);
    v5 = v4 + 72;
    if (*(uint16_u *)v5 == 0) {
        sub_141fcadd0(local_98, v4, a2);
        v6 = *(uint128_t *)local_98;
    } else {
        v6 = *(uint128_t *)(v4 + 16);
    }
    sub_141fcaf00(local_98, v4, a2);
    v7 = *(uint128_t *)local_98;
    v8 = *(uint32_u *)&local_98[12];
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_fadd32x4(v7, v7);
    v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v9));
    v16 = v_fmuladd32x4(v_fneg32x4(v9), v14, v_fmul32x4(v11, v10));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)v1 = v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&v1->f0x10_32 = v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&v1->f0x20_32 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&v1->f0x30_32 = v6;
    v18 = *(uint16_u *)(v4 + 70);
    if (v18 < 0) {
        return (int64_t)v18;
    }
    v19 = v4 + (v18 - (uint64_t)*(uint16_u *)v5) * 80;
    do {
        if (v19->f0x48_16 == 0) {
            sub_141fcadd0(local_a8, v19, a2);
            v20 = *(uint128_t *)local_a8;
        } else {
            v20 = *(uint128_t *)((void *)v19 + 16);
        }
        sub_141fcaf00(local_a8, v19, a2);
        v21 = *(uint128_t *)local_a8;
        v22 = *(uint32_u *)&local_a8[12];
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v1->f0x28_32;
        v25 = v1->f0x38_32;
        v26 = v_fadd32x4(v21, v21);
        v27 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v31 = v_fmuladd32x4(v28, v26, v_fmul32x4(v29, v23));
        v32 = v_fmuladd32x4(v_fneg32x4(v23), v30, v_fmul32x4(v27, v26));
        v33 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v34 = v1->f0x8_32;
        v35 = v_shuffle32x4(v32, v_shuffle32x4(v33, v31, 0, 5, 2, 3), 4, 5, 2, 3);
        v36 = v_shuffle32x4(v33, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        v37 = v1->f0x0_32;
        v38 = v1->f0x4_32;
        v39 = v_shuffle32x4(v31, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
        v40 = v1->f0x18_32;
        v41 = v1->f0x10_32;
        v42 = v1->f0x14_32;
        v43 = v1->f0x20_32;
        v44 = v1->f0x24_32;
        v45 = v1->f0x30_32;
        v46 = v1->f0x34_32;
        *(uint128_t *)v1 = v_fmuladd32x4(v36, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
        *(uint128_t *)&v1->f0x10_32 = v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        *(uint128_t *)&v1->f0x20_32 = v_fmuladd32x4(v36, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
        *(uint128_t *)&v1->f0x30_32 = v_fmuladd32x4(v36, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v20)));
        v47 = v19->f0x46_16;
        v19 = (void *)v19 + (v47 - (uint64_t)v19->f0x48_16) * 80;
    } while (v47 > -1);
    return (int64_t)v47;
}

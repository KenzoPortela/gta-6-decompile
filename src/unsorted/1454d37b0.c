#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d37b0.h"
#include "unsorted/14003eee0.h"

void sub_1454d37b0(struct s_1454d37b0_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v9, v13, v18, v19, v20;
    uint128_t v4, v5, v6, v10, v11, v12, v14, v15, v16, v21, v22, v23;
    void *v7, *v8;
    struct s_1454d37b0_32 *v17;

    v1 = a1->f0x24_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = a1->f0x40_64 + v2;
            v4 = *(uint32_u *)v3;
            v5 = *(uint32_u *)(v3 + 4);
            v6 = *(uint32_u *)(v3 + 8);
            v7 = a2 + 16;
            v8 = a2 + 32;
            *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
            v9 = a1->f0x50_64 + v2;
            v10 = *(uint32_u *)v9;
            v11 = *(uint32_u *)(v9 + 4);
            v12 = *(uint32_u *)(v9 + 8);
            *(uint128_t *)v9 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v7, v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a2)));
            v13 = a1->f0x58_64 + v2;
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)(v13 + 4);
            v16 = *(uint32_u *)(v13 + 8);
            *(uint128_t *)v13 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v7, v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)a2)));
            v2 = v2 + 16;
        } while ((uint64_t)((int64_t)v1 << 4) != v2);
    }
    v17 = (struct s_1454d37b0_32 *)a1->f0x90_64;
    if (v17 == NULL) {
        return;
    }
    if (v17->f0x14_32 != 0) {
        v18 = 0;
        v19 = 0;
        do {
            v18 = v18 + 1;
            v20 = v17->f0x18_64 + v19;
            v21 = *(uint32_u *)v20;
            v22 = *(uint32_u *)(v20 + 4);
            v23 = *(uint32_u *)(v20 + 8);
            *(uint128_t *)v20 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(a2 + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
            v19 = v19 + 16;
        } while (v18 < v17->f0x14_32);
    }
    return;
}

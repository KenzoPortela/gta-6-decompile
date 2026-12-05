#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14521ff00.h"
#include "unsorted/140007d30.h"

void *sub_14521ff00(struct s_14521ff00_0 *a1, uint64_t a2, void *a3)
{
    int32_t v1;
    void *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = a1->f0x1d0_32;
    if ((int32_t)a2 >= v1) {
        v2 = (void *)a1 + 416;
        a2 = (uint32_t)a2 - v1;
    } else {
        v2 = (void *)(a1->f0x18_64 + 48);
    }
    v3 = *(ptr_u *)v2;
    v4 = v3 + ((int64_t)(int32_t)a2 << 6);
    v5 = *(uint128_t *)(v4 + 16);
    v6 = *(uint128_t *)v4;
    v7 = *(uint128_t *)(v4 + 32);
    v8 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v10 = *(uint32_u *)(v4 + 52);
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v12 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v8, v9, 2, 6, 3, 7);
    v14 = *(uint32_u *)(v4 + 48);
    v15 = *(uint32_u *)(v4 + 56);
    *(uint128_t *)a3 = v12;
    *(uint128_t *)(a3 + 16) = v13;
    *(uint128_t *)(a3 + 32) = v11;
    *(uint128_t *)(a3 + 48) = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v13, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0)))));
    return v3;
}

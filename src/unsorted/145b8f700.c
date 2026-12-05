#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b8f700.h"
#include "unsorted/140007b80.h"
#include "unsorted/140c51680.h"

void sub_145b8f700(void *a1, struct s_145b8f700_1 *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = *(uint128_t *)a3;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_38 = v2;
    *(uint64_u *)&local_38[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (void *)sub_140c51680(local_38);
    }
    local_28 = v1;
    sub_145b8f760(a1, v4, &local_28);
    return;
}

uint128_t sub_145b8f760(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a1 = 0;
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(a2 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)));
        v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(a2 + 64)), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(a2 + 80)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(a2 + 96)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
        *(uint128_t *)a1 = v2;
    }
    return v2;
}

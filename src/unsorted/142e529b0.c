#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e529b0.h"
#include "unsorted/14187f410.h"
#include "unsorted/144dc06e0.h"

void sub_142e529b0(struct s_142e529b0_0 *a1, void *a2)
{
    int32_t v1, v7, v8, v13;
    uint128_t v2, v9, v11;
    uint64_t v3, v4;
    float v5, v12;
    uint32_t v6, v10, v14, v15;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_144dc3790(&local_28, &local_38);
    v1 = a1->f0x3e8_32;
    if (v1 < 1) {
        sub_141880b50(a1); return;
    }
    v2 = local_38;
    v3 = a1->f0x3e4_32;
    v4 = 0;
    v5 = 3.4028235e38f;
    v6 = 0xffffffff;
    do {
        v7 = v4 + v3 + 1;
        v8 = v7 / 30;
        v9 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 32 + ((int64_t)((v8 << 1) - (v8 << 5) + v7) << 5)));
        v10 = v4 + 1;
        v11 = v_fmul32x4(v9, v9);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = v5 > v12 ? (uint32_t)v4 : v6;
        v4 = v10;
        v5 = f32_min_x86(v12, v5);
        v6 = v13;
    } while ((uint32_t)v1 != v10);
    if (v13 >= 1) {
        v14 = v13;
        do {
            v15 = (uint32_t)v3 == 29 ? 0 : (uint32_t)v3 + 1;
            v3 = v15;
            v14 = v14 - 1;
        } while (v14 != 0);
        a1->f0x3e8_32 = v1 - v13;
        a1->f0x3e4_32 = v15;
    }
    sub_141880b50(a1); return;
}

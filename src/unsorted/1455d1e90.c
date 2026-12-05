#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d1e90.h"
#include "unsorted/14010e720.h"

void sub_1455d1e90(struct s_1455d1e90_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v6, v7, v8;
    int32_t v2;
    float v3;
    uint64_t v4, v5;
    void *v9;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0xd0_32;
    if (v2 < 1) {
        v3 = 0.0f;
    } else {
        v4 = 0;
        v3 = 0.0f;
        do {
            v5 = v4 + 16;
            v6 = v_fsub32x4(*(uint128_t *)(a2 + v4), v1);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v3 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), v3);
            v4 = v5;
        } while ((uint64_t)((int64_t)v2 << 4) != v4);
    }
    a1->f0x14_f32 = f32_sqrt(v3) + a1->f0x2c_f32;
    v9 = (void *)a1 + 64;
    *(uint128_t *)v9 = v_shuffle32x4(v1, *(uint128_u *)v9, 0, 1, 2, 7);
    return;
}

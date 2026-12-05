#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d6a6d0.h"

uint64_t sub_143d6a6d0(struct s_143d6a6d0_0 *a1)
{
    float v1, v8, v9;
    void *v2;
    uint64_t v3, v10;
    uint128_t v4, v5, v6, v7;
    uint128_t local_28;

    v1 = a1->f0x6f0_f32;
    if (v1 != 3.4028235e38f) {
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = VCALL(v2, 67)(v2, &local_28,   &v4);
        v5 = v_fsub32x4(local_28, *(uint128_u *)&a1->f0x6f0_32);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = (v3 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v4) * 0.2f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)));
    } else {
        v10 = 0;
    }
    return v10;
}

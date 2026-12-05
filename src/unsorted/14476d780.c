#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14476d780.h"

void sub_14476d780(uint32_t a1, void *a2, void *a3, float a4)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6;
    struct s_14476d780_32 *v3;
    float v7, v8, v9, v10;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    v2 = *(uint128_t *)a3;
    do {
        v3 = *(ptr_u *)(a2 + v1);
        v4 = v_fsub32x4(*(uint128_t *)((void *)v3 + 336), v2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        if (!(f32_max_x86(f32_max_x86(as_f32(v3->f0x110_32 & 0x7fffffff), as_f32(v3->f0x114_32 & 0x7fffffff)), as_f32(v3->f0x118_32 & 0x7fffffff)) + a4 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7)))) goto continue_b3;
        v9 = v3->f0xe0_f32;
        if (v9 > 0.0f) {
            v10 = v9 + -100.0f;
            v3->f0xe0_32 = (uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(v9, v10));
            v2 = *(uint128_t *)a3;
        }
    continue_b3:
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145850ed0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14016a500.h"
#include "unsorted/1408c7210.h"
#include "unsorted/14139c410.h"
#include "unsorted/1415ce410.h"
#include "unsorted/141b2e3d0.h"

int8_t sub_145850ed0(struct s_145850ed0_0 *a1, uint8_t a2, struct class_14669a4c0 *a3)
{
    uint8_t v1, v6;
    uint128_t v2, v3, v4, v5, v7, v9, v10, v13, v14;
    float v8, v11, v12, v15, v16, v17;
    struct s_145850ed0_35 *v18;
    uint8_t local_c8[17];
    uint128_t local_a8;
    uint128_t local_98;

    sub_1415d4170(a3, &local_98);
    v1 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a3->f0x3b30_64 + 8)) + 73);
    *(ptr_u *)&local_c8[8] = a3;
    *(uint8_t *)&local_c8[16] = v1;
    *(ptr_u *)local_c8 = (void *)&g_14669db98;
    sub_141b30740(local_c8, &local_a8);
    v2 = v_fmul32x4(local_98, local_a8);
    a3->vt->vf22(a3, local_c8);
    v3 = *(uint128_t *)local_c8;
    a3->vt->vf23(a3, local_c8);
    if ((a2 & 4) == 0) {
        return 0;
    }
    v4 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(a1->f0x24c_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
        v6 = 0;
    } else {
        v7 = *(uint128_t *)local_c8;
        v8 = a1->f0x250_f32;
        v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        if (!(v8 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a3->f0x3b30_64 + 8)) + 476) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11)))) {
            v6 = 0;
        } else {
            v13 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = a1->f0x254_f32;
            v18 = (struct s_145850ed0_35 *)sub_141b2ec10(*(uint64_u *)(a3->f0x3b30_64 + 8));
            v6 = v17 * v18->f0x1e4_f32 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15));
        }
    }
    return v6;
}

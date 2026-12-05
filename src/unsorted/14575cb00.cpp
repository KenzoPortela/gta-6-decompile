#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14575cb00.h"
#include "unsorted/140df2510.h"

void class_14647ab10::vf7(void *a2, void *a3, void *a4)
{
    struct s_14575cb00_33 *v1;
    uint128_t v2, v3, v8, v9, v10, v11, v12;
    float v4, v5, v6, v7, v13;

    v1 = (struct s_14575cb00_33 *)this->f0xf0_64;
    if (v1->f0x35_8 == 1) {
        v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
        v3 = v_fmul32x4(v2, v2);
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        v6 = v1->f0x20_f32;
        v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32)));
        if (v6 > v7) {
            v8 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v2), 0x3f800000), (uint128_t)*(uint64_u *)a4);
            v13 = 0.5f - v6 + v7;
        }
    }
    return;
}

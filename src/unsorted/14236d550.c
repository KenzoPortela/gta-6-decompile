#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14236d550.h"
#include "unsorted/140001000.h"
#include "unsorted/140127220.h"
#include "unsorted/1402eb370.h"
#include "unsorted/140c22eb0.h"
#include "unsorted/144dc06e0.h"

void sub_14236d550(void *a1, struct s_1402eb370_0 *a2)
{
    struct s_140c22eb0_0 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v9;
    float v7, v8, v10;
    int32_t v11, v12;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140c22eb0_0 *)sub_1402eb370(a2, 0);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(v1,   &v3);
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, &local_48);
        v4 = v_fsub32x4(*(uint128_t *)((void *)v1 + 0x2ad0), local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
        v10 = as_f32((uint32_t)v9) / f32_max_x86(as_f32((uint32_t)v3), 1.0f);
        v11 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x437f8000437f8000, 0x437f8000437f8000), insert128(0xc37f0000, as_u32(f32_fma(f32_min_x86(1.0f, v10), -255.0f, 255.5f)), 0, 32))));
        v12 = v11 < 255 ? v11 : 255;
        v2 = (uint32_t)(~(v12 >> 31) & v12) | 0xff000000;
    }
    *(uint32_u *)a1 = v2;
    return;
}

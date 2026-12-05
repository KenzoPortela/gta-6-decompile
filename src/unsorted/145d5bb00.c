#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d5bb00.h"
#include "unsorted/140001000.h"
#include "unsorted/140358c00.h"
#include "unsorted/140954480.h"
#include "unsorted/1450718b0.h"

float sub_145d5bb00(void *a1, void *a2, struct s_1450718c0_0 *a3)
{
    uint128_t v1, v2, v3;
    float v4, v5, v6, v7, v8;
    uint64_t local_20;

    sub_140954f70(&local_20, a3);
    v1 = local_20;
    v2 = v_fmul32x4(v1, v1);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = f32_sqrt(as_f32((uint32_t)v3));
    if (!(v4 > 1e-6f)) {
        return v4;
    }
    v5 = *(float_u *)&g_1499aac1c;
    v6 = f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) + -0.5f;
    if (v6 != 0.0f) {
        v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
    } else {
        v7 = 0.0f;
    }
    *(float_u *)a1 = f32_max_x86(f32_fma(v7, 0.75f, 1.0f), *(float_u *)a1);
    v8 = f32_max_x86(f32_fma(v7, 0.25f, 1.0f), *(float_u *)a2);
    *(float_u *)a2 = v8;
    return v8;
}

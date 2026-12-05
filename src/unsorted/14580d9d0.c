#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580d9d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14045f670.h"
#include "unsorted/141900df0.h"
#include "unsorted/142fe6ff0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144fc5f20.h"
#include "unsorted/144fc5f60.h"
#include "unsorted/1457db220.h"

void sub_14580d9d0(struct s_14580d9d0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v15, v18, v19, v21, v22, v23;
    void *v3;
    float v6, v7, v11, v12, v13, v14, v16, v17, v20;
    uint8_t v8;
    bool v9, v10;
    uint8_t local_8e;
    uint8_t local_8d[1];
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    sub_141900df0(a1->f0x9c_32, local_88, &local_8c, &local_8e, local_8d);
    v1 = sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)(v1 + 7536);
        sub_14045f670(v3, local_68);
        v4 = sub_144fc5f20(a1, local_68);
        sub_144fc5f60(v3, local_78);
        v5 = sub_144fc5f20(a1, local_78);
        v6 = f32_min_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v4));
        v2 = insert128(v5, as_u32(v6 + v6), 0, 32);
    }
    v7 = *(float_u *)&g_149aa3334;
    v8 = local_8e;
    v9 = v8 == 0;
    v10 = v8 != 0;
    if (v10) {
        v11 = v7;
    } else {
        v11 = *(float_u *)&g_149aa332c;
    }
    v12 = *(float_u *)&g_149aa3344;
    v13 = *(float_u *)&g_149aa3348;
    if (!v9) {
        v7 = *(float_u *)&g_149aa333c;
    }
    v14 = *(float_u *)&g_149aa3338;
    v15 = ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32);
    v16 = as_f32(local_8c);
    if (v10) {
        v17 = v14;
    } else {
        v17 = *(float_u *)&g_149aa3330;
    }
    v18 = *(uint128_t *)local_88;
    v19 = *(uint128_u *)&g_149aa3384;
    v20 = f32_fma(v16, v7 - v11, v11);
    if (!v9) {
        v14 = *(float_u *)&g_149aa3340;
    }
    v21 = v_shuffle32x4(v19, (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v15), v13 - v12, v12)), 4, 1, 2, 3);
    v22 = v_shuffle32x4(v18, insert128(v15, as_u32(f32_fma(f32_fma(v14 - v17, v16, v17 - v20), as_f32((uint32_t)v15), v20 + *(float_u *)&local_88[4])), 0, 32), 0, 4, 2, 3);
    v23 = v_select32x4(v_fcmp_olt32x4(v22, v21), v21, v_fmin_x86_32x4(v_shuffle32x4(v19, (uint128_t)*(uint32_u *)&g_149aa338c, 0, 4, 2, 3), v22));
    *(uint128_t *)a2 = v_shuffle32x4(v23, v23, 0, 1, 4, 4);
    return;
}

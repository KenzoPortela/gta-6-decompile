#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14521efa0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"

void sub_14521efa0(void *a1, void *a2, struct s_14521efa0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v8;
    struct s_14521efa0_32 *v3;
    int32_t v4;
    uint128_t v5, v6, v7, v9, v10, v13, v15, v16;
    uint64_t v11;
    void *v12, *v14;

    v1 = as_f32(a7);
    v2 = as_f32(a6);
    v3 = (struct s_14521efa0_32 *)a5;
    v4 = a3->f0x4_32;
    if (v4 < 1) {
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v6 = 0;
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v8 = v3->f0x8_f32;
        v9 = (uint128_t)as_u32(v2 - (v1 + v8));
        v10 = (uint128_t)as_u32(v1 + v2 - v8);
        v11 = 0;
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v6 = 0;
        do {
            v12 = (void *)a3 + v11;
            v13 = *(uint32_u *)(v12 + 28);
            v14 = a4 + v11;
            v15 = *(uint32_u *)(v14 + 28);
            v16 = v_fcmp_ole32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & v_fcmp_ole32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
            v6 = v16 | v6;
            v11 = v11 + 16;
            v5 = v_fmin_x86_32x4(v5, v_select32x4(v16, *(uint128_u *)(v12 + 16), v5));
            v7 = v_fmax_x86_32x4(v7, v_select32x4(v16, *(uint128_u *)(v14 + 16), v7));
        } while ((uint64_t)((int64_t)v4 << 4) != v11);
    }
    *(uint128_t *)a1 = v_select32x4(v6, v5, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    *(uint128_t *)a2 = v_select32x4(v6, v7, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    return;
}

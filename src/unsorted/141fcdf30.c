#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcdf30.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/140f64a30.h"
#include "unsorted/144f3fde0.h"

void sub_141fcdf30(struct class_1462e6510 *a1)
{
    uint32_t v1, v2, v3, v14, v16, v17, v20;
    uint64_t v4, v19;
    uint128_t v5, v6, v7, v8, v9, v10, v13;
    float v11, v12, v15;
    struct s_141fcdf30_32 *v18;
    void *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28;
    uint8_t local_58[32];

    v1 = a1->f0x9c_32;
    v2 = v1 & 0x1ffff;
    if (v2 >= *(uint32_u *)&g_147c1cc64) {
        return;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_147c1cc68 + ((uint64_t)v2 << 2));
    if (v3 == -1) {
        return;
    }
    v4 = *(uint64_u *)&g_147c1cc50 + (uint64_t)*(uint8_t *)&g_147c1cc58 * 40;
    if (*(uint32_u *)(*(uint16_u *)(v4 + 24) + (*(uint32_u *)(v4 + 20) * (uint64_t)v3 + *(uint64_u *)(v4 + 8))) != v1) {
        return;
    }
    *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a1, local_58);
    v5 = *(uint128_t *)local_58;
    v6 = *(uint128_t *)&local_58[16];
    v7 = v_fmul32x4(v_fsub32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = v_fmul32x4(v_fadd32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = sub_1400f0f10(a1, 0);
    v14 = a1->f0x9c_32;
    v15 = (float)(int32_t)(uint32_t)a1->f0x88_16;
    v16 = (uint32_t)a1->f0x96_16 & 0xf;
    v17 = v14 & 0x1ffff;
    if (v17 >= *(uint32_u *)&g_147c1cc64) {
        v18 = *(ptr_u *)&g_147c1cc50;
        v19 = v18->f0x4_32;
    } else {
        v20 = *(uint32_u *)(*(uint64_u *)&g_147c1cc68 + ((uint64_t)v17 << 2));
        v18 = *(ptr_u *)&g_147c1cc50;
        if (v20 == -1) {
            v19 = v18->f0x4_32;
        } else {
            v21 = (void *)v18 + (uint64_t)*(uint8_t *)&g_147c1cc58 * 40;
            if (*(uint32_u *)(*(uint16_u *)(v21 + 24) + (*(uint32_u *)(v21 + 20) * (uint64_t)v20 + *(uint64_u *)(v21 + 8))) != v14) {
                v19 = v18->f0x4_32;
            } else {
                v19 = v20;
            }
        }
    }
    v22 = (void *)v18 + (uint64_t)*(uint8_t *)&g_147c1cc59 * 40;
    *(uint32_u *)(*(uint16_u *)(v22 + 26) + (*(uint32_u *)(v22 + 20) * v19 + *(uint64_u *)(v22 + 8))) = v8;
    v23 = (void *)v18 + (uint64_t)*(uint8_t *)&g_147c1cc5a * 40;
    *(uint32_u *)(*(uint16_u *)(v23 + 28) + (*(uint32_u *)(v23 + 20) * v19 + *(uint64_u *)(v23 + 8))) = (uint32_t)(v8 >> 32);
    v24 = (void *)v18 + (uint64_t)*(uint8_t *)&g_147c1cc5b * 40;
    *(uint32_u *)(*(uint16_u *)(v24 + 30) + (*(uint32_u *)(v24 + 20) * v19 + *(uint64_u *)(v24 + 8))) = (uint32_t)(v8 >> 64);
    v25 = (void *)v18 + (uint64_t)*(uint8_t *)&g_147c1cc5c * 40;
    *(float_u *)(*(uint16_u *)(v25 + 32) + (*(uint32_u *)(v25 + 20) * v19 + *(uint64_u *)(v25 + 8))) = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
    v26 = (void *)v18 + (uint64_t)*(uint8_t *)&g_147c1cc5d * 40;
    *(uint32_u *)(*(uint16_u *)(v26 + 34) + (*(uint32_u *)(v26 + 20) * v19 + *(uint64_u *)(v26 + 8))) = (uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11);
    v27 = (void *)v18 + (uint64_t)*(uint8_t *)&g_147c1cc5e * 40;
    *(float_u *)(*(uint16_u *)(v27 + 36) + (*(uint32_u *)(v27 + 20) * v19 + *(uint64_u *)(v27 + 8))) = v15;
    v28 = (void *)v18 + (uint64_t)*(uint8_t *)&g_147c1cc5f * 40;
    *(uint32_u *)(*(uint16_u *)(v28 + 38) + (*(uint32_u *)(v28 + 20) * v19 + *(uint64_u *)(v28 + 8))) = v16;
    return;
}

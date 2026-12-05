#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a7d9f0.h"
#include "unsorted/140003a10.h"
#include "unsorted/14005c700.h"
#include "unsorted/143a7d760.h"

void sub_143a7d9f0(struct s_143a7d9f0_0 *a1, struct s_143a7d9f0_1 *a2, struct s_143a7d9f0_2 *a3, struct s_143a7d9f0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v11, *v27;
    struct s_143a7d9f0_37 *v2;
    struct s_143a7d9f0_32 *v3;
    struct s_143a7d9f0_33 *v4;
    int32_t v5, v10;
    float v6, v9, v21;
    uint128_t v8, v13, v14, v15, v16, v22;
    uint64_t v12;
    uint32_t v17, v23, v24, v25;
    struct s_143a7d9f0_34 *v18;
    struct s_143a7d9f0_35 *v19;
    uint8_t v20, v26;

    v1 = (void *)a6;
    v2 = (struct s_143a7d9f0_37 *)a5;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x18_32 & 0xf00000) != 0x500000) {
        return;
    }
    v3 = (struct s_143a7d9f0_32 *)a4->f0xa0_64;
    v4 = *(ptr_u *)v1;
    v5 = v4->f0xb68_32;
    v6 = f32_fma((float)(int32_t)(uint32_t)v2->f0x4_16, a4->f0x68_f32 * 1.5259022e-5f, v3->f0x8_f32);
    v7 = (void *)v4 + 360;
    v8 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v2->f0x0_32)), v_fmul32x4((uint128_t)a4->f0x60_64, u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v3->f0x0_64);
    v9 = v4->f0x160_f32;
    v10 = 0;
    while (v5 != v10) {
        v11 = v7 + (int64_t)v10 * 40;
        v12 = *(uint64_u *)(v11 + 4);
        v13 = *(uint32_u *)v11;
        v14 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4), v_shuffle32x4(v8, (uint128_t)as_u32(v6), 0, 1, 4, -1));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            return;
        }
        v17 = v10 + 1;
        v10 = v17;
    }
    if (v5 > 63) {
        return;
    }
    v18 = (struct s_143a7d9f0_34 *)a2->f0xa0_64;
    v19 = (struct s_143a7d9f0_35 *)a4->f0x98_64;
    v20 = a3->f0x24_8;
    v21 = f32_fma((float)(int32_t)(uint32_t)v2->f0xa_16, a2->f0x68_f32 * 1.5259022e-5f, v18->f0x8_f32);
    v22 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v2->f0x6_32)), v_fmul32x4((uint128_t)a2->f0x60_64, u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v18->f0x0_64);
    v23 = a4->f0xc8_32;
    v24 = (uint32_t)(((uint64_t)a3 - *(uint64_u *)(v19->f0x10_64 + ((uint32_t)v20 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v19->f0x18_64 + ((uint64_t)v20 << 2));
    v25 = *(uint32_u *)(a4->f0xe0_64 + 24);
    if (a1 == NULL) {
        v26 = 0;
    } else {
        v26 = a1->f0x8_8 >> 7;
    }
    v4->f0xb68_32 = v5 + 1;
    v27 = v7 + (int64_t)v5 * 40;
    *(uint64_u *)v27 = v8;
    *(float_u *)(v27 + 8) = v6;
    *(uint64_u *)(v27 + 12) = v22;
    *(float_u *)(v27 + 20) = v21;
    *(uint32_u *)(v27 + 24) = v23;
    *(uint32_u *)(v27 + 28) = v24;
    *(uint32_u *)(v27 + 32) = v25;
    *(uint8_t *)(v27 + 36) = v26;
    return;
}

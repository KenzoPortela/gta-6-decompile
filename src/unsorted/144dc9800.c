#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dc9800.h"

int8_t sub_144dc9800(void *a1, int32_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v11, v12;
    void *v2, *v7, *v9, *v21;
    struct s_144dc9800_32 *v3;
    uint64_t v4, v6, v10, v13;
    float v5, v8, v25;
    uint8_t v14;
    uint128_t v15, v16, v22, v23, v24, v26, v27;
    int32_t v17, v18, v19, v20;

    v1 = a5;
    v2 = (void *)a6;
    v3 = (struct s_144dc9800_32 *)a7;
    v4 = *(uint32_u *)(a3 + 8);
    if (a2 >= 1) {
        v5 = *(float_u *)(a1 + (v4 << 3) + 8);
        v6 = 0;
        for (;;) {
            v7 = a1 + ((uint64_t)*(uint32_u *)(a3 + (v6 << 2) + 8) << 3);
            v8 = *(float_u *)(v7 + 8);
            if (v8 != v5) break;
            v9 = v7 + 12;
            v10 = (uint64_t)v3 + ((uint64_t)*(uint32_u *)v9 << 2) + 40;
            v11 = *(uint32_u *)v10 + 1;
            *(uint32_u *)v10 = v11;
            if (v11 == v1) {
                *(uint32_u *)((void *)v3 + ((uint64_t)*(uint32_u *)v9 << 2) + 40) = 0;
            }
            v6 = v6 + 1;
            if ((uint32_t)a2 == v6) break;
        }
    }
    v12 = *(uint32_u *)(a1 + (v4 << 3) + 12);
    v13 = (uint64_t)v2 + *(uint32_u *)((void *)v3 + ((uint64_t)v12 << 2) + 40) + 8;
    v14 = *(uint8_t *)v13;
    if (v14 == 0) {
        *(uint8_t *)v13 = 1;
        v15 = insert128(insert128(insert128((uint128_t)v12, v12 + 1, 32, 32), v12 + 2, 64, 32), v12 + 3, 96, 32);
        v16 = v_sub32x4(v15, v_add32x4(v15, v_lshr32x4(v_ashr32x4(v15, 31), 30)) & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc));
        v17 = *(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v16 << 2) + 40);
        v18 = *(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)(v16 >> 96) << 2) + 40);
        v19 = *(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)(v16 >> 32) << 2) + 40);
        v20 = *(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)(v16 >> 64) << 2) + 40);
        if (v3->f0x20_32 < 4) {
            v3->f0x20_32 = 4;
        }
        v3->f0x28_32 = v17;
        v3->f0x2c_32 = v19;
        v3->f0x30_32 = v20;
        v3->f0x34_32 = v18;
        v3->f0x24_32 = 4;
        v21 = a4 + ((int64_t)v17 << 4);
        v22 = v_fsub32x4(*(uint128_t *)(a4 + ((int64_t)(int32_t)(v17 > -1 ? (uint32_t)v17 : v1 - 1) << 4)), *(uint128_u *)(v21 - 16));
        *(uint128_t *)v3 = v22;
        v23 = v_shuffle32x4(v_shuffle32x4(v22, v22, 1, 1, 3, 3), v22 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
        *(uint128_t *)((void *)v3 + 16) = v_shuffle32x4(v23, v22, 0, 1, 5, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
        v24 = v_fmul32x4(v22, v22);
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v3->f0x38_f32 = v25;
        v26 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(a4 + ((int64_t)v19 << 4)), *(uint128_u *)(a4 + ((int64_t)v18 << 4))), v22);
        v27 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v21, *(uint128_u *)(a4 + ((int64_t)v20 << 4))), v23);
        v3->f0x3c_f32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) / v25;
    }
    return v14 ^ 1;
}

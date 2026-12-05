#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ef2f80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14007a980.h"

void sub_144ef2f80(struct s_144ef2f80_0 *a1, float a2, float a3)
{
    uint32_t v1, v4, v13, v28;
    struct s_144ef2f80_32 *v2;
    float v3, v6, v8, v30;
    void *v5, *v19;
    uint64_t v7, v14, v29, v31, v32;
    v256_t v9, v10, v11, v12, v20, v21, v22, v23, v24;
    uint128_t v15, v16, v17, v18, v25, v26, v27;

    v1 = a1->f0x4_32;
    v2 = (struct s_144ef2f80_32 *)a1->f0x8_64;
    v3 = f32_min_x86(v2->f0x4_f32, *(float_u *)((void *)v2 + (uint64_t)(v1 - 1) * 20 + 4));
    v4 = a1->f0x24_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x28_64;
        v6 = v3 - a2;
        if (v4 < 16) {
            v7 = 0;
            v8 = 0.0f;
        } else {
            v9 = v_shuffle32x8(zext256_32(as_u32(v3)), zext256_32(as_u32(v3)), 0, 0, 0, 0, 0, 0, 0, 0);
            v10 = zext256_32(as_u32(a3));
            v11 = v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0);
            v12 = v_shuffle32x8(zext256_32(as_u32(v6)), zext256_32(as_u32(v6)), 0, 0, 0, 0, 0, 0, 0, 0);
            v13 = v4 & 0xfffffff0;
            v14 = 0;
            v15 = 0;
            v16 = 0;
            v17 = 0;
            v18 = 0;
            do {
                v19 = v5 + v14;
                v20 = v_fsub32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 16) * 20 + 4), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 20) * 20 + 4), 0, 4, 2, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 24) * 20 + 4), 0, 1, 4, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 28) * 20 + 4), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)v19 * 20 + 4), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 4) * 20 + 4), 0, 4, 2, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 8) * 20 + 4), 0, 1, 4, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 12) * 20 + 4), 0, 1, 2, 4)), v9);
                v21 = v_fmuladd32x8(v11, v20, v_fadd32x8(v12, concat256_128(v16, v15)));
                v14 = v14 + 64;
                v22 = v_fsub32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 48) * 20 + 4), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 52) * 20 + 4), 0, 4, 2, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 56) * 20 + 4), 0, 1, 4, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 60) * 20 + 4), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 32) * 20 + 4), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 36) * 20 + 4), 0, 4, 2, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 40) * 20 + 4), 0, 1, 4, 3), (uint128_t)*(uint32_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v19 + 44) * 20 + 4), 0, 1, 2, 4)), v9);
                v23 = v_fmuladd32x8(v11, v22, v_fadd32x8(v12, concat256_128(v18, v17)));
                v15 = trunc128_256(v21);
                v16 = extract128_256(v21, 128);
                v17 = trunc128_256(v23);
                v18 = extract128_256(v23, 128);
            } while ((uint64_t)(v4 >> 4) << 6 != v14);
            v24 = v_fadd32x8(v23, v21);
            v25 = v_fadd32x4(v_shuffle32x4(extract128_256(v24, 128), trunc128_256(v24), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v24, 128), trunc128_256(v24), 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (v13 == v4) {
                v28 = v4;
                a1->f0x74_f32 = as_f32((uint32_t)v27) / (float)(int64_t)(uint64_t)v28;
                return;
            }
            v7 = v13;
            v8 = as_f32((uint32_t)v27);
        }
        for (;;) {
            v29 = v7 + 1;
            v8 = f32_fma(a3, *(float_u *)((void *)v2 + (uint64_t)*(uint32_u *)(v5 + (v7 << 2)) * 20 + 4) - v3, v6 + v8);
            if (v4 == v29) {
                v28 = v4;
                v27 = (uint128_t)as_u32(v8);
                a1->f0x74_f32 = as_f32((uint32_t)v27) / (float)(int64_t)(uint64_t)v28;
                return;
            }
            v7 = v29;
        }
    }
    if (v1 == 0) {
        v28 = 0;
        v27 = 0;
    } else {
        v30 = 0.0f;
        v31 = 0;
        do {
            v32 = v31 + 20;
            v30 = f32_fma(a3, *(float_u *)((void *)v2 + v31 + 4) - v3, v3 - a2 + v30);
            v31 = v32;
        } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 4) != v31);
        v28 = v1;
        v27 = (uint128_t)as_u32(v30);
    }
    a1->f0x74_f32 = as_f32((uint32_t)v27) / (float)(int64_t)(uint64_t)v28;
    return;
}

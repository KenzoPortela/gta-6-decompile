#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ee350.h"
#include "unsorted/140019b50.h"
#include "unsorted/140060340.h"

void sub_1451ee350(struct s_1451ee350_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    struct s_1451ee350_32 *v3;
    uint128_t v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27,
        v28, v29, v30;
    float v5, v6, v25, v26;
    uint8_t v7, v8;
    v256_t v31;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (struct s_1451ee350_32 *)a7;
    __unknown("unlifted vcvtps2ph",   a2,   &v4);
    v5 = as_f32((uint32_t)a2) * 500.0f;
    a1->f0x8c_16 = v4;
    v6 = (float)(int32_t)(uint32_t)a1->f0x8e_16;
    if (v5 + v6 > 65535.0f) {
        v7 = a1->f0xc1_8 | 1;
        a1->f0xc1_8 = v7;
    } else {
        v8 = a1->f0xc1_8;
        if (v5 > v6) {
            v7 = v8 & 0xfe;
            a1->f0xc1_8 = v7;
        } else {
            v7 = v8;
        }
    }
    a1->f0x8e_16 = f32_to_i32_trunc(f32_fma(-f32_fma((float)(int32_t)(uint32_t)((v7 << 1) & 2), 500.0f, -500.0f), as_f32((uint32_t)a2), v6));
    v9 = *(uint128_t *)a3;
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v9, v9, 1, 2),   &v10);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v9, v9, 1, 1, 3, 3),   &v11);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v9, 4, 1, 2, 3),   &v12);
    v13 = *(uint128_t *)v2;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v13, v13, 2, 1, 7, 7),   &v14);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v13, 5, -1, -1, -1),   &v15);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v13, 4, 1, 2, 3),   &v16);
    a1->f0x80_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v12, v11, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v16, v15, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    a1->f0x88_32 = ((uint32_t)v14 << 16) | (uint16_t)v10;
    v17 = *(uint128_t *)(a4 + 16);
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v17, v17, 1, 2),   &v18);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v17, v17, 1, 1, 3, 3),   &v19);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v17, 4, 1, 2, 3),   &v20);
    v21 = *(uint128_t *)(v1 + 16);
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v21, v21, 1, 2),   &v22);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v21, 5, -1, -1, -1),   &v23);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v21, 4, 1, 2, 3),   &v24);
    a1->f0x90_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v20, v19, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v24, v23, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    a1->f0x98_32 = ((uint32_t)v22 << 16) | (uint16_t)v18;
    v25 = 0.5f * *(float_u *)a4;
    v26 = *(float_u *)v1 * 0.0005f;
    a1->f0x9c_32 = ((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 < 0.0f), 0x3f000000, insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v26), 0.5f)), 0, 32)))) << 16) | ((uint16_t)(f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32), 0x3f000000, insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v25), 0.5f)), 0, 32)))) << 8) | (a1->f0x9c_32 & 0xff0000ff));
    v27 = *(uint128_t *)v3;
    v28 = *(uint128_t *)((void *)v3 + 16);
    v29 = *(uint128_t *)((void *)v3 + 32);
    v30 = *(uint128_t *)((void *)v3 + 48);
    v31 = zext256_32(v3->f0x38_32);
    *(uint128_t *)((void *)a1 + 80) = v_shuffle32x4(v_shuffle32x4(v27, v28, 0, 4, 1, 5), insert128(v30, (uint64_t)v29, 64, 64), 0, 1, 6, 4);
    *(v256_u *)((void *)a1 + 96) = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v28, v27, 5, 1, -1, -1)), concat256_128(v29, v_shuffle32x4(v29, v30, 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 14, 15), v_shuffle32x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    a1->f0xc0_8 = a1->f0xc0_8 | 0x80;
    a1->f0x9c_8 = a1->f0x9c_8 | 2;
    return;
}

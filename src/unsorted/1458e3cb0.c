#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e3cb0.h"
#include "unsorted/140adf130.h"
#include "unsorted/144d4f350.h"
#include "unsorted/144d558b0.h"
#include "unsorted/1458e3ea0.h"

void sub_1458e3cb0(uint64_t a1, struct s_1458e3cb0_1 *a2, struct s_1458e3cb0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1458e3cb0_32 *v1;

    v1 = (struct s_1458e3cb0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_1458e3d00(a3->f0x10_64, v1->f0x10_64, v1->f0x30_64, v1->f0x50_64, v1->f0x70_64, v1->f0x90_64);
    }
    return;
}

void sub_1458e3d00(struct s_1458e3ee0_0 *a1, uint128_t a2, uint128_t a3, double a4, uint64_t a5, uint64_t a6)
{
    double v1, v2, v5;
    float v3, v4;
    uint128_t v6, v7, v8, v11;
    v256_t v9, v10, v12, v13;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = as_f64(a6);
    v2 = as_f64(a5);
    sub_1458e3eb0(local_e8);
    v3 = (float)as_f64((uint64_t)a2);
    v4 = (float)as_f64((uint64_t)a3);
    v5 = (double)(float)a4;
    v6 = cos(v5);
    v7 = sin(v5);
    *(uint64_u *)local_a8 = v6;
    *(uint64_u *)&local_a8[8] = (uint64_t)v7 ^ 0x8000000000000000;
    *(uint128_u *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[32] = v7;
    *(uint64_u *)&local_a8[40] = v6;
    *(uint128_u *)&local_a8[48] = 0;
    sub_1458e3ea0(local_e8, local_a8);
    v8 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(insert128(a2, as_u32(v3 * 0.00061035156f), 0, 32), insert128((uint128_t)as_u64(v2), as_u32(f32_fma(v3, 0.5f, (float)v2)), 0, 32), 0, 4, 2, 3));
    v9 = v_shuffle64x4(zext256_128(v8), zext256_128(v8), 0, 0, 0, 1);
    v10 = zext256_64(as_u64(as_f64((uint64_t)v8) * *(double_u *)&local_e8[24]));
    *(v256_u *)local_e8 = v_shuffle64x4(v_fmul64x4(v9, *(v256_u *)local_e8), v_fadd64x4(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    v11 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(insert128(a3, as_u32(v4 * 0.00061035156f), 0, 32), insert128((uint128_t)as_u64(v1), as_u32(f32_fma(v4, 0.5f, (float)v1)), 0, 32), 0, 4, 2, 3));
    v12 = v_shuffle64x4(zext256_128(v11), zext256_128(v11), 0, 0, 0, 1);
    v13 = zext256_64(as_u64(as_f64((uint64_t)v11) * *(double_u *)&local_e8[56]));
    *(v256_u *)&local_e8[32] = v_shuffle64x4(v_fmul64x4(v12, *(v256_u *)&local_e8[32]), v_fadd64x4(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v12), 0, 1, 2, 7);
    sub_1458e3ee0(a1, local_e8);
    return;
}

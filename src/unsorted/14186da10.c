#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14186da10.h"

void sub_14186da10(void *a1, struct s_14186db00_0 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    float v1;
    void *v2;
    uint64_t v3, v5, v6, v7;
    uint128_t v4, v8, v9, v10;
    uint8_t v11;
    v256_t v12, v13;
    uint8_t local_68[60];

    v1 = as_f32(a5);
    v2 = a1 + ((uint32_t)(a6 ^ 1) << 4);
    v3 = *(uint64_u *)v2;
    v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v5 = 0;
    v6 = 0;
    v7 = *(uint16_u *)(v2 + 8);
    do {
        v8 = *(uint32_u *)v3;
        v9 = v_fsub32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(a4, a3, 0, 4, 2, 3)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v10 = v_fcmp_olt32x4(v9, v4);
        v11 = movemask64x2(v_shuffle32x4(v10, v10, 0, 0, 5, 5));
        v5 = (v11 & 2) != 0 ? v3 : v5;
        v6 = (v11 & 1) != 0 ? v3 : v6;
        v3 = v3 + 64;
        v4 = v_fmin_x86_32x4(v9, v4);
        v7 = v7 - 1;
    } while (v7 != 0);
    v12 = *(v256_u *)(v5 + 4);
    *(v256_u *)((void *)a2 + 28) = *(v256_u *)(v5 + 32);
    *(v256_u *)a2 = v12;
    sub_14186db00(a2, insert128(0x3f800000, as_u32(1.0f - v1), 0, 32));
    v13 = *(v256_u *)(v6 + 4);
    *(v256_u *)&local_68[28] = *(v256_u *)(v6 + 32);
    *(v256_u *)local_68 = v13;
    sub_14186db00(local_68, v1);
    sub_14186db40(a2, local_68);
    return;
}

float sub_14186db00(struct s_14186db00_0 *a1, float a2)
{
    v256_t v1, v2;
    void *v3;
    float v4;

    v1 = zext256_32(as_u32(a2));
    v2 = v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)a1 = v_fmul32x8(v2, *(v256_u *)a1);
    v3 = (void *)a1 + 32;
    *(uint128_u *)v3 = v_fmul32x4(trunc128_256(v2), *(uint128_u *)v3);
    a1->f0x30_64 = v_fmul32x4((uint128_t)a1->f0x30_64, trunc128_256(v2));
    v4 = a2 * a1->f0x38_f32;
    a1->f0x38_f32 = v4;
    return v4;
}

float sub_14186db40(struct s_14186db40_0 *a1, struct s_14186db40_1 *a2)
{
    void *v1;
    float v2;

    *(v256_u *)a1 = v_fadd32x8(*(v256_u *)a1, *(v256_u *)a2);
    v1 = (void *)a1 + 32;
    *(uint128_u *)v1 = v_fadd32x4(*(uint128_u *)v1, *(uint128_u *)((void *)a2 + 32));
    a1->f0x30_64 = v_fadd32x4((uint128_t)a1->f0x30_64, (uint128_t)a2->f0x30_64);
    v2 = a1->f0x38_f32 + a2->f0x38_f32;
    a1->f0x38_f32 = v2;
    return v2;
}

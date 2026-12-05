#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443aa6a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14007a980.h"
#include "unsorted/140253860.h"
#include "unsorted/144d9a260.h"

void sub_1443aa6a0(struct s_1443aa6a0_0 *a1, float a2, uint16_t a3, uint16_t a4)
{
    uint32_t v1;
    struct s_1443aa6a0_32 *v2;
    float v3, v4;
    uint64_t v5;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        if (a1->f0xc4_32 != 0) {
            v2 = (struct s_1443aa6a0_32 *)a1->f0x30_64;
            v3 = *(float_u *)((void *)v2 + (uint64_t)(v1 - 1) * 20 + 4);
            v4 = v2->f0x4_f32;
            v5 = 0;
            do {
                sub_1443aaa40(*(uint64_u *)(a1->f0xc8_64 + (v5 << 3)), (f32_max_x86(v3, v4) - f32_min_x86(v3, v4)) * a2, a3, a4);
                v5 = v5 + 1;
            } while (v5 < a1->f0xc4_32);
        }
    }
    return;
}

void sub_1443aa730(uint32_t a1, void *a2, uint16_t a3, uint128_t a4)
{
    uint64_t v1, v3, v9, v17;
    uint128_t v2, v6, v8, v10, v11, v14, v16, v18, v19, v22;
    v256_t v4, v5, v7, v12, v13, v15, v20, v21, v23;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = v_eq32x4(a4, a4);
    v3 = (v1 + 3) >> 2 << 5;
    v4 = zext256_64(v1 - 1);
    v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
    v6 = trunc128_256(v5) ^ u128(0x8000000000000000, 0x8000000000000000);
    v7 = xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    if (a3 > 9) {
        v8 = u128(0x1, 0x0);
        v9 = 0;
        v10 = u128(0x3, 0x2);
        for (;;) {
            v11 = v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), v6);
            if (((uint8_t)~(uint32_t)v11 & 1) != 0) {
                *(uint16_u *)(*(uint64_u *)(a2 + v9) + 268) = 10;
            }
            if (((uint8_t)((v_shuffle32x4(v11, v11, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                *(uint16_u *)(*(uint64_u *)(a2 + v9 + 8) + 268) = 10;
            }
            v12 = concat256_128(v10, v8);
            v13 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7);
            v14 = extract64_256(v13, 128);
            if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v2) >> 64) & 1) != 0) {
                *(uint16_u *)(*(uint64_u *)(a2 + v9 + 16) + 268) = 10;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                *(uint16_u *)(*(uint64_u *)(a2 + v9 + 24) + 268) = 10;
            }
            v15 = v_add64x4(v12, v256(0x4, 0x4, 0x4, 0x4));
            v9 = v9 + 32;
            if (v3 == v9) {
                return;
            }
            v8 = trunc128_256(v15);
            v10 = extract128_256(v15, 128);
        }
    } else {
        v16 = u128(0x1, 0x0);
        v17 = 0;
        v18 = u128(0x3, 0x2);
    }
    do {
        v19 = v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v6);
        if (((uint8_t)~(uint32_t)v19 & 1) != 0) {
            *(uint16_u *)(*(uint64_u *)(a2 + v17) + 268) = a3;
        }
        if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
            *(uint16_u *)(*(uint64_u *)(a2 + v17 + 8) + 268) = a3;
        }
        v20 = concat256_128(v18, v16);
        v21 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7);
        v22 = extract64_256(v21, 128);
        if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v2) >> 64) & 1) != 0) {
            *(uint16_u *)(*(uint64_u *)(a2 + v17 + 16) + 268) = a3;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
            *(uint16_u *)(*(uint64_u *)(a2 + v17 + 24) + 268) = a3;
        }
        v23 = v_add64x4(v20, v256(0x4, 0x4, 0x4, 0x4));
        v17 = v17 + 32;
        v16 = trunc128_256(v23);
        v18 = extract128_256(v23, 128);
    } while (v3 != v17);
    return;
}

void sub_1443aa930(struct s_1443aa930_0 *a1, struct s_1443aa930_1 *a2)
{
    uint32_t v1, v3;
    void *v2, *v5;
    uint64_t v4;

    if (a2->f0x4_32 != 0xe2006a71 || (a1->f0x1a7_8 & 0x40) == 0) {
        return;
    }
    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xb8_64;
    v3 = a2->f0x8_32;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint32_u *)(v5 + 132) == v3) {
            *(uint8_t *)(v5 + 136) = a2->f0xc_8;
        }
        v4 = v4 + 144;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v4);
    return;
}

void sub_1443aa990(struct s_1443aa990_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(8, (v2 << 5) + (v2 << 6));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_1443aa9f0(uint32_t a1, void *a2, uint8_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;
    struct s_1443aa9f0_32 *v4;

    v1 = a5;
    if (a1 != 0) {
        v2 = v_shuffle32x4(a4, (uint128_t)v1, 0, 4, 2, 3);
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a2 + (v3 << 3));
            v3 = v3 + 1;
            v4->f0x116_8 = a3;
            v4->f0xf8_64 = v_fcmp_uge32x4(v2, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2);
        } while (a1 != v3);
    }
    return;
}

void sub_1443aaa40(struct s_1443aaa40_0 *a1, float a2, uint16_t a3, uint16_t a4)
{
    a1->f0xec_32 = as_u32(a2);
    a1->f0x102_16 = a3;
    a1->f0x104_16 = a4;
    return;
}

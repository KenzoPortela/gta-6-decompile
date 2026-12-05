#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413f4d30.h"
#include "unsorted/140007b80.h"
#include "unsorted/140049600.h"

void sub_1413f4d30(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;
    uint8_t local_28[32];

    if (a3 != 0) {
        v1 = (void *)a5;
        v2 = a1 >= a3 ? a3 : a1;
        v3 = a2 >= a3 ? a3 : a2;
        if (v2 == v3) {
            v4 = v2;
        } else {
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v6;
            v4 = v2 + f32_to_i32_trunc((float)(int32_t)(v3 - v2 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff));
        }
        *(v256_u *)local_28 = *(v256_u *)v1;
        sub_1413f4dc0(v4, a3, a4, local_28);
    }
    return;
}

void sub_1413f4dc0(uint32_t a1, uint32_t a2, uint64_t a3, struct s_1413f4dc0_3 *a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v4, v5, v8, v34;
    uint64_t v2, v3, v6, v7, v9, v17, v29, v30, v31, v32, v33, v35, v36, v37, v38;
    v256_t v10, v11, v12, v20, v21, v22, v23, v24, v25, v27, v28;
    uint128_t v13, v14, v15, v16, v18, v19, v26;
    uint8_t local_118[160];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbp;
    local_30 = rbx;
    local_48 = xmm9;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    if (a1 == 0) {
        v1 = 0;
        for (;;) {
            v2 = a4->f0x0_64;
            v3 = a4->f0x8_64;
            if (v2 == 0) {
                ((fn_t)v3)(a3, v1, 0);
            } else {
                ((fn_t)v3)(v2, a3, v1, 0);
            }
            v4 = v1 + 1;
            if (a2 == v4) {
                return;
            }
            v1 = v4;
        }
    }
    if (a1 == a2) {
        v5 = 0;
        do {
            v6 = a4->f0x0_64;
            v7 = a4->f0x8_64;
            if (v6 == 0) {
                ((fn_t)v7)(a3, v5, 1);
            } else {
                ((fn_t)v7)(v6, a3, v5, 1);
            }
            v8 = v5 + 1;
            v5 = v8;
        } while (a1 != v5);
    } else {
        if (a2 > 31) {
            return;
        }
        v9 = a2;
        v10 = concat256_128(ymm5h, xmm5);
        v11 = zext256_64(v9 - 1);
        v12 = xor256(v_shuffle64x4(v11, v11, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = u128(0x1, 0x0);
        v14 = u128(0x3, 0x2);
        v15 = u128(0x5, 0x4);
        v16 = u128(0x7, 0x6);
        v17 = 0;
        v18 = u128(0x300000002, 0x100000000);
        v19 = u128(0x700000006, 0x500000004);
        do {
            v20 = concat256_128(v14, v13);
            v21 = concat256_128(v16, v15);
            v22 = v_add64x4(v20, v256(0x8, 0x8, 0x8, 0x8));
            v23 = v_add64x4(v21, v256(0x8, 0x8, 0x8, 0x8));
            v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v_eq32x8(v10, v10));
            v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
            v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v17,   local_118,   v18,   trunc128_256(v27),   v19,   extract128_256(v27, 128));
            v17 = v17 + 8;
            v28 = v_add32x8(concat256_128(v19, v18), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v13 = trunc128_256(v22);
            v14 = extract128_256(v22, 128);
            v15 = trunc128_256(v23);
            v16 = extract128_256(v23, 128);
            v18 = trunc128_256(v28);
            v19 = extract128_256(v28, 128);
        } while (((a2 + 7) & 0x38) != v17);
        v29 = a1;
        v30 = *(uint64_u *)&g_146df5b88;
        v31 = 0;
        do {
            v32 = (uint64_t)local_118 + (v31 << 2) + 32;
            v30 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
            v33 = (uint64_t)local_118 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)a2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v30 & 0x7fff)) << 2) + 32;
            v34 = *(uint32_u *)v33;
            *(uint32_u *)v33 = *(uint32_u *)v32;
            *(uint32_u *)v32 = v34;
            v31 = v31 + 1;
        } while (v29 != v31);
        *(uint64_u *)&g_146df5b88 = v30;
        v35 = 0;
        do {
            v36 = *(uint32_u *)(local_118 + (v35 << 2) + 32);
            v37 = a4->f0x0_64;
            v38 = a4->f0x8_64;
            if (v37 == 0) {
                ((fn_t)v38)(a3, v36, (uint32_t)((v30 & 0xffffffffffffff00) | (uint8_t)(v35 < v29)),   &v30);
            } else {
                ((fn_t)v38)(v37, a3, v36, v35 < v29,   &v30);
            }
            v35 = v35 + 1;
        } while (v9 != v35);
    }
    return;
}

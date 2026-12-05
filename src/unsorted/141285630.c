#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141285630.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140880ac0.h"
#include "unsorted/1408e08a0.h"
#include "unsorted/1408e0960.h"
#include "unsorted/143ab9d00.h"
#include "unsorted/144d9a260.h"

void sub_141285630(struct s_143aba870_2 *a1, struct s_141285630_1 *a2, struct s_141285630_2 *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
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
    uint32_t v1, v22, v26, v33, v36, v43;
    bool v2;
    v256_t v3, v4, v5, v13, v14, v15, v16, v17, v18, v20, v21;
    uint128_t v6, v7, v8, v9, v11, v12, v19;
    uint64_t v10, v24, v28, v30, v31, v32, v35, v39, v40, v41, v44;
    struct s_1408e08a0_0 *v23, *v25, *v27, *v29, *v42;
    struct s_1408e0960_1 *v34;
    struct s_1408e0960_1 *v37;
    struct s_1408e08a0_0 *v38;
    uint8_t local_4e8[100];
    uint8_t local_484[1020];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a2->f0x4_32;
    *(uint32_u *)&local_4e8[92] = 255;
    v2 = v1 == 0;
    if (!v2) {
        v3 = concat256_128(ymm5h, xmm5);
        v4 = zext256_64((uint64_t)v1 - 1);
        v5 = xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v6 = u128(0x1, 0x0);
        v7 = u128(0x3, 0x2);
        v8 = u128(0x5, 0x4);
        v9 = u128(0x7, 0x6);
        v10 = 0;
        v11 = u128(0x300000002, 0x100000000);
        v12 = u128(0x700000006, 0x500000004);
        do {
            v13 = concat256_128(v7, v6);
            v14 = concat256_128(v9, v8);
            v15 = v_add64x4(v13, v256(0x8, 0x8, 0x8, 0x8));
            v16 = v_add64x4(v14, v256(0x8, 0x8, 0x8, 0x8));
            v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v_eq32x8(v3, v3));
            v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
            v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   local_484,   v10,   v11,   trunc128_256(v20),   v12,   extract128_256(v20, 128));
            v21 = v_add32x8(concat256_128(v12, v11), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v10 = v10 + 32;
            v6 = trunc128_256(v15);
            v7 = extract128_256(v15, 128);
            v8 = trunc128_256(v16);
            v9 = extract128_256(v16, 128);
            v11 = trunc128_256(v21);
            v12 = extract128_256(v21, 128);
        } while (((uint64_t)v1 + 7) >> 3 << 5 != v10);
    }
    *(uint32_u *)&local_4e8[96] = v1;
    sub_143aba790(local_484, v1, a1);
    v22 = a3->f0x4_32;
    if (v22 != 0) {
        v23 = (struct s_1408e08a0_0 *)a3->f0x8_64;
        v24 = 0;
        do {
            *(uint64_u *)((void *)v23 + v24 + 128) = 5;
            v24 = v24 + 192;
        } while (((uint64_t)v22 << 6) + ((uint64_t)v22 << 7) != v24);
    }
    a3->f0x4_32 = 0;
    if (a3->f0x0_32 < v1) {
        v25 = (struct s_1408e08a0_0 *)sub_144d9c140(16, ((uint64_t)v1 << 6) + ((uint64_t)v1 << 7));
        v26 = a3->f0x4_32;
        v27 = (struct s_1408e08a0_0 *)a3->f0x8_64;
        if (v26 != 0) {
            *(ptr_u *)&local_4e8[40] = v25;
            v28 = ((uint64_t)v26 << 6) + ((uint64_t)v26 << 7);
            v29 = v27;
            v30 = v28;
            do {
                if (v25 != NULL) {
                    sub_1408e08a0(v25, v29);
                }
                v25 = (void *)v25 + 192;
                v29 = (void *)v29 + 192;
                v30 = v30 - 192;
            } while (v30 != 0);
            v31 = 0;
            do {
                *(uint64_u *)((void *)v27 + v31 + 128) = 5;
                v31 = v31 + 192;
            } while (v28 != v31);
            v27 = (struct s_1408e08a0_0 *)a3->f0x8_64;
            v25 = *(ptr_u *)&local_4e8[40];
        }
        if (v27 != NULL) {
            sub_144d9c130(v27);
        }
        a3->f0x8_64 = (uint64_t)v25;
        a3->f0x0_32 = v1;
    }
    if (v2) {
        return;
    }
    v32 = 0;
    do {
        v33 = a3->f0x4_32;
        v34 = (struct s_1408e0960_1 *)((uint64_t)*(uint32_u *)(local_4e8 + (v32 << 2) + 100) * 192 + a2->f0x8_64);
        if (v33 == a3->f0x0_32) {
            *(ptr_u *)&local_4e8[64] = v34;
            v35 = (v33 < 2 ? 1 : v33 >> 1) + v33;
            *(uint64_u *)&local_4e8[56] = v35;
            *(uint64_u *)&local_4e8[48] = sub_144d9c140(16, (v35 << 6) + (v35 << 7));
            v36 = a3->f0x4_32;
            *(uint64_u *)&local_4e8[40] = a3->f0x8_64;
            if (v36 != 0) {
                v37 = *(ptr_u *)&local_4e8[40];
                v38 = *(ptr_u *)&local_4e8[48];
                v39 = ((uint64_t)v36 << 6) + ((uint64_t)v36 << 7);
                *(uint64_u *)&local_4e8[80] = v39;
                *(uint64_u *)&local_4e8[72] = v39;
                do {
                    if (v38 != NULL) {
                        sub_1408e08a0(v38, v37);
                    }
                    v40 = *(uint64_u *)&local_4e8[72];
                    *(uint64_u *)&local_4e8[72] = v40 - 192;
                    v38 = (void *)v38 + 192;
                    v37 = (void *)v37 + 192;
                } while (v40 != 192);
                v41 = 0;
                do {
                    *(uint64_u *)(*(uint64_u *)&local_4e8[40] + v41 + 128) = 5;
                    v41 = v41 + 192;
                } while (*(uint64_u *)&local_4e8[80] != v41);
                *(uint64_u *)&local_4e8[40] = a3->f0x8_64;
            }
            if (*(uint64_u *)&local_4e8[40] != 0) {
                sub_144d9c130(*(uint64_u *)&local_4e8[40]);
            }
            v42 = *(ptr_u *)&local_4e8[48];
            v43 = *(uint64_u *)&local_4e8[56];
            v34 = *(ptr_u *)&local_4e8[64];
            a3->f0x8_64 = (uint64_t)v42;
            a3->f0x0_32 = v43;
            v44 = a3->f0x4_32;
        } else {
            v44 = v33;
            v42 = (struct s_1408e08a0_0 *)a3->f0x8_64;
        }
        a3->f0x4_32 = v44 + 1;
        if (v42 != NULL) {
            sub_1408e08a0((void *)v42 + (uint64_t)(uint32_t)v44 * 192, v34);
        }
        v32 = v32 + 1;
    } while (v32 != v1);
    return;
}

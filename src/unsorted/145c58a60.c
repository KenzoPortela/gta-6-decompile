#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c58a60.h"
#include "unsorted/140014c60.h"
#include "unsorted/140b8b500.h"
#include "unsorted/140d95330.h"
#include "unsorted/14192ce10.h"
#include "unsorted/143e81730.h"
#include "unsorted/143e81a90.h"
#include "unsorted/144d9a260.h"

void sub_145c58a60(struct s_145c58a60_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v9, v10, v11, v13, v14;
    uint64_t v6, v7;
    void *v8;
    uint8_t v12;

    for (;;) {
    continue_b1:
        v1 = *(uint32_u *)&g_1498f7830;
        if (v1 != 0) {
            v2 = *(uint32_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = *(uint64_u *)&g_1498f7838;
            v7 = ((v5 >> 16) ^ v5) & v3;
            v8 = (void *)(v6 + v7 * 40);
            v9 = *(uint32_u *)v8;
            v10 = v9;
            while (v10 != v2) {
                if (v10 != 0) goto continue_145c58b45;
                v11 = *(uint32_u *)&g_1498f7834;
                if (v11 == v1 * 75 / 100) {
                    sub_145c58ba0(v1 << 1);
                    goto continue_b1;
                }
                *(uint32_u *)v8 = v2;
                v12 = 1;
                *(uint32_u *)&g_1498f7834 = v11 + 1;
                v7 = (uint32_t)(((uint64_t)v8 - v6) >> 3) * 0xcccccccd;
                for (;;) {
                    if (v1 == (uint32_t)v7) {
                        v7 = v1;
                        goto break_b9;
                    }
                    if (*(uint32_u *)(v6 + (uint64_t)(uint32_t)v7 * 40) != 0) goto break_b9;
                    v7 = (uint32_t)v7 + 1;
                }
            continue_145c58b45:
                v7 = ((uint32_t)(((uint64_t)v8 - v6 + 40) >> 3) * 0xcccccccd) & v3;
                v8 = (void *)(v6 + v7 * 40);
                v13 = *(uint32_u *)v8;
                v10 = v13;
            }
            if (v1 == (uint32_t)v7) {
                v12 = 0;
                v7 = v1;
                break;
            }
            do {
                if (*(uint32_u *)(v6 + (uint64_t)(uint32_t)v7 * 40) != 0) {
                    v12 = 0;
                    goto break_b9;
                }
                v14 = (uint32_t)v7 + 1;
                v7 = v14;
            } while (v1 != v14);
            v12 = 0;
            v7 = v1;
            break;
        }
        sub_145c58ba0(v1 << 1);
    }
break_b9:
    a1->f0x0_64 = v6;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v12;
    return;
}

void sub_145c58ba0(uint32_t a1)
{
    void *v1, *v4, *v22, *v30;
    uint32_t v2, v3, v23, v25, v26, v27;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v11, v12, v15, v17, v20, v21;
    uint64_t v10, v13, v14, v16, v18, v19, v24, v28;
    struct s_145c58ba0_32 *v29;

    v1 = *(ptr_u *)&g_1498f7838;
    v2 = *(uint32_u *)&g_1498f7830;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_1498f7838 = v4;
    *(uint32_u *)&g_1498f7830 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v5);
        if (((uint8_t)v14 & 1) != 0) {
            *(uint32_u *)v4 = 0;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 40) = 0;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v4 + 80) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 120) = 0;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v5);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 160) = 0;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 200) = 0;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 240) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 280) = 0;
        }
        v10 = v10 + 8;
        v4 = v4 + 320;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v22 = v1;
    for (;;) {
        v23 = *(uint32_u *)v22;
        if (v23 != 0) {
            v24 = *(uint64_u *)&g_1498f7838;
            v25 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v27 = *(uint32_u *)&g_1498f7830 - 1;
            v28 = ((v26 >> 16) ^ v26) & v27;
            v29 = (struct s_145c58ba0_32 *)(v24 + v28 * 40);
            if (v29->f0x0_32 != 0) {
                do {
                    v28 = ((uint32_t)((v24 + 40 + v28 * 40 - v24) >> 3) * 0xcccccccd) & v27;
                    v29 = (struct s_145c58ba0_32 *)(v24 + v28 * 40);
                } while (v29->f0x0_32 != 0);
            }
            v30 = v22 + 8;
            v29->f0x0_32 = v23;
            v29->f0x8_64 = 0;
            v29->f0x10_8 = 0;
            *(uint128_u *)((void *)v29 + 24) = 0;
            sub_14192d780((void *)v29 + 8, v30);
            sub_140d95680(v30);
            *(uint32_u *)v22 = 0;
        }
        v22 = v22 + 40;
        if ((uint64_t)v22 == (uint64_t)v1 + (uint64_t)v2 * 40) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

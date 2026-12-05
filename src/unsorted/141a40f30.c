#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a40f30.h"
#include "unsorted/140057970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc2180.h"

void sub_141a40f30(void *a1)
{
    uint64_t v1, v3, v5, v12;
    uint32_t v2, v4, v7, v8, v9, v10, v11;
    void *v6;
    uint8_t local_118[264];

    sub_141a41050(a1, local_118);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(30, local_118,   &v1);
    for (;;) {
        v2 = *(uint32_u *)&g_1499a6ad8;
        if (v2 == 0) goto continue_b13;
        v3 = *(uint64_u *)&g_1499a6ae0;
        v4 = v2 - 1;
        v5 = (uint32_t)v1 & v4;
        v6 = (void *)(v3 + (v5 << 4));
        v7 = *(uint32_u *)v6;
        if (v7 != (uint32_t)v1) {
            v8 = v7;
            while (v8 != 0) {
                v5 = (uint32_t)(((uint64_t)v6 - v3 + 16) >> 4) & v4;
                v6 = (void *)(v3 + (v5 << 4));
                v9 = *(uint32_u *)v6;
                if (v9 == (uint32_t)v1) goto L_b15;
                v8 = v9;
            }
            v10 = *(uint32_u *)&g_1499a6adc;
            if (v10 == v2 * 75 / 100) goto continue_b13;
            *(uint32_u *)v6 = v1;
            *(uint32_u *)&g_1499a6adc = v10 + 1;
            v11 = ((uint64_t)v6 - v3) >> 4;
            for (;;) {
                if (v2 == v11) {
                    v12 = v2;
                    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a1;
                    return;
                }
                v12 = v11;
                if (*(uint32_u *)(v3 + (v12 << 4)) != 0) {
                    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a1;
                    return;
                }
                v11 = v11 + 1;
            }
        }
        for (;;) {
        L_b15:
            if (v2 == (uint32_t)v5) {
                v12 = v2;
                *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a1;
                return;
            }
            v12 = (uint32_t)v5;
            if (*(uint32_u *)(v3 + (v12 << 4)) != 0) {
                *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a1;
                return;
            }
            v5 = (uint32_t)v5 + 1;
        }
    continue_b13:
        sub_141a41090(v2 << 1);
        v1 = (uint32_t)v1;
    }
}

void *sub_141a41050(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (*(uint8_t *)a1 != 0) {
        v1 = 0x9e000000;
        v2 = 0;
        do {
            *(uint8_t *)(a2 + v2) = (uint8_t)(v1 >> 24) ^ *(uint8_t *)(a1 + v2 + 1);
            v2 = v2 + 1;
            v1 = v1 + 0x9e000000;
        } while (v2 < *(uint8_t *)a1);
    }
    return a2;
}

void sub_141a41090(uint32_t a1)
{
    struct s_141a41090_32 *v1, *v24;
    uint32_t v2, v3, v23, v25;
    uint64_t v4, v10, v14, v15, v17, v19, v20, v26;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v12, v13, v16, v18, v21, v22;
    void *v11;
    struct s_141a41090_33 *v27;

    v1 = *(ptr_u *)&g_1499a6ae0;
    v2 = *(uint32_u *)&g_1499a6ad8;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_1499a6ae0 = v4;
    *(uint32_u *)&g_1499a6ad8 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = (void *)(v4 + 112);
    do {
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)(v11 - 112) = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v11 - 96) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v11 - 80) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v11 - 64) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v11 - 48) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v11 - 32) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v11 - 16) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        v10 = v10 + 8;
        v11 = v11 + 128;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v23 = v3 - 1;
    v24 = v1;
    do {
        v25 = v24->f0x0_32;
        if (v25 == 0) goto continue_b24;
        v26 = v23 & v25;
        v27 = (struct s_141a41090_33 *)(v4 + (v26 << 4));
        if (v27->f0x0_32 != 0) {
            for (;;) {
                v26 = (uint32_t)(((v26 << 4) + (v4 + 16) - v4) >> 4) & v23;
                v27 = (struct s_141a41090_33 *)(v4 + (v26 << 4));
                if (v27->f0x0_32 == 0) break;
            }
        }
        v27->f0x0_32 = v25;
        v27->f0x8_64 = v24->f0x8_64;
        v24->f0x0_32 = 0;
    continue_b24:
        v24 = (void *)v24 + 16;
    } while ((uint64_t)v24 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db1830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ba8520.h"
#include "unsorted/145ba8570.h"

void sub_141db1830(struct s_141db1830_0 *a1)
{
    uint64_t v1, v4, v6, v14, v15;
    uint16_t v2, v3, v7, v8;
    void *v5, *v9;
    uint128_t v10, v13, v16, v17, v20;
    v256_t v11, v12, v18, v19, v21;

    sub_145ba8520(*(uint64_u *)&g_14a951628, *(uint16_u *)&g_14a951632);
    *(uint64_u *)&g_14a951628 = 0;
    *(uint32_u *)&g_14a951630 = 0;
    v1 = *(uint64_u *)&g_14a951638;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a951638 = 0;
    *(uint32_u *)&g_14a951640 = 0;
    v2 = a1->f0xe0_16;
    if (v2 != 0) {
        sub_145ba8570(v2);
        v3 = a1->f0xe0_16;
        *(uint16_u *)&g_14a951640 = v2;
        if (v3 != 0) {
            v4 = 0;
            v5 = *(ptr_u *)&g_14a951638;
            do {
                v6 = v4 + 72;
                *(uint64_u *)v5 = a1->f0xd8_64 + v4;
                v4 = v6;
                v5 = v5 + 8;
            } while ((uint64_t)((uint32_t)v3 << 3) * 9 != v4);
        }
    }
    v7 = a1->f0x170_16;
    if (*(uint16_u *)&g_14a951632 >= v7) {
        v8 = v7;
    } else {
        sub_141db1a50(v7, *(uint16_u *)&g_14a951630);
        v8 = a1->f0x170_16;
    }
    *(uint16_u *)&g_14a951630 = v7;
    if (v8 == 0) {
        return;
    }
    v9 = *(ptr_u *)&g_14a951628;
    v10 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v11 = zext256_64((uint64_t)v8 - 1);
    v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
    v13 = u128(0x1, 0x0);
    v14 = a1->f0x168_64;
    v15 = 0;
    v16 = u128(0x3, 0x2);
    do {
        v17 = v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v17 & 1) != 0) {
            *(uint64_u *)(v9 + v15) = v14;
        }
        if (((uint8_t)((v_shuffle32x4(v17, v17, 2, 2, 2, 2) ^ v10) >> 32) & 1) != 0) {
            *(uint64_u *)(v9 + v15 + 32) = v14 + 136;
        }
        v18 = concat256_128(v16, v13);
        v19 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v20 = extract64_256(v19, 128);
        if (((uint8_t)((v_shuffle64x2(v20, v20, 0, 0) ^ v10) >> 64) & 1) != 0) {
            *(uint64_u *)(v9 + v15 + 64) = v14 + 272;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v19, 128), extract128_256(v19, 128), 2, 2, 2, 2) ^ v10) >> 96) & 1) != 0) {
            *(uint64_u *)(v9 + v15 + 96) = v14 + 408;
        }
        v21 = v_add64x4(v18, v256(0x4, 0x4, 0x4, 0x4));
        v15 = v15 + 128;
        v13 = trunc128_256(v21);
        v14 = v14 + 544;
        v16 = extract128_256(v21, 128);
    } while (((uint32_t)v8 + 3) >> 2 << 7 != v15);
    return;
}

void sub_141db1a50(uint32_t a1, uint32_t a2)
{
    void *v1, *v6, *v7, *v8, *v9, *v10;
    uint64_t v2, v3, v4, v5, v11, v13;
    struct s_141db1a50_32 *v12;

    v1 = *(ptr_u *)&g_14a951628;
    v2 = a1;
    if (a1 == 0) {
        v3 = 0;
    } else {
        v3 = sub_144d9c140(8, v2 << 5);
    }
    v4 = a2;
    if (a2 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = v1 + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                v8 = v7 + 8;
                *(uint8_t *)(v6 + 8) = *(uint8_t *)v8;
                v9 = v7 + 16;
                *(uint64_u *)(v6 + 16) = *(uint64_u *)v9;
                v10 = v7 + 24;
                *(uint32_u *)(v6 + 24) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
                *(uint8_t *)v8 = 1;
            }
            v5 = v5 + 32;
            if (v4 << 5 == v5) break;
        }
    }
    if (a2 != a1) {
        v11 = v4 << 5;
        v12 = (struct s_141db1a50_32 *)(v3 + v11);
        v13 = (v2 << 5) - v11;
        do {
            if (v12 != NULL) {
                v12->f0x0_64 = 0;
                v12->f0x10_64 = 0;
                v12->f0x18_32 = 0;
                v12->f0x8_8 = 1;
            }
            v12 = (void *)v12 + 32;
            v13 = v13 - 32;
        } while (v13 != 0);
    }
    sub_145ba8520(v1, *(uint16_u *)&g_14a951632);
    *(uint16_u *)&g_14a951632 = a1;
    *(uint64_u *)&g_14a951628 = v3;
    return;
}

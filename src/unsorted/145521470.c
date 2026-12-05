#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145521470.h"
#include "unsorted/1401083f0.h"

void sub_145521470(struct class_1461fd2a8 *a1, uint32_t a2)
{
    uint32_t v1, v12, v17;
    void *v2, *v13, *v18, *v20, *v21;
    uint128_t v3, v5, v10;
    uint64_t v4, v6, v7, v8, v9, v11, v14, v15, v16, v19;

    if ((a1->f0x10_8 & 4) == 0) {
        return;
    }
    a1->f0xc8_32 = a2;
    v1 = a1->f0xc4_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(a1->f0x98_64 + 16);
        v3 = v1 - 1;
        v4 = 0;
        v5 = u128(0x300000002, 0x100000000);
        v6 = 0;
        v7 = 44;
        v8 = 88;
        v9 = 132;
        do {
            v10 = v_eq32x4(v5, v_umin32x4(v5, v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
            v11 = (mulhi_u64(v4 >> 2, 0x2c0b02c0b02c0b03) >> 4) * 0x3ff0;
            if (((uint8_t)v10 & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)(v2 + (((uint32_t)v4 / 372) << 4)) + (v6 - v11)) = a2;
            }
            if (((uint8_t)(v10 >> 32) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)(v2 + (((uint32_t)v4 / 372) << 4)) + (v7 - v11)) = a2;
            }
            if (((uint8_t)(v10 >> 64) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)(v2 + (((uint32_t)v4 / 372) << 4)) + (v8 - v11)) = a2;
            }
            if (((uint8_t)(v10 >> 96) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)(v2 + (((uint32_t)v4 / 372) << 4)) + (v9 - v11)) = a2;
            }
            v4 = v4 + 4;
            v5 = v_add32x4(v5, u128(0x400000004, 0x400000004));
            v6 = v6 + 176;
            v7 = v7 + 176;
            v8 = v8 + 176;
            v9 = v9 + 176;
        } while (((v1 + 3) & 0xfffffffc) != (uint32_t)v4);
    }
    v12 = a1->f0x90_32;
    if (v12 != 0) {
        v13 = *(ptr_u *)(a1->f0x88_64 + 16);
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(uint64_u *)(v13 + (((uint32_t)v14 / 1365) << 4)) + (v15 - v14 / 1365 * 0x3ffc);
            if (*(uint32_u *)v16 != -1) {
                *(uint32_u *)v16 = a2;
            }
            v14 = v14 + 1;
            v15 = v15 + 12;
        } while (v12 != (uint32_t)v14);
    }
    v17 = a1->f0xd4_32;
    if (v17 != 0) {
        v18 = (void *)a1->f0xa8_64;
        v19 = 0;
        do {
            v20 = v18 + v19;
            *(uint32_u *)(v20 + 16) = a2;
            *(uint32_u *)(v20 + 20) = a2;
            v19 = v19 + 32;
        } while ((uint64_t)v17 << 5 != v19);
    }
    v21 = (void *)a1->f0xa0_64;
    if (v21 != NULL) {
        *(uint128_t *)a1->f0xe0_64 = *(uint128_t *)v21;
    }
    return;
}

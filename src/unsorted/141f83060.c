#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f83060.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/141e07720.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct s_141f83060_0 *sub_141f83060(struct s_141f83060_0 *a1, struct s_141f83060_1 *a2)
{
    uint32_t v1, v3, v5, v9, v18;
    void *v2, *v4, *v6, *v8, *v15, *v16, *v17, *v19, *v21;
    uint64_t v7, v10, v11, v12, v13, v20;
    struct s_141f83060_34 *v14;
    struct s_141f83060_36 *v22;

    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x18_64 = 40;
    v1 = a2->f0x1c_32;
    if (v1 != 0) {
        if (v1 > 40) {
            a1->f0x18_32 = v1;
        }
        memcpy((void *)a1 + 32, (void *)a2 + 32, (uint64_t)v1 << 3);
        a1->f0x1c_32 = v1;
    }
    v2 = (void *)a1 + 352;
    *(uint128_u *)v2 = 0;
    v3 = a2->f0x164_32;
    if (v3 != 0) {
        v4 = (void *)a2->f0x168_64;
        sub_141e07720(v2, v3);
        memcpy(a1->f0x168_64, v4, (uint64_t)v3 << 3);
        a1->f0x164_32 = v3;
    }
    a1->f0x178_16 = a2->f0x178_16;
    a1->f0x170_64 = a2->f0x170_64;
    a1->f0x17c_32 = a2->f0x17c_32;
    *(uint128_u *)&a1->f0x180_32 = 0;
    v5 = a2->f0x184_32;
    if (v5 != 0) {
        v6 = (void *)a2->f0x188_64;
        v7 = (uint64_t)v5 << 5;
        v8 = (void *)sub_144d9c140(16, v7);
        a1->f0x188_64 = (uint64_t)v8;
        if (v8 == NULL) {
            __trap("bp");
        }
        a1->f0x180_32 = v5;
        memcpy(v8, v6, v7);
        a1->f0x184_32 = v5;
    }
    a1->f0x190_32 = a2->f0x190_32;
    a1->f0x198_64 = 30;
    v9 = a2->f0x19c_32;
    if (v9 != 0) {
        if (v9 > 30) {
            a1->f0x198_32 = v9;
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v11 = 0;
        do {
            v12 = (uint64_t)a2 + 416 + v11;
            v13 = (uint64_t)a1 + 660 + v11;
            *(uint32_u *)(v13 - 212) = *(uint32_u *)(v12 + 32);
            *(v256_u *)(v13 - 244) = *(v256_u *)v12;
            *(v256_u *)(v13 - 204) = *(v256_u *)(v12 + 40);
            v14 = *(ptr_u *)(v12 + 80);
            *(uint128_u *)(v13 - 172) = *(uint128_u *)(v12 + 72);
            if (v14 != NULL) {
                v14->f0x8_32 = v14->f0x8_32 + 1;
            }
            v15 = (void *)a1 + 528 + v11;
            *(uint32_u *)(v13 - 156) = *(uint32_u *)(v12 + 88);
            v16 = (void *)(v13 - 140);
            *(ptr_u *)v16 = v15;
            v17 = (void *)(v13 - 148);
            *(uint64_u *)v17 = 8;
            v18 = *(uint32_u *)(v12 + 100);
            if (v18 != 0) {
                v19 = *(ptr_u *)(v12 + 104);
                v20 = (uint64_t)v18 << 4;
                if (v18 > 8) {
                    v21 = (void *)sub_144d9c140(4, v20);
                    if (v21 == NULL) {
                        v21 = v15;
                    }
                    *(ptr_u *)v16 = v21;
                    *(uint32_u *)v17 = v18;
                    v15 = v21;
                }
                memcpy(v15, v19, v20);
                *(uint32_u *)(v13 - 144) = v18;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)(v13 - 4) = 0;
            }
            *(uint32_u *)(v13 - 4) = *(uint32_u *)(v12 + 240);
            *(uint128_u *)v13 = *(uint128_u *)(v12 + 244);
            v11 = v11 + 264;
        } while (v12 + 264 != (uint64_t)a2 + (((uint64_t)v9 << 8) + ((uint64_t)v9 << 3)) + 416);
        a1->f0x19c_32 = v9;
    }
    v22 = (struct s_141f83060_36 *)a2->f0x2098_64;
    *(uint128_u *)((void *)a1 + 8336) = *(uint128_u *)((void *)a2 + 8336);
    if (v22 != NULL) {
        v22->f0x8_32 = v22->f0x8_32 + 1;
    }
    a1->f0x20a8_32 = a2->f0x20a8_32;
    a1->f0x20a0_64 = a2->f0x20a0_64;
    a1->f0x20ac_8 = a2->f0x20ac_8 & 1;
    a1->f0x20ad_8 = a2->f0x20ad_8 & 1;
    a1->f0x20ae_8 = a2->f0x20ae_8;
    return a1;
}

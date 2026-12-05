#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f95730.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/140e142f0.h"

void sub_141f95730(struct s_141f95730_0 *a1, struct s_141f95730_1 *a2, struct class_1466fe130 *a3)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v8, *v9;
    uint128_t v3;
    int32_t v6, v10;
    uint64_t v7, v11;
    uint8_t local_d8[116];
    uint8_t local_60[33];

    v1 = a2->f0xc0_32;
    sub_140e142f0((void *)a2 + 48, local_d8);
    *(uint32_u *)&local_d8[16] = v1;
    *(uint16_u *)&local_d8[20] = 0;
    *(v256_u *)&local_d8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[84] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_60[8] = 0;
    *(uint32_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[24] = 0xffffffffffffffff;
    *(uint8_t *)&local_60[32] = 0;
    *(ptr_u *)local_60 = (void *)&g_1466fe130;
    *(uint128_t *)a1 = *(uint128_t *)local_d8;
    a1->f0xe_64 = *(uint64_u *)&local_d8[14];
    if ((void *)local_d8 != a1) {
        a1->f0x2c_32 = 0;
        a1->f0x70_32 = 0;
        VCALL(&a1->f0x78_64, 6)((void *)a1 + 120, local_60);
    }
    v2 = (void *)a1 + 128;
    a1->f0x89_32 = *(uint32_u *)&local_60[17];
    a1->f0x8d_16 = *(uint16_u *)&local_60[21];
    a1->f0x8f_8 = *(uint8_t *)&local_60[23];
    a1->f0x90_64 = *(uint64_u *)&local_60[24];
    a1->f0x98_8 = *(uint8_t *)&local_60[32];
    *(uint128_t *)v2 = *(uint128_t *)&local_60[8];
    if ((void *)&a1->f0x78_64 != a3) {
        VCALL(&a1->f0x78_64, 6)((void *)a1 + 120, a3);
    }
    v3 = *(uint128_u *)((void *)a3 + 8);
    v4 = (void *)a2 + 96;
    v5 = (void *)a1 + 24;
    *(uint128_u *)&a1->f0x89_32 = *(uint128_u *)((void *)a3 + 17);
    *(uint128_u *)v2 = v3;
    if (v5 != v4) {
        v6 = a2->f0x74_32;
        a1->f0x2c_32 = v6;
        if (v6 != 0) {
            v7 = 0;
            do {
                *(uint32_u *)(v5 + v7) = *(uint32_u *)(v4 + v7);
                v7 = v7 + 4;
            } while ((uint64_t)((int64_t)v6 << 2) != v7);
        }
    }
    v8 = (void *)a2 + 124;
    v9 = (void *)a1 + 48;
    if (v9 != v8) {
        v10 = a2->f0xbc_32;
        a1->f0x70_32 = v10;
        if (v10 != 0) {
            v11 = 0;
            do {
                *(uint32_u *)(v9 + v11) = *(uint32_u *)(v8 + v11);
                v11 = v11 + 4;
            } while ((uint64_t)((int64_t)v10 << 2) != v11);
        }
    }
    a1->f0x14_16 = a2->f0xd8_16;
    return;
}

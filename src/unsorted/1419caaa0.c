#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419caaa0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1402a5e10.h"
#include "unsorted/144d9a260.h"

struct s_1419caaa0_0 *sub_1419caaa0(struct s_1419caaa0_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v11;
    void *v2, *v5, *v8, *v13;
    uint64_t v3, v4, v7, v9, v10, v12, v14, v15;

    a1->f0x0_64 = a2;
    a1->f0x8_32 = 0;
    *(uint128_t *)&a1->f0x10_32 = 0;
    a1->f0x20_16 = 0xffff;
    a1->f0x22_8 = 255;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    a1->f0x68_32 = 0;
    *(uint128_t *)((void *)a1 + 112) = 0;
    *(uint128_u *)((void *)a1 + 216) = 0;
    sub_1419cacb0((void *)a1 + 16, 1);
    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    v3 = ((uint64_t)v1 << 5) + (uint64_t)v2;
    a1->f0x14_32 = v1 + 1;
    if (v2 == NULL) {
        v4 = *(uint64_u *)(v3 + 8);
        *(uint32_u *)(v3 + 4) = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        *(uint32_u *)(v3 + 4) = 0;
    }
    *(uint64_u *)(v3 + 8) = 0;
    *(uint32_u *)v3 = 0;
    v5 = (void *)(v3 + 24);
    *(uint32_u *)v5 = 0xffffffff;
    *(uint16_u *)(v3 + 28) = 0xffff;
    *(uint16_u *)v5 = 0;
    *(uint64_u *)(v3 + 16) = 0x400000020;
    a1->f0x20_8 = 0;
    v6 = a1->f0x14_32;
    if (v6 != a1->f0x10_32) {
        v7 = v6;
    } else {
        sub_1419cacb0((void *)a1 + 16, (v6 > 1 ? v6 >> 1 : 1) + v6);
        v7 = a1->f0x14_32;
    }
    v8 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v7 + 1;
    v9 = ((uint64_t)(uint32_t)v7 << 5) + (uint64_t)v8;
    if (v8 == NULL) {
        v10 = *(uint64_u *)(v9 + 8);
        *(uint32_u *)(v9 + 4) = 0;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    } else {
        *(uint32_u *)(v9 + 4) = 0;
    }
    *(uint64_u *)(v9 + 8) = 0;
    *(uint32_u *)v9 = 0;
    *(uint32_u *)(v9 + 24) = 0xffffffff;
    *(uint16_u *)(v9 + 28) = 0xffff;
    *(uint16_u *)(v9 + 26) = 0;
    *(uint64_u *)(v9 + 16) = 0x400000020;
    a1->f0x21_8 = v6;
    v11 = a1->f0x14_32;
    if (v11 != a1->f0x10_32) {
        v12 = v11;
    } else {
        sub_1419cacb0((void *)a1 + 16, (v11 > 1 ? v11 >> 1 : 1) + v11);
        v12 = a1->f0x14_32;
    }
    v13 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v12 + 1;
    v14 = ((uint64_t)(uint32_t)v12 << 5) + (uint64_t)v13;
    if (v13 == NULL) {
        v15 = *(uint64_u *)(v14 + 8);
        *(uint32_u *)(v14 + 4) = 0;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    } else {
        *(uint32_u *)(v14 + 4) = 0;
    }
    *(uint64_u *)(v14 + 8) = 0;
    *(uint32_u *)v14 = 0;
    *(uint32_u *)(v14 + 24) = 0xffffffff;
    *(uint16_u *)(v14 + 28) = 0;
    *(uint64_u *)(v14 + 16) = 0x400000020;
    a1->f0x22_8 = v11;
    a1->f0x8_32 = 0;
    a1->f0xd0_16 = 0;
    return a1;
}

void sub_1419cacb0(struct s_1419cacb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v13, v14, v15, v16;
    uint32_t v2;
    void *v3, *v6, *v7, *v9, *v10, *v11, *v12;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                *(uint128_u *)v6 = 0;
                v7 = v6 + 16;
                *(uint64_u *)v7 = 0;
                v8 = (uint64_t)v3 + 24 + v5;
                v9 = (void *)(v8 - 24);
                *(uint64_u *)v6 = *(uint64_u *)v9;
                *(uint32_u *)(v8 - 20) = 0;
                v10 = (void *)(v8 - 16);
                *(uint64_u *)(v6 + 8) = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
                v11 = (void *)(v8 - 8);
                *(uint64_u *)v7 = *(uint64_u *)v11;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)v9 = 0;
                v12 = (void *)(v8 + 4);
                *(uint16_u *)(v6 + 28) = *(uint16_u *)v12;
                *(uint32_u *)(v6 + 24) = *(uint32_u *)v8;
                *(uint32_u *)v8 = 0xffffffff;
                *(uint16_u *)v12 = 0xffff;
            }
            v5 = v5 + 32;
        } while (v4 != v5);
        v13 = 0;
        do {
            v14 = (uint64_t)v3 + 8 + v13;
            *(uint32_u *)(v14 - 4) = 0;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            v13 = v13 + 32;
            *(uint128_u *)(v14 - 8) = 0;
        } while (v4 != v13);
    }
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

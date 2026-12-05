#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e20c70.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401c2850.h"
#include "unsorted/140844220.h"
#include "unsorted/14209e230.h"
#include "unsorted/14209e590.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e20c70(struct s_143e20c70_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    uint64_t v3, v5, v6, v7, v9, v10, v12;
    void *v4, *v11;
    struct s_143e20c70_32 *v8;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = (void *)a1 + 8;
    v5 = (a3 + 7) & 0xfffffffffffffff8;
    v6 = (-a4 & (a4 + v3 + 39)) - v3;
    v7 = (v5 + v6 + 1023) & 0xfffffffffffffc00;
    sub_140004b40(v4);
    if (v7 < 0xf801) {
        v8 = (struct s_143e20c70_32 *)sub_143e20e10(a1, v7);
        if (v8 == NULL) {
            v9 = 0;
            sub_144d9dab0(v4);
            return v9;
        }
    } else {
        v10 = (v7 + 0xffff) & 0xffffffffffff0000;
        v8 = (struct s_143e20c70_32 *)sub_14209e230(v10);
        if (v8 == NULL) {
            v9 = 0;
            sub_144d9dab0(v4);
            return v9;
        }
        sub_143e20dd0(v8, v10);
        a1->f0x460_64 = a1->f0x460_64 + v10;
        a1->f0x490_64 = a1->f0x490_64 + 1;
    }
    memset(v8, 0, v7);
    v8->f0x8_64 = v2 == 0 ? v5 : v5 | 2;
    v8->f0x10_64 = (uint64_t)a1;
    v8->f0x18_64 = 0;
    v8->f0x20_64 = v6;
    v11 = (void *)v8 + v6;
    *(uint64_u *)(v11 - 8) = v6;
    *(ptr_u *)v11 = a2;
    v12 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 40;
    v8->f0x0_64 = *(uint64_u *)v12;
    sub_1408481e0(a1->f0x0_64, v8, (void *)v8 + v7);
    sfence();
    *(ptr_u *)v12 = v8;
    a1->f0x440_64 = a1->f0x440_64 + v5;
    a1->f0x470_64 = a1->f0x470_64 + 1;
    a1->f0x4a0_64 = a1->f0x4a0_64 + v5;
    v9 = (uint64_t)v8 + v8->f0x20_64;
    sub_144d9dab0(v4);
    return v9;
}

void sub_143e20dd0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    if (a2 != 0) {
        v1 = ((uint64_t)a1 - *(uint64_u *)&g_1498c41b0) >> 16;
        v2 = (a2 + 0xffff) >> 16;
        do {
            v3 = ((uint64_t)((uint32_t)v1 >> 5) << 2) + (uint64_t)g_1498c41b8;
            *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}

void *sub_143e20e10(struct s_143e20e10_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_143e20e10_32 *v3;

    for (;;) {
        v1 = a2 >> 10;
        do {
            v2 = (void *)sub_14209e590(a1, (void *)a1 + 64 + (v1 << 3), a2);
            if (v2 == NULL) goto continue_143e20e5e;
            return v2;
        continue_143e20e5e:
            v1 = v1 + 1;
        } while (v1 != 64);
        v3 = (struct s_143e20e10_32 *)sub_14209e230(0x10000);
        if (v3 == NULL) {
            return NULL;
        }
        sub_143e20dd0(v3, 0x10000);
        v3->f0x408_64 = 0xfc00;
        v3->f0x400_64 = a1->f0x238_64;
        a1->f0x238_64 = (uint64_t)&v3->f0x400_64;
        v3->f0x8_64 = 63;
        v3->f0x10_64 = (uint64_t)&v3->f0x20_8;
        v3->f0x20_8 = 0;
        v3->f0x18_8 = 0;
        *(v256_u *)((void *)v3 + 33) = v256(0x101010101010101, 0x101010101010101, 0x101010101010101, 0x101010101010101);
        *(v256_u *)((void *)v3 + 64) = v256(0x101010101010101, 0x101010101010101, 0x101010101010101, 0x101010101010101);
        v3->f0x0_64 = a1->f0x38_64;
        a1->f0x38_64 = (uint64_t)v3;
        a1->f0x460_64 = a1->f0x460_64 + 0x10000;
        a1->f0x480_64 = a1->f0x480_64 + 1;
    }
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd4640.h"
#include "unsorted/1407926a0.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/1418f58e0.h"
#include "unsorted/14190d670.h"
#include "unsorted/142374d50.h"
#include "unsorted/145302dc0.h"

struct s_141fd4640_0 *sub_141fd4640(struct s_141fd4640_0 *a1, struct s_141fd4640_1 *a2)
{
    uint32_t v1, v3, v8, v13, v15, v17, v19, v21, v23;
    void *v2, *v4, *v5, *v7, *v9, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24;
    uint64_t v6, v11;

    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
    a1->f0x18_64 = a2->f0x18_64;
    if ((void *)a2 == a1) {
        a1->f0x30_32 = a2->f0x30_32;
        a1->f0x70_64 = a2->f0x70_64;
        a1->f0x78_32 = a2->f0x78_32;
        a1->f0xa0_8 = a2->f0xa0_8;
        a1->f0xd8_64 = a2->f0xd8_64;
        a1->f0xe0_64 = a2->f0xe0_64;
    } else {
        a1->f0x24_32 = 0;
        v1 = a2->f0x24_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x28_64;
            sub_142374d50((void *)a1 + 32, v1);
            memcpy(a1->f0x28_64, v2, (uint64_t)v1 << 2);
            a1->f0x24_32 = v1;
        }
        a1->f0x30_32 = a2->f0x30_32;
        a1->f0x3c_32 = 0;
        v3 = a2->f0x3c_32;
        if (v3 != 0) {
            v4 = (void *)a2->f0x40_64;
            sub_1418d8b20((void *)a1 + 56, v3);
            v5 = (void *)a1->f0x40_64;
            v6 = 0;
            do {
                v7 = v5 + v6;
                if (v7 != NULL) {
                    *(uint32_u *)v7 = *(uint32_u *)(v4 + v6);
                }
                v6 = v6 + 4;
            } while ((uint64_t)v3 << 2 != v6);
            a1->f0x3c_32 = v3;
        }
        a1->f0x4c_32 = 0;
        v8 = a2->f0x4c_32;
        if (v8 != 0) {
            v9 = (void *)a2->f0x50_64;
            sub_1418d8b20((void *)a1 + 72, v8);
            v10 = (void *)a1->f0x50_64;
            v11 = 0;
            do {
                v12 = v10 + v11;
                if (v12 != NULL) {
                    *(uint32_u *)v12 = *(uint32_u *)(v9 + v11);
                }
                v11 = v11 + 4;
            } while ((uint64_t)v8 << 2 != v11);
            a1->f0x4c_32 = v8;
        }
        a1->f0x5c_32 = 0;
        v13 = a2->f0x5c_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x60_64;
            sub_14190d670((void *)a1 + 88, v13);
            memcpy(a1->f0x60_64, v14, (uint64_t)v13 << 3);
            a1->f0x5c_32 = v13;
        }
        sub_145302dc0((void *)a1 + 104, a2->f0x68_64);
        a1->f0x78_32 = a2->f0x78_32;
        a1->f0x70_64 = a2->f0x70_64;
        a1->f0x84_32 = 0;
        v15 = a2->f0x84_32;
        if (v15 != 0) {
            v16 = (void *)a2->f0x88_64;
            sub_1418d8b20((void *)a1 + 128, v15);
            memcpy(a1->f0x88_64, v16, (uint64_t)v15 << 2);
            a1->f0x84_32 = v15;
        }
        a1->f0x94_32 = 0;
        v17 = a2->f0x94_32;
        if (v17 != 0) {
            v18 = (void *)a2->f0x98_64;
            sub_1418d8b20((void *)a1 + 144, v17);
            memcpy(a1->f0x98_64, v18, (uint64_t)v17 << 2);
            a1->f0x94_32 = v17;
        }
        a1->f0xa0_8 = a2->f0xa0_8;
        a1->f0xac_32 = 0;
        v19 = a2->f0xac_32;
        if (v19 != 0) {
            v20 = (void *)a2->f0xb0_64;
            sub_1418d8b20((void *)a1 + 168, v19);
            memcpy(a1->f0xb0_64, v20, (uint64_t)v19 << 2);
            a1->f0xac_32 = v19;
        }
        a1->f0xbc_32 = 0;
        v21 = a2->f0xbc_32;
        if (v21 != 0) {
            v22 = (void *)a2->f0xc0_64;
            sub_1418d8b20((void *)a1 + 184, v21);
            memcpy(a1->f0xc0_64, v22, (uint64_t)v21 << 2);
            a1->f0xbc_32 = v21;
        }
        a1->f0xcc_32 = 0;
        v23 = a2->f0xcc_32;
        if (v23 != 0) {
            v24 = (void *)a2->f0xd0_64;
            sub_1418d8b20((void *)a1 + 200, v23);
            memcpy(a1->f0xd0_64, v24, (uint64_t)v23 << 2);
            a1->f0xcc_32 = v23;
        }
        a1->f0xd8_64 = a2->f0xd8_64;
        a1->f0xe0_64 = a2->f0xe0_64;
        sub_140792c10((void *)a1 + 232, a2->f0xe8_64);
    }
    a1->f0xf4_8 = a2->f0xf4_8;
    a1->f0xf0_32 = a2->f0xf0_32;
    a1->f0xf8_16 = a2->f0xf8_16;
    return a1;
}

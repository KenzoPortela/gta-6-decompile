#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144351f00.h"
#include "unsorted/140054630.h"
#include "unsorted/140054850.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140899410.h"
#include "unsorted/1417362c0.h"
#include "unsorted/144d9a260.h"

struct s_144351f00_0 *sub_144351f00(struct s_144351f00_0 *a1, struct s_144351f00_1 *a2)
{
    uint32_t v1, v9;
    void *v2, *v6, *v10, *v14;
    uint64_t v3, v4, v5, v7, v11, v12, v13, v15;
    uint128_t v8;

    *(uint128_t *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 << 6;
        v4 = sub_144d9c140(8, v3);
        a1->f0x8_64 = v4;
        if (v4 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                *(ptr_u *)v6 = (void *)&g_1465e5a20;
                v7 = (uint64_t)v2 + 32 + v5;
                *(uint128_u *)(((char *)(v6)) + 8) = *(uint128_u *)(v7 - 24);
                *(uint32_u *)(((char *)(v6)) + 24) = *(uint32_u *)(v7 - 8);
                *(ptr_u *)v6 = (void *)&g_1465e5a50;
                v8 = *(uint128_u *)v7;
                *(uint128_u *)(((char *)(v6)) + 44) = *(uint128_u *)(v7 + 12);
                *(uint128_u *)(((char *)(v6)) + 32) = v8;
            }
            v5 = v5 + 64;
        } while (v3 != v5);
        a1->f0x4_32 = v1;
    }
    *(uint128_t *)&a1->f0x10_32 = 0;
    v9 = a2->f0x14_32;
    if (v9 == 0) {
        ((struct class_1465e5ab0 *)((struct class_1465e5ab0 *)((uint64_t)a1 + 32)))->ctor();
        return a1;
    }
    v10 = (void *)a2->f0x18_64;
    v11 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 5);
    v12 = sub_144d9c140(8, v11);
    a1->f0x18_64 = v12;
    if (v12 == 0) {
        __trap("bp");
    }
    a1->f0x10_32 = v9;
    v13 = 0;
    do {
        v14 = (void *)(v12 + v13);
        if (v14 != NULL) {
            *(ptr_u *)v14 = (void *)&g_1465e5a20;
            v15 = (uint64_t)v10 + 40 + v13;
            *(uint128_u *)(((char *)(v14)) + 8) = *(uint128_u *)(v15 - 32);
            *(uint32_u *)(((char *)(v14)) + 24) = *(uint32_u *)(v15 - 16);
            *(uint32_u *)(((char *)(v14)) + 32) = *(uint32_u *)(v15 - 8);
            *(ptr_u *)v14 = (void *)&g_1465e5ae0;
            *(uint64_u *)(((char *)(v14)) + 40) = *(uint64_u *)v15;
        }
        v13 = v13 + 48;
    } while (v11 != v13);
    a1->f0x14_32 = v9;
    ((struct class_1465e5ab0 *)((struct class_1465e5ab0 *)((uint64_t)a1 + 32)))->ctor();
    return a1;
}

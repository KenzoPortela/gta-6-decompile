#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14338ed00.h"
#include "unsorted/1404cfc50.h"

void sub_14338ed00(struct s_14338ed00_0 *a1, struct s_14338ed00_1 *a2)
{
    int32_t v1, v7;
    uint64_t v2, v8, v9;
    void *v3, *v4, *v6, *v10;
    v256_t v5;

    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    *(uint128_u *)((void *)a1 + 28) = *(uint128_u *)((void *)a2 + 28);
    memset((void *)a1 + 48, 0, 1280);
    v1 = a2->f0x530_32;
    a1->f0x530_32 = v1;
    if (v1 != 0) {
        v2 = 48;
        do {
            v3 = (void *)a2 + v2;
            v4 = (void *)a1 + v2;
            *(uint128_t *)v4 = *(uint128_t *)v3;
            *(uint128_t *)(v4 + 16) = *(uint128_t *)(v3 + 16);
            v5 = *(v256_u *)(v3 + 48);
            *(v256_u *)(v4 + 32) = *(v256_u *)(v3 + 32);
            *(v256_u *)(v4 + 48) = v5;
            v2 = v2 + 80;
        } while ((uint64_t)v3 + 80 != (uint64_t)a2 + (int64_t)v1 * 80 + 48);
    }
    v6 = (void *)a1 + 1344;
    memset(v6, 0, 384);
    v7 = a2->f0x6c0_32;
    a1->f0x6c0_32 = v7;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = (uint64_t)a2 + 1344 + v8;
            v10 = v6 + v8;
            *(uint64_u *)(v10 + 16) = *(uint64_u *)(v9 + 16);
            *(uint128_u *)v10 = *(uint128_u *)v9;
            v8 = v8 + 24;
        } while ((uint64_t)(((int64_t)v7 << 3) + ((int64_t)v7 << 4)) != v8);
    }
    a1->f0x6c4_64 = a2->f0x6c4_64;
    a2->f0x0_64 = 0;
    return;
}

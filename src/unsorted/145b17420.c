#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b17420.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/141d4e9e0.h"
#include "unsorted/144d9a260.h"

void sub_145b17420(struct s_145b17420_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1, v8, v16, v21;
    int64_t v2, v4;
    uint64_t v3, v7, v9, v10, v13, v14, v20;
    void *v5, *v15, *v17;
    uint32_t v6;
    struct s_145b175c0_1 *v11;
    struct s_145b175c0_0 *v12;
    struct s_145b175c0_1 *v18;
    struct s_145b175c0_0 *v19;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = a2;
        if (v1 > (int32_t)a2) {
            v3 = (uint64_t)((uint32_t)v1 << 5) | 0x10;
            v4 = v1;
            do {
                v5 = (void *)(a1->f0x0_64 + v3);
                *(uint128_u *)(v5 - 16) = *(uint128_u *)(v5 - 48);
                sub_145b175c0(v5, v5 - 32);
                v4 = v4 - 1;
                v3 = v3 - 32;
            } while (v4 > v2);
            v6 = a1->f0x8_16;
        } else {
            v6 = v1;
        }
        a1->f0x8_16 = v6 + 1;
        v7 = a1->f0x0_64 + (v2 << 5);
        *(uint128_u *)v7 = *(uint128_u *)a3;
        sub_145b175c0(v7 + 16, a3 + 16); return;
    }
    v8 = v1 + 16;
    a1->f0xa_16 = v8;
    v9 = sub_141d4e9e0(v8);
    v10 = a2;
    if (a2 != 0) {
        v11 = (struct s_145b175c0_1 *)(a1->f0x0_64 + 16);
        v12 = (struct s_145b175c0_0 *)(v9 + 16);
        v13 = v10 << 5;
        for (;;) {
            *(uint128_u *)((void *)v12 - 16) = *(uint128_u *)((void *)v11 - 16);
            sub_145b175c0(v12, v11);
            if (v13 == 32) break;
            v11 = (void *)v11 + 32;
            v12 = (void *)v12 + 32;
            v13 = v13 - 32;
        }
    }
    v14 = v10 << 5;
    v15 = (void *)(v9 + v14);
    *(uint128_u *)v15 = *(uint128_u *)a3;
    sub_145b175c0(v15 + 16, a3 + 16);
    v16 = a1->f0x8_16;
    v17 = (void *)a1->f0x0_64;
    if (v10 != v16) {
        v18 = v17 + v14 + 16;
        v19 = v15 + 48;
        v20 = ((uint32_t)v16 << 5) - v14;
        do {
            *(uint128_u *)((void *)v19 - 16) = *(uint128_u *)((void *)v18 - 16);
            sub_145b175c0(v19, v18);
            v18 = (void *)v18 + 32;
            v19 = (void *)v19 + 32;
            v20 = v20 - 32;
        } while (v20 != 0);
        v21 = a1->f0x8_16;
        v17 = (void *)a1->f0x0_64;
    } else {
        v21 = v16;
    }
    sub_145b17610(v17, v21);
    a1->f0x0_64 = v9;
    a1->f0x8_16 = a1->f0x8_16 + 1;
    return;
}

struct s_145b175c0_0 *sub_145b175c0(struct s_145b175c0_0 *a1, struct s_145b175c0_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145b17670(a1, a2);
    return a1;
}

void sub_145b17610(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 26) != 0) {
            v3 = *(uint64_u *)(v2 + 16);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        v1 = v1 + 32;
        if ((uint64_t)a2 << 5 == v1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_145b17670(struct s_145b17670_0 *a1, struct s_145b17670_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v6;
    void *v5;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_144d9c140(4, (uint32_t)v2 << 5);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = 0;
    for (;;) {
        *(v256_u *)(v4 + v6) = *(v256_u *)(v5 + v6);
        v6 = v6 + 32;
        if ((uint32_t)v3 << 5 == v6) {
            return;
        }
    }
}

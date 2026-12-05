#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459cb5c0.h"
#include "unsorted/14013d470.h"
#include "unsorted/140930040.h"
#include "unsorted/141cb3580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145791040.h"
#include "unsorted/1457b7190.h"

void sub_1459cb5c0(struct s_1459cb5c0_0 *a1)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v3, v5, v6;

    v1 = sub_14013d470(*(uint32_u *)&g_1499aa8c8);
    if (a1->f0x0_32 < (uint32_t)v1) {
        sub_1459cb670(a1, (uint32_t)v1);
    }
    v2 = a1->f0x14_32;
    if (v2 < (uint32_t)v1) {
        if (a1->f0x10_32 >= (uint32_t)v1) {
            v3 = v2;
        } else {
            sub_145791040((void *)a1 + 16, (uint32_t)v1);
            v3 = a1->f0x14_32;
        }
        if ((uint32_t)v1 != v3) {
            v4 = (uint64_t)v3 << 3;
            memset(a1->f0x18_64 + v4, 0, (v1 << 3) - v4);
        }
    }
    a1->f0x14_32 = v1;
    v5 = a1->f0x24_32;
    if (v5 >= (uint32_t)v1) {
        a1->f0x24_32 = v1;
        return;
    }
    if (a1->f0x20_32 >= (uint32_t)v1) {
        v6 = v5;
    } else {
        sub_141cb3580((void *)a1 + 32, (uint32_t)v1);
        v6 = a1->f0x24_32;
    }
    if ((uint32_t)v1 != v6) {
        v7 = (uint64_t)v6 << 2;
        memset(a1->f0x28_64 + v7, 0, (v1 << 2) - v7);
    }
    a1->f0x24_32 = v1;
    return;
}

void sub_1459cb670(struct s_1459cb670_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7, v8, v9, v13, v14, v17, v18;
    uint32_t v2;
    void *v3, *v5, *v6, *v15, *v16;
    v256_t v10, v11, v12;
    uint64_t local_68;
    uint64_t local_60;

    v1 = sub_144d9c140(16, (uint64_t)a2 * 224);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 224;
        v5 = (void *)(v1 + 48);
        local_68 = (uint64_t)v5;
        v6 = v3 + 48;
        local_60 = (uint64_t)v6;
        v7 = 0;
        do {
            if (v1 + v7 != 0) {
                v8 = (uint64_t)v3 + 208 + v7;
                v9 = v1 + 208 + v7;
                v10 = *(v256_u *)(v8 - 208);
                *(v256_u *)(v9 - 192) = *(v256_u *)(v8 - 192);
                *(v256_u *)(v9 - 208) = v10;
                *(uint128_u *)(v9 - 160) = 0;
                sub_1457b7190(v5 + v7, v6 + v7);
                v11 = *(v256_u *)(v8 - 144);
                v12 = *(v256_u *)(v8 - 112);
                *(v256_u *)(v9 - 84) = *(v256_u *)(v8 - 84);
                *(v256_u *)(v9 - 112) = v12;
                *(v256_u *)(v9 - 144) = v11;
                *(uint128_t *)(v9 - 48) = *(uint128_t *)(v8 - 48);
                *(uint128_t *)(v9 - 32) = *(uint128_t *)(v8 - 32);
                v13 = *(uint64_u *)(v8 - 10);
                *(uint64_u *)(v9 - 16) = *(uint64_u *)(v8 - 16);
                *(uint64_u *)(v9 - 10) = v13;
                *(uint64_u *)v9 = *(uint64_u *)v8;
            }
            v7 = v7 + 224;
        } while (v4 != v7);
        v14 = 0;
        do {
            v15 = v3 + v14;
            *(uint32_u *)(v15 + 52) = 0;
            v16 = v15 + 56;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(v15 + 48) = 0;
            *(uint64_u *)v16 = 0;
            v14 = v14 + 224;
        } while (v4 != v14);
    }
    v18 = a1->f0x8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

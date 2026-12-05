#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b87c50.h"
#include "unsorted/140008d40.h"
#include "unsorted/140058f30.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1427439e0.h"
#include "unsorted/144d9a260.h"

struct s_145b87c50_0 *sub_145b87c50(struct s_145b87c50_0 *a1, struct s_145b87ce0_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1403c9020_0 *v3;
    uint64_t v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 128;
        v4 = ((uint64_t)v2 << 6) + ((uint64_t)v2 << 7);
        do {
            sub_1403c9020(v3);
            v3 = (void *)v3 + 192;
            v4 = v4 - 192;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_145b87ce0(a1, a2);
    return a1;
}

int32_t sub_145b87ce0(struct s_145b87ce0_0 *a1, struct s_145b87ce0_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4, *v7, *v12;
    uint64_t v5, v6, v8, v15;
    v256_t v9, v10, v11, v13;
    struct s_1403c9020_0 *v14;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_14274b570(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (void *)a1->f0x8_64;
            v5 = ((uint64_t)v2 << 6) + ((uint64_t)v2 << 7);
            v6 = 0;
            do {
                v7 = v4 + v6;
                if (v7 != NULL) {
                    v8 = (uint64_t)v3 + 144 + v6;
                    v9 = *(v256_u *)(v8 - 144);
                    v10 = *(v256_u *)(v8 - 112);
                    v11 = *(v256_u *)(v8 - 80);
                    *(v256_u *)(v7 + 96) = *(v256_u *)(v8 - 48);
                    *(v256_u *)(v7 + 64) = v11;
                    *(v256_u *)(v7 + 32) = v10;
                    *(v256_u *)v7 = v9;
                    v12 = (void *)(v8 - 16);
                    *(uint128_u *)(v7 + 128) = *(uint128_u *)v12;
                    *(uint128_u *)v12 = 0;
                    v13 = *(v256_u *)v8;
                    *(v256_u *)(v7 + 160) = *(v256_u *)(v8 + 16);
                    *(v256_u *)(v7 + 144) = v13;
                }
                v6 = v6 + 192;
            } while (v5 != v6);
            v14 = v3 + 128;
            do {
                sub_1403c9020(v14);
                v14 = (void *)v14 + 192;
                v5 = v5 - 192;
            } while (v5 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

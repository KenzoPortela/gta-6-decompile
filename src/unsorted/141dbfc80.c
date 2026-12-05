#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dbfc80.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/141dbfc10.h"
#include "unsorted/144d9a260.h"

void sub_141dbfc80(struct s_141dbfc80_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v8, *v10, *v11, *v13;
    uint64_t v2, v3, v4, v5, v7, v12, v14;
    v256_t v9;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 7;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = (uint64_t)v1 + 122 + v5;
                *(uint32_u *)(v6 + 32) = *(uint32_u *)(v7 - 90);
                *(v256_u *)v6 = *(v256_u *)(v7 - 122);
                v8 = (void *)(v7 - 82);
                *(uint128_u *)(v6 + 40) = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
                v9 = *(v256_u *)(v7 - 58);
                *(v256_u *)(v6 + 80) = *(v256_u *)(v7 - 42);
                *(v256_u *)(v6 + 64) = v9;
                v10 = (void *)(v7 - 10);
                *(uint64_u *)(v6 + 112) = *(uint64_u *)v10;
                v11 = (void *)(v7 - 2);
                *(uint32_u *)(v6 + 120) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
            }
            v5 = v5 + 128;
            if (v4 << 7 == v5) break;
        }
    }
    if (a3 != a2) {
        v12 = v4 << 7;
        v13 = (void *)(v3 + v12);
        v14 = v2 - v12;
        do {
            if (v13 != NULL) {
                sub_1401bd1f0(v13 + 40, 0, 0);
                *(uint128_u *)(v13 + 108) = 0;
                *(uint128_u *)(v13 + 96) = 0;
            }
            v13 = v13 + 128;
            v14 = v14 - 128;
        } while (v14 != 0);
    }
    sub_141dbfc10(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

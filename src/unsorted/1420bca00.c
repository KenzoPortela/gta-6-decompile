#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bca00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_1420bca00(struct s_1420bca00_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v4, v9;
    int32_t v2;
    void *v5, *v6;
    v256_t v7, v8;

    v1 = sub_144d9c140(16, (int64_t)a2 * 208);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = a1->f0x8_64 + 80;
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                v6 = (void *)(v3 + v4);
                *(uint128_t *)v5 = *(uint128_t *)(v6 - 80);
                *(uint128_t *)(v5 + 16) = *(uint128_t *)(v6 - 64);
                *(uint128_t *)(v5 + 32) = *(uint128_t *)(v6 - 48);
                *(uint128_t *)(v5 + 48) = *(uint128_t *)(v6 - 32);
                *(uint128_t *)(v5 + 64) = *(uint128_t *)(v6 - 16);
                *(v256_u *)(v5 + 112) = *(v256_u *)(v6 + 32);
                v7 = *(v256_u *)v6;
                v8 = *(v256_u *)(v6 + 64);
                *(v256_u *)(v5 + 162) = *(v256_u *)(v6 + 82);
                *(v256_u *)(v5 + 80) = v7;
                *(v256_u *)(v5 + 144) = v8;
            }
            v4 = v4 + 208;
        } while ((uint64_t)((int64_t)v2 * 208) != v4);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

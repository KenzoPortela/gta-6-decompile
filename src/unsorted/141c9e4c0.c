#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c9e4c0.h"
#include "unsorted/144d9a260.h"

void sub_141c9e4c0(struct s_141c9e4c0_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v5, v7, v8, v10;
    struct s_141c9e4c0_32 *v9;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)a2 << 6;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = (uint64_t)v1 + 48 + v5;
                *(uint32_u *)v6 = *(uint32_u *)(v7 - 48);
                *(uint128_t *)(v6 + 16) = *(uint128_t *)(v7 - 32);
                *(uint128_t *)(v6 + 32) = *(uint128_t *)(v7 - 16);
                *(uint8_t *)(v6 + 56) = *(uint8_t *)(v7 + 8);
                *(uint64_u *)(v6 + 48) = *(uint64_u *)v7;
            }
            v5 = v5 + 64;
            if (v4 << 6 == v5) break;
        }
    }
    if (a3 != (uint32_t)a2) {
        v8 = v4 << 6;
        v9 = (struct s_141c9e4c0_32 *)(v3 + v8);
        v10 = v2 - v8;
        do {
            if (v9 != NULL) {
                v9->f0x0_32 = 0x3fffff;
                *(uint64_u *)((void *)v9 + 16) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v9 + 24) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v9 + 32) = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)v9 + 40) = 0xff7fffffff7fffff;
                v9->f0x38_8 = (v9->f0x38_8 & 0xfc) + 1;
                v9->f0x30_64 = 0x2ffffffffffff;
            }
            v9 = (void *)v9 + 64;
            v10 = v10 - 64;
        } while (v10 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff6d60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140810f10.h"
#include "unsorted/141a1f610.h"
#include "unsorted/144d9a260.h"

void sub_141ff6d60(struct s_141ff6d60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v11, v13, v15;
    void *v2, *v7;
    v256_t v9, v10;
    struct s_141ff6d60_32 *v12;
    uint16_t v14;
    struct s_141ff6d60_33 *v16;
    struct s_141ff6d60_34 *v17;
    uint32_t v18, v19;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 5) + (v1 << 6);
    v4 = sub_144d9c140(16, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = (uint64_t)v2 + 88 + v6;
                v9 = *(v256_u *)(v8 - 88);
                v10 = *(v256_u *)(v8 - 56);
                *(v256_u *)(v7 + 52) = *(v256_u *)(v8 - 36);
                *(v256_u *)(v7 + 32) = v10;
                *(v256_u *)v7 = v9;
                *(uint64_u *)(v7 + 88) = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
            }
            v6 = v6 + 96;
            if ((v5 << 5) + (v5 << 6) == v6) break;
        }
    }
    if (a3 != a2) {
        v11 = (v5 << 5) + (v5 << 6);
        v12 = (struct s_141ff6d60_32 *)(v4 + v11);
        v13 = v3 - v11;
        do {
            if (v12 != NULL) {
                v12->f0x0_64 = 0;
                v12->f0x8_32 = 0;
                *(uint128_t *)((void *)v12 + 16) = 0;
                *(uint64_u *)((void *)v12 + 32) = 0;
                *(uint64_u *)((void *)v12 + 40) = 0x3f80000000000000;
                v12->f0x30_64 = 0;
                *(uint128_t *)((void *)v12 + 64) = 0;
                v12->f0x50_32 = 0x7f7fffff;
                v12->f0x58_64 = 0;
            }
            v12 = (void *)v12 + 96;
            v13 = v13 - 96;
        } while (v13 != 0);
    }
    v14 = a1->f0xa_16;
    if (v14 != 0) {
        v15 = 0;
        for (;;) {
            v16 = *(ptr_u *)(v2 + v15 + 88);
            if (v16 != NULL) {
                v17 = (struct s_141ff6d60_34 *)v16->f0x18_64;
                v18 = v16->f0x10_32;
                v16->f0x10_32 = v18 - 1;
                if (v18 == 1) {
                    VCALL(v16, 0)(v16, 1);
                }
                if (v17 != NULL) {
                    v19 = v17->f0x10_32;
                    v17->f0x10_32 = v19 - 1;
                    if (v19 == 1) {
                        VCALL(v17, 0)(v17, 1);
                    }
                }
            }
            v15 = v15 + 96;
            if ((uint64_t)((uint32_t)v14 << 5) * 3 == v15) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

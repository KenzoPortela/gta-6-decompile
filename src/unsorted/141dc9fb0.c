#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc9fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145bc85c0.h"

void sub_141dc9fb0(struct s_141dc9fb0_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v11;
    uint64_t v2, v3, v4, v5, v6, v10, v12;
    struct s_1450caf90_0 *v9;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)a2 << 5;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 5;
        local_48 = -v5;
        v6 = 16;
        v7 = (void *)(v3 + 16);
        for (;;) {
            if ((uint64_t)v7 != 16) {
                v8 = v1 + v6;
                *(uint128_t *)(v7 - 16) = *(uint128_t *)(v8 - 16);
                v9 = *(ptr_u *)v8;
                *(ptr_u *)v7 = v9;
                if (v9 != NULL) {
                    sub_1450caf90(v9, v7);
                }
                *(uint64_u *)(v7 + 8) = *(uint64_u *)(v8 + 8);
            }
            v7 = v7 + 32;
            local_50 = (uint64_t)v7;
            if (v6 - v5 == -16) break;
            v6 = v6 + 32;
        }
    }
    if (a3 != (uint32_t)a2) {
        v10 = v4 << 5;
        v11 = (void *)(v3 + v10);
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                *(uint128_u *)(v11 + 12) = 0;
                *(uint128_t *)v11 = 0;
                *(uint32_u *)(v11 + 28) = 0x3f800000;
            }
            v11 = v11 + 32;
            v12 = v12 - 32;
        } while (v12 != 0);
    }
    sub_145bccd10(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

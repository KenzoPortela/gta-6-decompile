#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe2790.h"
#include "unsorted/140057810.h"
#include "unsorted/144d9a260.h"

void sub_141fe2790(struct s_141fe2790_0 *a1, uint32_t a2, int32_t a3)
{
    void *v1, *v6, *v9;
    uint64_t v2, v3, v4, v5, v7, v8, v10;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (a2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_144d9c140(16, v2 << 5);
    }
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        do {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = (uint64_t)v1 + 16 + v5;
                *(uint128_t *)v6 = *(uint128_t *)(v7 - 16);
                *(uint128_t *)(v6 + 16) = *(uint128_t *)v7;
            }
            v5 = v5 + 32;
        } while (v4 << 5 != v5);
    }
    if ((uint32_t)a3 != a2) {
        v8 = v4 << 5;
        v9 = (void *)(v3 + v8);
        v10 = (v2 << 5) - v8;
        do {
            if (v9 != NULL) {
                *(uint64_u *)v9 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v9 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v9 + 16) = 0xff7fffffff7fffff;
                *(uint64_u *)(v9 + 24) = 0xff7fffffff7fffff;
            }
            v9 = v9 + 32;
            v10 = v10 - 32;
        } while (v10 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xc_32 = a2;
    a1->f0x0_64 = v3;
    return;
}

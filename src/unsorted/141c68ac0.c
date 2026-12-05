#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c68ac0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145942820.h"

void sub_141c68ac0(struct s_141c68ac0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v11;
    void *v2, *v7, *v10;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = (uint64_t)v2 + 8 + v6;
                *(uint32_u *)v7 = *(uint32_u *)(v8 - 8);
                *(uint128_u *)(v7 + 8) = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
            }
            v6 = v6 + 24;
            if ((v5 << 3) + (v5 << 4) == v6) break;
        }
    }
    if (a3 != a2) {
        v9 = (v5 << 3) + (v5 << 4);
        v10 = (void *)(v4 + v9);
        v11 = v3 - v9;
        do {
            if (v10 != NULL) {
                *(uint32_u *)v10 = 0;
                *(uint128_u *)(v10 + 8) = 0;
            }
            v10 = v10 + 24;
            v11 = v11 - 24;
        } while (v11 != 0);
    }
    sub_145942820(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

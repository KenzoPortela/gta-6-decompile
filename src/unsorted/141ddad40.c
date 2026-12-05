#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ddad40.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14257fb80.h"
#include "unsorted/142a76740.h"
#include "unsorted/14583fec0.h"
#include "unsorted/145bded00.h"

void sub_141ddad40(struct s_141ddad40_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v5, *v6, *v7, *v8, *v10;
    uint64_t v2, v3, v4, v9, v11;

    v1 = (void *)a1->f0x0_64;
    v2 = sub_145bded00(a2);
    v3 = a3;
    if (a3 != 0) {
        v4 = 0;
        for (;;) {
            v5 = (void *)(v2 + v4);
            if (v5 != NULL) {
                v6 = v1 + v4;
                *(uint32_u *)(v5 + 8) = *(uint32_u *)(v6 + 8);
                *(uint64_u *)v5 = *(uint64_u *)v6;
                v7 = v5 + 24;
                *(uint64_u *)(v5 + 12) = *(uint64_u *)(v6 + 12);
                *(uint128_u *)v7 = 0;
                sub_14257fb80(v7, v6 + 24);
                v8 = v5 + 40;
                *(uint128_u *)v8 = 0;
                sub_142a76740(v8, v6 + 40);
            }
            v4 = v4 + 56;
            if (v3 * 56 == v4) break;
        }
    }
    if (a3 != a2) {
        v9 = v3 * 56;
        v10 = (void *)(v2 + v9);
        v11 = (uint64_t)a2 * 56 - v9;
        do {
            if (v10 != NULL) {
                *(uint32_u *)v10 = 0;
                *(v256_u *)(v10 + 24) = v256(0, 0, 0, 0);
            }
            v10 = v10 + 56;
            v11 = v11 - 56;
        } while (v11 != 0);
    }
    sub_145841260(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v2;
    return;
}

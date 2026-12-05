#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142579260.h"
#include "unsorted/14005c4d0.h"

void sub_142579260(struct s_142579260_0 *a1, int32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5;
    int32_t v2;
    void *v3, *v7, *v8, *v9;
    int64_t v4, v6;

    v1 = a5;
    v2 = a1->f0xe4_32;
    if (((v2 > 63) | (v2 <= a2)) == 0) {
        v3 = (void *)a1 + 2168;
        v4 = a2;
        v5 = ((int64_t)v2 << 3) + 8;
        v6 = (int64_t)v2 + 2;
        do {
            v7 = v3 + (v5 << 1);
            v6 = v6 - 1;
            *(uint128_t *)(v7 - 1560) = *(uint128_t *)(v7 - 1576);
            v8 = v3 + v5;
            *(uint64_u *)v8 = *(uint64_u *)(v8 - 8);
            *(uint64_u *)(v8 - 520) = *(uint64_u *)(v8 - 528);
            v5 = v5 - 8;
        } while (v6 > v4);
        *(uint128_t *)((void *)a1 + 608 + (v4 << 4)) = *(uint128_t *)a3;
        v9 = (void *)a1 + (v4 << 3);
        *(uint64_u *)(v9 + 2168) = a4;
        *(uint64_u *)(v9 + 1648) = v1;
        a1->f0xe4_32 = a1->f0xe4_32 + 1;
    }
    return;
}

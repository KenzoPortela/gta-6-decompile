#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb5a70.h"
#include "unsorted/14005c4d0.h"

void sub_145eb5a70(struct s_145eb5a70_0 *a1, int32_t a2)
{
    int32_t v1;
    int64_t v2, v3, v5;
    uint64_t v4, v6, v7, v8;

    v1 = a1->f0xe4_32;
    if (v1 <= a2) {
        return;
    }
    v2 = (int64_t)v1 - 1;
    if ((int32_t)v2 > a2) {
        v3 = (uint32_t)a2;
        v4 = 0;
        v5 = v3;
        do {
            v6 = (v3 << 4) + (uint64_t)a1 + 624 + (v4 << 1);
            v5 = v5 + 1;
            *(uint128_t *)(v6 - 16) = *(uint128_t *)v6;
            v7 = (uint64_t)a1 + (v3 << 3) + 2176 + v4;
            *(uint64_u *)(v7 - 8) = *(uint64_u *)v7;
            *(uint64_u *)(v7 - 528) = *(uint64_u *)(v7 - 520);
            v8 = (v3 << 5) + (uint64_t)a1 + 0x6610 + (v4 << 2);
            *(uint128_t *)(v8 - 48) = *(uint128_t *)(v8 - 16);
            *(uint64_u *)(v8 - 32) = *(uint64_u *)v8;
            v4 = v4 + 8;
        } while (v5 < v2);
    }
    a1->f0xe4_32 = v2;
    return;
}

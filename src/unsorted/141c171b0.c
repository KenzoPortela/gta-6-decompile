#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c171b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"

struct s_141c171b0_0 *sub_141c171b0(struct s_141c171b0_0 *a1, struct s_141c171b0_1 *a2)
{
    uint32_t v1, v5;
    void *v2, *v3, *v7;
    uint64_t v4, v6, v8;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 16;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 << 5;
        for (;;) {
            VCALL(v3, 0)(v3, 0);
            if (v4 == 32) break;
            v3 = v3 + 32;
            v4 = v4 - 32;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        return a1;
    }
    if (a1->f0x0_32 < v5) {
        a1->f0x0_32 = v5;
    }
    v6 = 0;
    do {
        v7 = v2 + v6;
        *(ptr_u *)v7 = (void *)&g_1465e8520;
        v8 = (uint64_t)a2 + 24 + v6;
        *(uint128_u *)(v7 + 8) = *(uint128_u *)v8;
        *(uint64_u *)(v7 + 24) = *(uint64_u *)(v8 + 16);
        v6 = v6 + 32;
    } while ((uint64_t)v5 << 5 != v6);
    a1->f0x4_32 = v5;
    return a1;
}

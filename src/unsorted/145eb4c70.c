#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb4c70.h"
#include "unsorted/142563d30.h"

void sub_145eb4c70(struct s_145eb4c70_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2;
    void *v3, *v4, *v7;
    uint64_t v5, v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = (void *)a1->f0x8_64;
    v4 = v3;
    v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    for (; v2 != *(uint128_u *)v4; v4 = (uint64_t)v4 + 24, v5 = v5 - 24) {
        if (v5 == 24) {
            return;
        }
    }
    v6 = v1 - 1;
    v7 = v3 + v6 * 24;
    if (v7 != v4) {
        *(uint64_u *)(v4 + 16) = *(uint64_u *)(v7 + 16);
        *(uint128_u *)v4 = *(uint128_u *)v7;
        v6 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v6;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ab1510.h"
#include "unsorted/140001000.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"

void *sub_142ab1510(struct s_142ab1510_0 *a1, void *a2)
{
    void *v1, *v2;
    v256_t v3;
    uint32_t v4;

    v1 = (void *)a1 + (uint64_t)(a1->f0x4_32 - 1) * 112;
    v2 = v1 + 16;
    if (v2 != a2) {
        *(uint32_u *)a2 = *(uint32_u *)v2;
        *(uint128_t *)(a2 + 16) = *(uint128_t *)(v1 + 32);
        sub_14047eb00(a2 + 32, v1 + 48);
        v3 = *(v256_u *)(v1 + 93);
        *(v256_u *)(a2 + 48) = *(v256_u *)(v1 + 64);
        *(v256_u *)(a2 + 77) = v3;
    }
    v4 = a1->f0x4_32 - 1;
    a1->f0x4_32 = v4;
    sub_1403c9020((void *)a1 + 16 + (uint64_t)v4 * 112 + 32);
    return a2;
}

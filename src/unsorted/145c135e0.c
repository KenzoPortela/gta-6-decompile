#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c135e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/141e014a0.h"
#include "unsorted/141e020d0.h"

uint128_t sub_145c135e0(struct s_145c135e0_0 *a1, struct s_141e020d0_1 *a2, void *a3, void *a4)
{
    uint128_t v1;

    if (a1->f0x40_8 == 0) {
        sub_141e020d0(a1, a2);
        a1->f0x40_8 = 1;
    }
    *(v256_u *)a3 = *(v256_u *)a1;
    v1 = *(uint128_t *)((void *)a1 + 48);
    *(uint128_t *)a4 = v1;
    return v1;
}

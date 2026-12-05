#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fbfc0.h"

uint128_t sub_1440fbfc0(struct s_1440fbfc0_0 *a1, uint64_t a2, void *a3)
{
    uint128_t v1;

    a1->f0xc60_64 = a2;
    v1 = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 3200) = v1;
    return v1;
}

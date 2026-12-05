#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454061c0.h"
#include "unsorted/1400545f0.h"

uint128_t sub_1454061c0(struct s_1454061c0_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = v1;
    a1->f0x40_32 = 2;
    return v1;
}

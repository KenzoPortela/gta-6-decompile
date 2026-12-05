#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c5e060.h"
#include "unsorted/14000c2b0.h"

uint128_t sub_143c5e060(struct s_143c5e060_0 *a1, void *a2)
{
    uint128_t v1;

    a1->f0x24_32 = 0x40400000;
    v1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = v1;
    a1->f0x20_32 = 0x40000000;
    return v1;
}

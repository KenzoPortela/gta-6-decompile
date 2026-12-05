#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438cf4a0.h"
#include "unsorted/140457040.h"

uint128_t sub_1438cf4a0(struct s_1438cf4a0_0 *a1, void *a2)
{
    uint128_t v1;

    a1->f0x300_8 = 1;
    v1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 752) = v1;
    return v1;
}

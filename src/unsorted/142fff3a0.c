#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fff3a0.h"
#include "unsorted/1403c84d0.h"

uint128_t sub_142fff3a0(struct s_142fff3a0_0 *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 0x2a40) = *(v256_u *)(a2 + 16);
    *(v256_u *)((void *)a1 + 0x2a30) = v1;
    a1->f0x2943_8 = a1->f0x2943_8 | 1;
    return trunc128_256(v1);
}

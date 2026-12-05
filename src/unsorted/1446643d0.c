#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446643d0.h"
#include "unsorted/1446537c0.h"

uint128_t sub_1446643d0(struct s_1446643d0_0 *a1, void *a2)
{
    v256_t v1, v2;

    a1->f0x370_8 = 1;
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(a2 + 32);
    *(v256_u *)((void *)a1 + 896) = v1;
    *(v256_u *)((void *)a1 + 928) = v2;
    return trunc128_256(v1);
}

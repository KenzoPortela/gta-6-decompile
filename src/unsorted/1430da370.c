#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430da370.h"

uint128_t sub_1430da370(struct s_1430da370_0 *a1, float a2, void *a3, void *a4)
{
    uint128_t v1;

    a1->f0xe0_8 = 1;
    a1->f0xe4_32 = as_u32(a2);
    *(uint128_t *)((void *)a1 + 240) = *(uint128_t *)a3;
    v1 = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 256) = v1;
    return v1;
}

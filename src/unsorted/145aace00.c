#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aace00.h"
#include "unsorted/141330030.h"
#include "unsorted/141d1f530.h"

uint128_t sub_145aace00(struct s_145aace00_0 *a1)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_14616ca40;
    v2 = *(v256_t *)&g_14616ca60;
    v3 = *(v256_t *)&g_14616ca80;
    *(v256_u *)((void *)a1 + 0x281f0) = v1;
    *(v256_u *)((void *)a1 + 0x28210) = v2;
    *(v256_u *)((void *)a1 + 0x28230) = v3;
    *(v256_u *)((void *)a1 + 0x28250) = v1;
    *(v256_u *)((void *)a1 + 0x28270) = v2;
    *(v256_u *)((void *)a1 + 0x28290) = v3;
    a1->f0x282b0_32 = 0;
    return trunc128_256(v1);
}

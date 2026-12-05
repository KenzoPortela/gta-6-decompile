#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443be9d0.h"

struct s_1443be9f0_0 *sub_1443be9d0(struct s_1443be9f0_0 *a1)
{
    sub_1443be9f0(a1);
    return a1;
}

double sub_1443be9f0(struct s_1443be9f0_0 *a1)
{
    uint128_t v1;
    uint64_t v2;

    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0xbf80000000000000;
    a1->f0x28_32 = 1;
    v1 = *(uint128_u *)&g_14a951ae0;
    *(uint128_u *)((void *)a1 + 16) = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v1, *(uint128_u *)&g_14a951adc, 0, 2), v1, 2, 0, 5, 7), (uint128_t)*(uint32_u *)&g_14a9502d0, 0, 1, 2, 4);
    v2 = *(uint64_u *)&g_14a9502d4;
    a1->f0x20_64 = v2;
    return as_f64(v2);
}

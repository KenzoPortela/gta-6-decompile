#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447d3060.h"

uint128_t sub_1447d3060(struct s_1447d3060_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    v256_t v6;

    v1 = *(uint128_t *)((void *)a1 + 112);
    v2 = *(uint128_t *)((void *)a1 + 176);
    v3 = v_fsub32x4(v1, v2);
    v4 = v_shuffle32x4(v1, v2, 0, 2, 4, 6);
    v5 = v_fsub32x4(v_shuffle32x4(v4, v4, 0, 2, 5, 7), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)((void *)a1 + 160), *(uint128_u *)((void *)a1 + 224), 0, 4, 1, 5), (uint128_t)a1->f0x88_32, 0, 1, 4, 3), (uint128_t)a1->f0xc8_32, 0, 1, 2, 4));
    v6 = and256(v_shuffle32x8(zext256_128(v5), concat256_128(v_shuffle32x4(v3, v3, 1, 1, 3, 3), v5), 0, 1, 2, 3, 12, 5, 6, 7), v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff));
    *(v256_t *)a2 = v6;
    return trunc128_256(v6);
}

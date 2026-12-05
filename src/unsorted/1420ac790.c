#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ac790.h"
#include "unsorted/14044f620.h"
#include "unsorted/14044f670.h"
#include "unsorted/1404e32c0.h"

void sub_1420ac790(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;

    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_14677955b,   &v1);
    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_1467783f3,   &v2);
    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_1467789e4,   &v3);
    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_146778eee,   &v4);
    *(uint128_t *)a2 = v_fconvert64to32x4(concat256_128(v_shuffle64x2(v2, v1, 0, 2), v_shuffle64x2(v4, v3, 0, 2)));
    return;
}

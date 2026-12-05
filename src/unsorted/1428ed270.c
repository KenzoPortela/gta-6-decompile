#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428ed270.h"

uint128_t sub_1428ed270(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1;

    v1 = v_shuffle32x4(*(uint128_t *)a2, a3, 0, 1, 2, 4);
    *(uint128_t *)a1 = v1;
    return v1;
}

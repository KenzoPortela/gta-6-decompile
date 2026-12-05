#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423dc510.h"

uint128_t sub_1423dc510(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v1, v_fsub32x4(v1, *(uint128_u *)a2), 0, 1, 6, 3);
    *(uint128_t *)a3 = v2;
    return v2;
}

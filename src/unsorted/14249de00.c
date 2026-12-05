#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14249de00.h"

uint128_t sub_14249de00(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a4;
    v2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v1, *(uint128_u *)a1), *(uint128_u *)a2);
    v3 = v_fcmp_une32x4(v1, v2);
    *(uint128_t *)a3 = v3;
    *(uint128_t *)a4 = v2;
    return v3;
}

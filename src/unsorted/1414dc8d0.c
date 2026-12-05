#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414dc8d0.h"
#include "unsorted/1415ce410.h"

uint128_t sub_1414dc8d0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a4;
    local_38 = v1;
    sub_1415d3130(&local_28, &local_38, &local_48);
    v2 = v_fmul32x4(local_28, *(uint128_u *)a2);
    *(uint128_t *)a1 = v2;
    return v2;
}

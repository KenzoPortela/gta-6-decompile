#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415cb1d0.h"
#include "unsorted/14518bae0.h"

uint128_t sub_1415cb1d0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)a3;
    local_48 = v1;
    sub_14518c0a0(&local_38, &local_48, &local_58);
    v2 = v_fsub32x4(v1, local_38);
    *(uint128_t *)a1 = v2;
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421352c0.h"
#include "unsorted/1452222c0.h"

void sub_1421352c0(void *a1, void *a2)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_u *)a1;
    local_28 = *(uint128_u *)(a1 + 24);
    local_18 = v2;
    local_38 = v1;
    sub_145222ae0(&local_18, &local_28, &local_38);
    return;
}

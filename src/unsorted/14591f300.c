#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591f300.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1407558c0.h"
#include "unsorted/145310bd0.h"

void sub_14591f300(struct s_145310bd0_0 *a1, void *a2, void *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a3;
    sub_140757bb0(a1, &local_28, &local_38);
    *(uint128_t *)a2 = local_28 ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

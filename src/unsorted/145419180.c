#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145419180.h"
#include "unsorted/140030d60.h"
#include "unsorted/1454191b0.h"

uint64_t sub_145419180(struct s_1454191b0_0 *a1, void *a2, void *a3)
{
    uint128_t local_10;

    local_10 = v_shuffle64x2(*(uint128_t *)a2, *(uint128_u *)a3, 0, 2);
    return sub_1454191b0(a1, &local_10);
}

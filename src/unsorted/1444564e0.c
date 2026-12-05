#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444564e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1447d0df0.h"

struct s_1447d1930_0 *sub_1444564e0(void *a1, void *a2, struct s_1447d1930_0 *a3)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = *(uint32_u *)a1;
    local_28 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_18 = v1;
    sub_1447d1930(a3, &local_18, &local_28);
    return a3;
}

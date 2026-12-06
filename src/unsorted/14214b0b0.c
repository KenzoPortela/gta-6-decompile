#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214b0b0.h"
#include "unsorted/1413c3b50.h"

struct s_1413c3ba0_0 *sub_14214b0b0(void *a1, struct s_14214b0b0_1 *a2)
{
    struct s_1413c3ba0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1413c3ba0_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_1413c3ba0(v1, &local_18);
    return v1;
}

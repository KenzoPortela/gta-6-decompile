#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443669e0.h"
#include "unsorted/140b98130.h"

uint64_t sub_1443669e0(struct s_140b98130_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_140b98130(a1);
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)a2;
    return v1;
}

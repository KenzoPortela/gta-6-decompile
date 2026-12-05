#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144366a80.h"
#include "unsorted/140b98130.h"

void sub_144366a80(struct s_140b98130_0 *a1, void *a2, void *a3)
{
    sub_140b98130(a1);
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)a3;
    return;
}

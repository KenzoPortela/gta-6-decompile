#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145805d20.h"
#include "unsorted/140d03110.h"
#include "unsorted/14104c7b0.h"
#include "unsorted/141a04b50.h"
#include "unsorted/141a04f50.h"

void sub_145805d20(struct s_145805d20_0 *a1)
{
    uint128_t local_28;

    sub_141a053a0(a1);
    if ((a1->f0x79c1_8 & 1) != 0) {
        sub_141a04b50(a1, 0);
    }
    sub_14104de60(a1, &local_28, 0);
    *(uint128_t *)((void *)a1 + 0x79a0) = local_28;
    sub_14104de60(a1, &local_28, 1);
    *(uint128_t *)((void *)a1 + 0x79b0) = local_28;
    sub_141a04f50(a1);
    a1->f0x79c1_8 = a1->f0x79c1_8 | 2;
    return;
}

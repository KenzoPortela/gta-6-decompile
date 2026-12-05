#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447868f0.h"
#include "unsorted/140006000.h"
#include "unsorted/14002d460.h"
#include "unsorted/141190330.h"
#include "unsorted/1412d2080.h"

void sub_1447868f0(struct s_1447868f0_0 *a1, struct s_1447868f0_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_1447868f0_32 *v1;
    uint128_t local_28;

    local_28 = 0;
    v1 = (struct s_1447868f0_32 *)a2->f0x98_64;
    sub_1412d2080(a2->f0x90_64, v1->f0x0_64, v1->f0x30_32, (uint32_t)(a4 >> 32), (uint32_t)a4, &local_28);
    sub_141190330(a1->f0x10_64, a3, &local_28);
    return;
}

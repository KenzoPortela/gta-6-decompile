#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14528c8f0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1450787d0.h"

void sub_14528c8f0(struct s_145079060_0 *a1, uint64_t a2, void *a3)
{
    uint128_t local_18;

    if (a2 != 0) {
        sub_145079060(a1, a2); return;
    }
    local_18 = *(uint128_t *)a3;
    sub_14528c920(a1, &local_18);
    return;
}

struct s_14528c920_0 *sub_14528c920(struct s_14528c920_0 *a1, void *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 1;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return a1;
}

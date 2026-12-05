#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143989930.h"
#include "unsorted/141a68d00.h"

void sub_143989930(struct s_143989930_0 *a1, struct s_143989930_1 *a2)
{
    uint8_t local_18[24];

    if ((a1->f0x80_32 & a2->f0x10_32) != 0) {
        *(uint64_u *)&local_18[16] = a2->f0x10_64;
        *(uint128_t *)local_18 = *(uint128_u *)a2;
        ((fn_t)a1->f0x68_64)(((uint64_t)a1 + 39) & 0xfffffffffffffff0, local_18, a1);
    }
    return;
}

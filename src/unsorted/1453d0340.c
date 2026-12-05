#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453d0340.h"
#include "unsorted/1407b5af0.h"

uint128_t sub_1453d0340(struct s_1453d0340_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f800000;
    a1->f0x28_32 = 1;
    a1->f0x24_8 = 0;
    return u128(0x3f800000, 0x0);
}

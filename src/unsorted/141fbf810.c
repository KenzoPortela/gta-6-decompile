#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbf810.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1401bd1f0.h"

struct s_141fbf810_0 *sub_141fbf810(struct s_141fbf810_0 *a1)
{
    *(uint128_t *)a1 = 0;
    sub_1401bd1f0((void *)a1 + 16, &g_14678d1bb, 0);
    *(uint64_u *)((void *)a1 + 32) = 0x3adb33573adb3357;
    *(uint64_u *)((void *)a1 + 40) = 0x1ffffb5ee7624;
    a1->f0x30_32 = 0x1ffff;
    *(v256_u *)((void *)a1 + 52) = v256(0, 0, 0, 0);
    a1->f0x54_64 = 0xffffffff;
    a1->f0x5c_8 = 1;
    return a1;
}

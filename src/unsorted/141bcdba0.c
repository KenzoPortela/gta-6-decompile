#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bcdba0.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/144f86dc0.h"
#include "unsorted/1450c1870.h"

struct s_141bcdba0_0 *sub_141bcdba0(struct s_141bcdba0_0 *a1)
{
    sub_1450c1870((void *)a1 + 16);
    sub_1450c1870((void *)a1 + 32);
    sub_1450c1870((void *)a1 + 48);
    *(uint64_u *)((void *)a1 + 64) = 0xc2c8000000000000;
    *(uint64_u *)((void *)a1 + 72) = 0;
    a1->f0x50_64 = 0x64469c4000;
    a1->f0x58_32 = 0xffffffff;
    sub_144f86dc0((void *)a1 + 96);
    *(uint128_t *)a1 = 0;
    return a1;
}

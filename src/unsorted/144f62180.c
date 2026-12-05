#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f62180.h"
#include "unsorted/14014ede0.h"

uint128_t sub_144f62180(struct s_144f62180_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000000000000;
    a1->f0x10_64 = 0x3f8000003f800000;
    a1->f0x18_32 = 0;
    return u128(0x3f80000000000000, 0x0);
}

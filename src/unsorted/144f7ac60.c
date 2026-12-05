#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f7ac60.h"

uint128_t sub_144f7ac60(void *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(a1 + 8) = 0x3f800000;
    return u128(0x3f800000, 0x0);
}

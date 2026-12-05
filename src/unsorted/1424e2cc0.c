#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e2cc0.h"

uint128_t sub_1424e2cc0(void *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = 0x40cccccd;
    *(uint32_u *)a3 = 0x40745a1d;
    *(uint64_u *)a1 = 0x3e7d70a400000000;
    *(uint64_u *)(a1 + 8) = 0x3d4ccccd;
    return u128(0x3d4ccccd, 0x3e7d70a400000000);
}

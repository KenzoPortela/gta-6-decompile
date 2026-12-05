#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591b260.h"

uint128_t sub_14591b260(void *a1)
{
    *(uint64_u *)a1 = 0xffffffff00000000;
    *(uint64_u *)(a1 + 8) = 0xffffffff00000000;
    return u128(0xffffffff00000000, 0xffffffff00000000);
}

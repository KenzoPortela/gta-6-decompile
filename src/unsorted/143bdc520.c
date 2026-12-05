#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bdc520.h"

uint128_t sub_143bdc520(void *a1)
{
    *(uint64_u *)a1 = 0x7f8000007f800000;
    *(uint64_u *)(a1 + 8) = 0x7f8000007f800000;
    *(uint64_u *)(a1 + 16) = 0x7f8000007f800000;
    *(uint64_u *)(a1 + 24) = 0x7f8000007f800000;
    return u128(0x7f8000007f800000, 0x7f8000007f800000);
}

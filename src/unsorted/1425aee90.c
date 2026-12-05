#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425aee90.h"

uint128_t sub_1425aee90(void *a1)
{
    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
    return u128(0x3f8000003f800000, 0x3f8000003f800000);
}

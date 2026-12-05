#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ecb960.h"
#include "unsorted/1458ab570.h"

void *sub_145ecb960(void *a1)
{
    *(uint128_u *)a1 = 0;
    sub_1458ab570(a1 + 16);
    *(v256_u *)(a1 + 88) = v256(0, 0, 0, 0);
    return a1;
}

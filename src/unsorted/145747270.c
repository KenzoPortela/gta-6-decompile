#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145747270.h"
#include "unsorted/140350610.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1453e9f50.h"

void sub_145747270(void *a1)
{
    sub_1453e9f50();
    *(uint128_t *)a1 = *(uint128_t *)&g_1498c13b0;
    *(uint64_u *)(a1 + 16) = 0x3f800000;
    *(uint64_u *)(a1 + 24) = 0;
    *(uint64_u *)(a1 + 32) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 40) = 0;
    *(uint64_u *)(a1 + 48) = 0;
    *(uint64_u *)(a1 + 56) = 0x3f800000;
    *(uint128_t *)(a1 + 64) = 0;
    sub_1450bc1b0(a1 + 80, 0); return;
}

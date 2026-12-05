#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141722b40.h"

void sub_141722b40(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141722b50(a2); return;
}

void *sub_141722b50(void *a1)
{
    *(uint128_u *)(a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(a1 + 32) = 0;
    *(uint128_u *)(a1 + 41) = 0;
    return a1;
}

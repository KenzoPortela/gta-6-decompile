#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14230ba70.h"

void *sub_14230ba70(void *a1)
{
    uint128_t xmm0;

    *(uint64_u *)a1 = 0;
    *(uint128_u *)(a1 + 8) = v_eq32x4(xmm0, xmm0);
    return a1;
}

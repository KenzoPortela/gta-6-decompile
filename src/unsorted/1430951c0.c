#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430951c0.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/141b93fe0.h"

void sub_1430951c0(void *a1, struct class_14655f2f0 *a2)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 24) = 0;
    *(uint64_u *)(a1 + 32) = 0;
    *(uint64_u *)(a1 + 40) = 0x3f800000;
    *(uint128_t *)(a1 + 48) = 0;
    sub_141b93fe0(a2, a1); return;
}

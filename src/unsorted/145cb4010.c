#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb4010.h"
#include "unsorted/1401bd1f0.h"

void sub_145cb4010(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        sub_1401bd1f0(a2 + 40, 0, 0);
        *(uint128_u *)(a2 + 108) = 0;
        *(uint128_u *)(a2 + 96) = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f8e6d0.h"
#include "unsorted/145072400.h"

void sub_142f8e6d0(void *a1, void *a2)
{
    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        sub_145072400(a1 + 16, a2 + 16);
        *(uint128_t *)(a1 + 80) = *(uint128_t *)(a2 + 80);
        *(uint128_u *)(a1 + 92) = *(uint128_u *)(a2 + 92);
    }
    return;
}

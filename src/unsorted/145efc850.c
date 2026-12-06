#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efc850.h"

void sub_145efc850(void *a1, void *a2)
{
    if (a1 != NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(a1 + 16);
        return;
    }
    *(uint128_t *)a2 = 0;
    return;
}

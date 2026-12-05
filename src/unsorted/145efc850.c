#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efc850.h"

uint128_t sub_145efc850(void *a1, void *a2)
{
    uint128_t v1;

    if (a1 != NULL) {
        v1 = *(uint128_t *)(a1 + 16);
        *(uint128_t *)a2 = v1;
        return v1;
    }
    *(uint128_t *)a2 = 0;
    return 0;
}

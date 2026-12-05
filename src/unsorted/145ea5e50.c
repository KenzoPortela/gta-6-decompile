#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea5e50.h"

uint128_t sub_145ea5e50(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0;
        *(uint128_u *)(a2 + 8) = 0;
        a1 = 0;
    }
    return a1;
}

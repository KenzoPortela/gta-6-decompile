#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142baf690.h"

uint128_t sub_142baf690(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0;
        *(v256_u *)(a2 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 64) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

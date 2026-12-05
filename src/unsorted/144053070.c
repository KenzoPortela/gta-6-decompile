#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144053070.h"

uint128_t sub_144053070(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)(a2 + 52) = 0;
        a1 = 0;
    }
    return a1;
}

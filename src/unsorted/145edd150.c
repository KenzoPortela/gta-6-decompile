#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edd150.h"

uint128_t sub_145edd150(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)(a2 + 28) = 0;
        *(uint128_u *)(a2 + 16) = 0;
        a1 = 0;
    }
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fb910.h"

uint128_t sub_1440fb910(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(a1 + 2848);
    *(v256_u *)(a2 + 32) = *(v256_u *)(a1 + 2880);
    *(v256_u *)a2 = v1;
    return trunc128_256(v1);
}

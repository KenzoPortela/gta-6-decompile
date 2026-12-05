#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d5d50.h"

uint128_t sub_1440d5d50(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(a1 + 272);
    *(v256_u *)(a2 + 16) = *(v256_u *)(a1 + 288);
    *(v256_u *)a2 = v1;
    return trunc128_256(v1);
}

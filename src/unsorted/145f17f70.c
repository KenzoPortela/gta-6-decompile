#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f17f70.h"

uint128_t sub_145f17f70(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 0x20da0) = v1;
    return trunc128_256(v1);
}

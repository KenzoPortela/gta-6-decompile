#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bf320.h"

uint128_t sub_1455bf320(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 740) = v1;
    return trunc128_256(v1);
}

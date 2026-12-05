#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccbdb0.h"
#include "unsorted/1451e87f0.h"

void *sub_145ccbdb0(void *a1)
{
    *(v256_u *)(a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1451e87f0(a1 + 112);
    *(uint128_u *)(a1 + 128) = 0;
    return a1;
}

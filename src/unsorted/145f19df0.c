#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f19df0.h"
#include "unsorted/140151c40.h"

uint128_t sub_145f19df0(struct class_146568df0 *a1, void *a2)
{
    v256_t v1, v2;

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(a2 + 32);
    *(v256_u *)((void *)a1 + 144) = *(v256_u *)(a2 + 44);
    *(v256_u *)((void *)a1 + 132) = v2;
    *(v256_u *)((void *)a1 + 100) = v1;
    return trunc128_256(v1);
}

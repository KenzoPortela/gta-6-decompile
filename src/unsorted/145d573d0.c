#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d573d0.h"
#include "unsorted/140be14d0.h"

void *sub_145d573d0(void *a1)
{
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_140be14d0(a1 + 96);
    return a1;
}

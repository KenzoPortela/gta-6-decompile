#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ab5690.h"

void sub_141ab5690(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 888) = *(v256_u *)(a2 + 24);
    *(v256_u *)(a1 + 864) = v1;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a2a910.h"

void *sub_144a2a910(void *a1)
{
    *(uint64_u *)a1 = 3;
    *(v256_u *)(a1 + 208) = v256(0, 0, 0, 0);
    return a1;
}

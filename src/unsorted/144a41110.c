#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a41110.h"

void sub_144a41110(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1 + 3648;
    *(uint64_u *)v1 = *(uint64_u *)v1 | 0x400000000000000;
    return;
}

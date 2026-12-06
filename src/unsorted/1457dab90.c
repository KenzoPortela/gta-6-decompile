#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457dab90.h"
#include "unsorted/140324990.h"

void sub_1457dab90(void *a1)
{
    uint64_t v1, v2;

    v1 = VCALL(a1, 9)(a1);
    v2 = atomic_sub64((uint64_t)&g_1498f86b0, v1);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587ca00.h"
#include "unsorted/141c028a0.h"

void sub_14587ca00(void *a1)
{
    uint64_t v1, v2;

    v1 = VCALL(a1, 9)(a1);
    v2 = atomic_sub64((uint64_t)&g_149a62318, v1);
    return;
}

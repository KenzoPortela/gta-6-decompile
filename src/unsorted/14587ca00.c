#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587ca00.h"
#include "unsorted/141c028a0.h"

uint64_t sub_14587ca00(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = VCALL(a1, 9)(a1, a2);
    *(uint64_u *)&g_149a62318 = *(uint64_u *)&g_149a62318 - v1;
    return -v1;
}

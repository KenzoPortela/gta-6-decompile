#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457dab90.h"
#include "unsorted/140324990.h"

uint64_t sub_1457dab90(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = VCALL(a1, 9)(a1, a2);
    *(uint64_u *)&g_1498f86b0 = *(uint64_u *)&g_1498f86b0 - v1;
    return -v1;
}

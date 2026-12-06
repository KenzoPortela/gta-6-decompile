#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419a9390.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"

void sub_1419a9390(struct s_1419a9390_0 *a1, void *a2)
{
    uint32_t v1;

    *(uint128_t *)((void *)a1 + 7408) = *(uint128_t *)a2;
    v1 = *(uint32_u *)&g_14abbef40;
    (void)(atomic_xchg32((uint64_t)&a1->f0x1d18_32, v1));
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141263b00.h"
#include "unsorted/1400f9050.h"

uint128_t sub_141263b00(struct s_141263b00_0 *a1, void *a2, void *a3)
{
    uint128_t v1;

    a1->f0x90_32 = 1;
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 176) = v1;
    return v1;
}

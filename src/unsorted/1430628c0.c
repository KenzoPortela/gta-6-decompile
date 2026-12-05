#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430628c0.h"
#include "unsorted/141900350.h"

uint128_t sub_1430628c0(struct s_1430628c0_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 432) = v1;
    a1->f0x2_8 = a1->f0x2_8 | 0x80;
    return v1;
}

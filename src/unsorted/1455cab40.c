#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cab40.h"
#include "unsorted/14003c8e0.h"

void sub_1455cab40(struct s_1455cab40_0 *a1)
{
    uint32_t v1;

    v1 = (uint64_t)a1->f0x30_8 ^ 1;
    a1->f0x30_8 = v1;
    *(uint128_t *)((void *)a1 + (v1 << 4) + 16) = 0;
    return;
}

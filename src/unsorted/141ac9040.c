#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ac9040.h"
#include "unsorted/140001000.h"
#include "unsorted/14016a100.h"
#include "unsorted/1404b6960.h"
#include "unsorted/140b79aa0.h"
#include "unsorted/140ecb270.h"
#include "unsorted/1414fb130.h"
#include "unsorted/14152d9b0.h"
#include "unsorted/141ac9120.h"
#include "unsorted/144dc06e0.h"

void sub_141ac9040(struct s_14016a100_1 *a1, struct s_140b79f20_1 *a2, float a3, struct s_141ac9040_3 *a4)
{
    uint64_t v1;
    uint64_t local_5b0;
    uint128_t local_5a8;
    uint8_t local_598[16];
    uint8_t local_588[24];
    uint8_t local_568[1312];
    uint8_t stack_arg_0[8];

    sub_140ecb270(local_568);
    sub_14016a100(&local_5b0, a1, 0x8133de19);
    v1 = local_5b0;
    local_5a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_5a8, local_598);
    *(uint64_u *)&local_588[16] = a4->f0x10_64;
    *(uint128_t *)local_588 = *(uint128_u *)a4;
    sub_14152d9b0(local_568, a2, a1, local_588, a3, local_598, stack_arg_0, v1);
    sub_141ac9120(local_568, 768, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_1404b6960(local_568);
    return;
}

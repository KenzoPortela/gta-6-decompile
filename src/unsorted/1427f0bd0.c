#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427f0bd0.h"
#include "unsorted/140063cc0.h"
#include "unsorted/14100c1d0.h"
#include "unsorted/14127ac00.h"

void class_1462f3a10__vf3(uint64_t a1, struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1427f0bd0_32 *v1;
    struct s_1427f0bd0_33 *v2;
    uint128_t v3;
    uint8_t v4;
    uint128_t local_38;
    uint8_t local_18[6];
    uint8_t local_10[6];

    v1 = (struct s_1427f0bd0_32 *)a9;
    v2 = (struct s_1427f0bd0_33 *)a5;
    v3 = ((uint128_t)a7 << 64) | a6;
    v4 = a8;
    *(uint32_u *)local_10 = v1->f0x0_32;
    *(uint8_t *)&local_10[4] = v1->f0x4_8;
    *(uint8_t *)&local_10[5] = v1->f0x5_8;
    *(uint32_u *)local_18 = v2->f0x0_32;
    *(uint8_t *)&local_18[4] = v2->f0x4_8;
    *(uint8_t *)&local_18[5] = v2->f0x5_8;
    local_38 = v3;
    sub_14100c3a0(a2, a3, a4, local_18, __unset(stack_28), __unset(stack_30), v4, local_10);
    return;
}

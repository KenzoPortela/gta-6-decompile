#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c387e0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140a54d90.h"
#include "unsorted/141b254c0.h"
#include "unsorted/1429eb070.h"

uint64_t sub_143c387e0(struct s_143c387e0_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    uint128_t local_78;
    uint8_t local_60[16];
    uint8_t local_50[56];

    local_78 = *(uint128_u *)a2;
    ((struct class_14630a1e0 *)((struct class_14630a1e0 *)local_50))->ctor(&local_78, a3, a4);
    sub_141b258e0(sub_140a54d90(), ((struct s_140007b80_0 *)(local_60)), ((struct class_146309480 *)(local_50)));
    v1 = *(uint64_u *)local_60;
    v2 = *(uint64_u *)&local_60[8];
    a1->f0x0_32 = v1;
    a1->f0x4_32 = (uint32_t)(v1 >> 32);
    a1->f0x8_32 = v2;
    a1->f0xc_32 = (uint32_t)(v2 >> 32);
    return v1 >> 32;
}

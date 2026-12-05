#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429eb210.h"
#include "unsorted/1429e11e0.h"
#include "unsorted/1429e77a0.h"
#include "unsorted/1429eb070.h"

void class_14630a1e0::vf5()
{
    uint64_t v1, v2;
    uint128_t local_18;

    v1 = this->f0x20_64;
    local_18 = insert128(insert128(*(uint128_u *)(((char *)((void *)this)) + 24), (uint32_t)v1, 64, 32), (uint32_t)(v1 >> 32), 96, 32);
    v2 = sub_1429e11e0(&local_18);
    sub_1429e77a0((uint32_t)v2); return;
}

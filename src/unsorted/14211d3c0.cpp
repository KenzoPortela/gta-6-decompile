#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211d3c0.h"
#include "unsorted/1401395a0.h"
#include "unsorted/140139620.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140c3bb80.h"
#include "unsorted/14513cab0.h"
#include "unsorted/1453758b0.h"

void class_146681da0::vf2(struct s_1401f7500_146 *a2)
{
    uint128_t v1;

    ((struct class_146681970 *)((struct class_146681970 *)this))->vf2(((struct s_140c3bc80_1 *)(a2)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 568)), *(uint32_u *)(g_149e56910 + ((uint64_t)*(uint8_t *)&g_149e5691c << 2)), 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 584)), *(uint32_u *)(g_149e56920 + ((uint64_t)*(uint8_t *)&g_149e5692c << 2)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 528)), 0);
    this->f0x260_8 = 0;
    this->f0x258_32 = 0;
    v1 = *(uint128_u *)(((char *)((void *)a2)) + 536);
    this->f0x228_64 = a2->f0x228_64;
    *(uint128_u *)(((char *)((void *)this)) + 536) = v1;
    return;
}

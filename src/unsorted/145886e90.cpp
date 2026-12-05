#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145886e90.h"
#include "unsorted/14047e480.h"
#include "unsorted/140591410.h"
#include "unsorted/141b713d0.h"
#include "unsorted/14224e110.h"
#include "unsorted/1422fd1e0.h"

void class_146199d60::sub_145886e90()
{
    this->sub_145886ea0(); return;
}

int8_t class_146199d60::sub_145886ea0()
{
    uint128_t v1;
    uint32_t v2;
    struct s_1422fd830_0 *v3;
    uint32_t local_24;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 28);
    v2 = movemask32x4(v_eq32x4(v1, 0));
    if (v2 == 0) {
        v3 = ((struct s_141b714b0_0 *)(*(ptr_u *)&g_149e24db8));
        sub_14047e790(v3, &local_24, (uint32_t)v1);
        this->f0x8_32 = local_24;
        sub_14047e790(v3, &local_24, this->f0x20_32);
        this->f0xc_32 = local_24;
        sub_14047e790(v3, &local_24, this->f0x24_32);
        this->f0x10_32 = local_24;
        sub_14047e790(v3, &local_24, this->f0x28_32);
        this->f0x14_32 = local_24;
        this->f0x18_8 = this->f0x18_8 + 1;
    }
    return (uint8_t)v2 == 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa48a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141417770.h"
#include "unsorted/14175c930.h"
#include "unsorted/144dc06e0.h"

struct class_14628a4a0 *class_14628a4a0::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, float a4)
{
    uint128_t local_58;
    uint8_t local_48[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14628a4a0_vtbl *)((void *)&g_14628a4a0));
    this->f0x10_32 = 211;
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, local_48);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_48, a3, a2);
    this->f0x130_32 = as_u32(a4);
    this->f0x112_8 = this->f0x112_8 | 2;
    return this;
}

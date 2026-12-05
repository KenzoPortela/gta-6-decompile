#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa4680.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140b6f7e0.h"
#include "unsorted/140bbe0e0.h"

struct class_146263340 *class_146263340::ctor_3(void *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4)
{
    uint128_t local_38;

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146263340_vtbl *)((void *)&g_146263340));
    this->f0x10_32 = 161;
    local_38 = *(uint128_t *)a2;
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_38, a3, a4);
    this->f0x112_8 = this->f0x112_8 | 2;
    this->f0x130_8 = 0;
    return this;
}

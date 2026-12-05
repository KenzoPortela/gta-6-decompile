#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc23b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141810d40.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1458fcb10.h"

struct class_146289450 *class_146289450::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    uint128_t local_48;
    uint8_t local_38[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146289450_vtbl *)((void *)&g_146289450));
    this->f0x130_32 = 0;
    this->f0x134_32 = a4;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 312)), 0);
    this->f0x10_32 = 233;
    local_48 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

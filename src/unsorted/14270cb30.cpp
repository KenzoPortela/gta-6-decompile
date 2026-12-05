#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14270cb30.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1426b92d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/145eb97b0.h"

struct class_146266f10 *class_146266f10::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146266f10_vtbl *)((void *)&g_146266f10));
    this->f0x130_8 = a4;
    sub_145eb97b0(((struct class_14625c0a0 *)(this)), 1);
    this->f0x10_32 = 184;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14270f4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141be01a0.h"
#include "unsorted/1426b9890.h"
#include "unsorted/144dc06e0.h"

struct class_146276940 *class_146276940::ctor_2(struct s_1400016d0_33 *a2, float a3)
{
    uint128_t local_48;
    uint8_t local_38[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146276940_vtbl *)((void *)&g_146276940));
    this->f0x130_32 = as_u32(a3);
    this->f0x10_32 = 170;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, 0);
    return this;
}

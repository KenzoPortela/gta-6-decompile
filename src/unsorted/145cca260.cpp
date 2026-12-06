#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cca260.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141401460.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1458b8570.h"

struct class_146274e10 *class_146274e10::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = (void *)&g_146274e10;
    this->f0x130_64 = 0;
    sub_1450e1440((void *)this + 312, 0);
    this->f0x10_32 = 504;
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(this, local_38, a2, a3);
    return this;
}

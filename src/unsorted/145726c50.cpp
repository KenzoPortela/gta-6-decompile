#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145726c50.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140fa26e0.h"
#include "unsorted/1419f6e50.h"
#include "unsorted/144dc06e0.h"

struct class_1462a72d0 *class_1462a72d0::ctor_2(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a72d0_vtbl *)((void *)&g_1462a72d0));
    this->f0x10_32 = 679;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

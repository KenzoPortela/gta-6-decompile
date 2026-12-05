#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142712430.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1410c05c0.h"
#include "unsorted/1426b9cb0.h"
#include "unsorted/144dc06e0.h"

struct class_1462a4cc0 *class_1462a4cc0::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a4cc0_vtbl *)((void *)&g_1462a4cc0));
    this->f0x10_32 = 685;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

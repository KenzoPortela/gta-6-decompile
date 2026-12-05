#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b0360.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/1406578a0.h"

void class_146704030::vf42(struct s_14023cbc0_0 *a2, uint64_t a3)
{
    if ((uint32_t)a3 == 0) {
        this->f0x214_32 = 0;
        this->f0x218_8 = 0;
        this->f0x1d0_32 = 0;
        *(uint128_u *)(((char *)((void *)this)) + 512) = 0;
        sub_1417b03c0(((struct s_1405efa40_36 *)(((char *)((void *)this)) + 472)));
        a3 = 0;
    }
    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf42(a2, a3); return;
}

uint128_t sub_1417b03c0(struct s_1417b03c0_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 11) = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x1c_64 = 0xbf800000bf800000;
    return 0;
}

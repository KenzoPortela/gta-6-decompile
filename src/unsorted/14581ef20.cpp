#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581ef20.h"
#include "unsorted/1443f4ac0.h"
#include "unsorted/144d9a260.h"

void sub_14581ef20(void)
{
    struct class_1465fdb90 *v1;

    v1 = (struct class_1465fdb90 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1465fdb90 *)(v1))->ctor();
    }
    return;
}

struct class_1465fdb90 *class_1465fdb90::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fdb90_vtbl *)((void *)&g_1465fdb90));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}

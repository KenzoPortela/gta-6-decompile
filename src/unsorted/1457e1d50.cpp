#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e1d50.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/142618010.h"
#include "unsorted/1453ffbd0.h"

struct class_146203020 *class_146203020::vf1()
{
    struct class_146203020 *v1;

    v1 = (struct class_146203020 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146203020_vtbl *)((void *)&g_146203020));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 0x434a4bcc;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa3730.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141788c60.h"
#include "unsorted/1453ffbd0.h"

struct class_146242f50 *class_146242f50::vf1()
{
    struct class_146242f50 *v1;

    v1 = (struct class_146242f50 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146242f50_vtbl *)((void *)&g_1462d0b50));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 400;
        v1->vt = ((struct class_146242f50_vtbl *)((void *)&g_146242f50));
    }
    return v1;
}

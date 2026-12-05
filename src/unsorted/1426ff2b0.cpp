#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ff2b0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1453ffbd0.h"

struct class_1462ca540 *class_1462ca540::vf1()
{
    struct class_1462ca540 *v1;

    v1 = (struct class_1462ca540 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462ca540_vtbl *)((void *)&g_1462ca540));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 337;
    }
    return v1;
}

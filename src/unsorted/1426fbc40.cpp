#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426fbc40.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141fa2250.h"
#include "unsorted/1453ffbd0.h"

struct class_1462c28e0 *class_1462c28e0::vf1()
{
    struct class_1462c28e0 *v1;

    v1 = (struct class_1462c28e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c28e0_vtbl *)((void *)&g_1462c28e0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_64 = this->f0xc0_64;
        v1->f0x10_32 = 541;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ff310.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141fa2d10.h"
#include "unsorted/1453ffbd0.h"

struct class_1462b2490 *class_1462b2490::vf1()
{
    struct class_1462b2490 *v1;

    v1 = (struct class_1462b2490 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b2490_vtbl *)((void *)&g_1462b2490));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 338;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa1870.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141832f20.h"
#include "unsorted/1453ffbd0.h"

struct class_146227c40 *class_146227c40::vf1()
{
    struct class_146227c40 *v1;

    v1 = (struct class_146227c40 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146227c40_vtbl *)((void *)&g_1462b9ae0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_64 = this->f0xc0_64;
        v1->f0x10_32 = 633;
        v1->vt = ((struct class_146227c40_vtbl *)((void *)&g_146227c40));
    }
    return v1;
}
